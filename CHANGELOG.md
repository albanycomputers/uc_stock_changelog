# Changelog

## 1.x-1.0.0-beta1 (2026-12-22)

Git tag: `1.x-1.0.0-beta1`.

Port of the Drupal 7 module (7.x-1.0-rc2) to Backdrop.

### Added
- Stock tab changes to the stock level are logged without patching Ubercart.
- Product and order columns; order entries link to the order.
- Stock history on each product's Stock tab.
- "Keep stock changelog entries" setting on the stock settings page, for users
  with "Administer store".
- Update 1001 for sites upgraded from Drupal 7.

### Changed
- The default view is shipped as config; the report is at
  `admin/store/reports/stock-changelog`.
- Descriptions are stored as plain text.
- Entries are kept forever by default.
- No "Started changelog" entries; only real changes are logged.

### Fixed
- Cron purge never deleted anything (it compared against a fixed date in 1971).
