# Ubercart Stock Changelog: manual

## What gets logged

Each entry has a date, a user, a SKU, the product, the setting that changed
(stock, active or threshold), the new value, an order (if any) and a
description.

| Change | Example description |
|---|---|
| Stock tab, stock level | Stock changed from 0 to 2 on the Stock tab. |
| Stock tab, threshold | Threshold changed from 0 to 1 on the Stock tab. |
| Stock tab, tracking | Stock tracking turned off on the Stock tab. |
| Order (Rules) | Stock adjusted by -1, from 3 to 2, for order 154. |
| Another module, via `uc_stock_adjust()` | Stock adjusted by +5, from 0 to 5. |
| A change it could not see | Stock was 40, but the last logged level was 1: it was changed without being logged. |

Saving the Stock tab without changing anything logs nothing.

**The user on an order entry** is whoever's page request processed the order:
usually the customer, or anonymous for a guest checkout or a payment
gateway's callback. The order link is the reliable part.

Anyone who can see a product's Stock tab therefore also sees the order numbers
and customer usernames in its history, even without *View all orders*. The
order page itself still checks that permission.

**Changes it cannot see:** `uc_stock_set()` and direct database writes do not
fire a hook, so they are not logged when they happen. The next adjustment of
that SKU notices the level does not match the last one logged and records
the difference first.

## Where to see it

- **Product Stock tab** (`node/N/edit/stock`): the last 20 entries for that
  product, all its SKUs, under the form. Needs *Administer product stock*.
- **Store > Reports > Stock changelog**
  (`admin/store/reports/stock-changelog`): every product, 50 per page, newest
  first, with a "SKU contains" search. Needs *View reports*.

Both come from the view **Stock changelog** (`uc_stock_changelog`): the
*Page* display and the *Product (Stock tab)* display. The Stock tab display
takes the product's node ID as its argument. It has no exposed filters,
because it is shown inside the Stock tab's form.

### Views fields

Base table *Ubercart stock changelog*: Event ID, Date, SKU, Setting, New
value, Description, Order (number; also a relationship to the order),
Product (relationship to the node) and User (relationship to the account;
also a filter by user name).

## Settings

*Store > Configuration > Stock notifications* (`admin/store/settings/stock`),
**Keep stock changelog entries**: Forever (the default), 1 year, 2 years or
5 years. Older entries are deleted on cron.

The setting is only shown to users with *Administer store*. Staff who only
have *Administer product stock* can open the page, but can't change how long
the record of their own changes is kept.

Config: `uc_stock_changelog.settings`, `purge_after` (seconds; 0 keeps
everything).
