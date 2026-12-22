# Ubercart Stock Changelog

Keeps a history of every change to product stock in an Ubercart store, so
that when a stock level is wrong you can see when it changed, who changed it,
and whether it was edited by hand or by an order.

It records:

- **Changes on a product's Stock tab:** the stock level, the stock threshold,
  and stock tracking being turned on or off, each with the old and new value
  and the user who saved the form.
- **Changes from orders:** each stock adjustment made by Ubercart's order
  Rules, with a link to the order (for users with permission to view orders).
- **Changes from other modules** that use `uc_stock_adjust()`.
- **Changes it could not see**, for example a module setting the level
  directly. These show up as a "changed without being logged" entry the next
  time the SKU's stock is adjusted.

The history appears:

- on each product's **Stock tab**, below the form;
- under **Store > Reports > Stock changelog**
  (`admin/store/reports/stock-changelog`), for every product, with a SKU
  search.

Both are Views, so they can be changed or copied.

Entries are kept forever by default. You can have older entries deleted on
cron after one, two or five years (*Store > Configuration > Stock
notifications*, for users with *Administer store*).

No patch to Ubercart is needed.

## Requirements

- Ubercart Stock (`uc_stock`), part of Ubercart.
- Views (in Backdrop core).

## Installation

1. Install this module using the official Backdrop CMS instructions at
   https://docs.backdropcms.org/documentation/extend-with-modules.
2. Logging starts straight away. Nothing is recorded for changes made before
   the module was enabled.
3. The report needs the *View reports* permission. The history on the Stock
   tab needs *Administer product stock*, the same as the tab itself.

See [MANUAL.md](MANUAL.md) for more detail.

## Upgrading from Drupal 7

The Drupal 7 module's log table is kept. Update 1001 adds the product and
order to each entry, turns the old HTML descriptions into plain text, and
installs the view. The Drupal 7 purge setting is carried over only if it was
set on purpose: the Drupal 7 purge never actually deleted anything.

## Issues

Bugs and feature requests should be reported in the issue queue:
https://github.com/backdrop-contrib/uc_stock_changelog/issues

## Security

Reviewed on 22 December 2026 for the kinds of vulnerability reported in the
Drupal security advisories of 7 October to 16 December 2026. Those advisories
do not apply to Backdrop directly; this module was checked for the same
classes of mistake.

Please report security issues privately to security@backdropcms.org, not in
the issue queue.

## Current Maintainer(s)

- Steve Moorhouse (albanycomputers) (https://github.com/albanycomputers)
- Additional maintainers and contributors welcome.

## Credits

- Ported to Backdrop by Steve Moorhouse - Zulip (DrAlbany)
- Assisted by AI.
- Originally written for Drupal by Grindflow Management LLC, sponsored by
  Serialio.com.
- Current development is sponsored by [Albany Computer Services](https://www.albany-computers.co.uk), providers of computer support, [web design](https://www.albanywebdesign.co.uk), and [web hosting](https://www.albany-hosting.co.uk).

## License

This project is GPL v2 software. See the LICENSE.txt file in this directory
for complete text.
