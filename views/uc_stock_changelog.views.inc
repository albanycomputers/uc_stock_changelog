<?php
/**
 * @file
 * Views integration for the stock changelog.
 */

/**
 * Implements hook_views_data().
 */
function uc_stock_changelog_views_data() {
  $data = array();

  $data['uc_stock_changelog_events']['table']['group'] = t('Ubercart stock changelog');
  $data['uc_stock_changelog_events']['table']['base'] = array(
    'field' => 'event_id',
    'title' => t('Ubercart stock changelog'),
    'help' => t('Historical product stock information.'),
  );

  $data['uc_stock_changelog_events']['event_id'] = array(
    'title' => t('Event ID'),
    'help' => t('The changelog entry ID.'),
    'field' => array(
      'handler' => 'views_handler_field_numeric',
      'click sortable' => TRUE,
    ),
    'sort' => array(
      'handler' => 'views_handler_sort',
    ),
    'filter' => array(
      'handler' => 'views_handler_filter_numeric',
    ),
    'argument' => array(
      'handler' => 'views_handler_argument_numeric',
    ),
  );

  $data['uc_stock_changelog_events']['created'] = array(
    'title' => t('Date'),
    'help' => t('When the change was made.'),
    'field' => array(
      'handler' => 'views_handler_field_date',
      'click sortable' => TRUE,
    ),
    'sort' => array(
      'handler' => 'views_handler_sort_date',
    ),
    'filter' => array(
      'handler' => 'views_handler_filter_date',
    ),
  );

  $data['uc_stock_changelog_events']['uid'] = array(
    'title' => t('User'),
    'help' => t('The user who made the change. For an order, the user whose request processed it, often the customer or anonymous.'),
    'relationship' => array(
      'base' => 'users',
      'base field' => 'uid',
      'handler' => 'views_handler_relationship',
      'label' => t('user'),
    ),
    'filter' => array(
      'handler' => 'views_handler_filter_user_name',
    ),
    'argument' => array(
      'handler' => 'views_handler_argument_numeric',
    ),
  );

  $data['uc_stock_changelog_events']['nid'] = array(
    'title' => t('Product'),
    'help' => t('The product the SKU belongs to.'),
    'relationship' => array(
      'base' => 'node',
      'base field' => 'nid',
      'handler' => 'views_handler_relationship',
      'label' => t('product'),
    ),
    'argument' => array(
      'handler' => 'views_handler_argument_numeric',
    ),
    'filter' => array(
      'handler' => 'views_handler_filter_numeric',
    ),
  );

  $data['uc_stock_changelog_events']['order_id'] = array(
    'title' => t('Order'),
    'help' => t('The order that caused the change, if any.'),
    'relationship' => array(
      'base' => 'uc_orders',
      'base field' => 'order_id',
      'handler' => 'views_handler_relationship',
      'label' => t('order'),
    ),
    'field' => array(
      'handler' => 'views_handler_field_numeric',
      'click sortable' => TRUE,
    ),
    'filter' => array(
      'handler' => 'views_handler_filter_numeric',
    ),
    'argument' => array(
      'handler' => 'views_handler_argument_numeric',
    ),
  );

  $data['uc_stock_changelog_events']['sku'] = array(
    'title' => t('SKU'),
    'help' => t('The product SKU.'),
    'field' => array(
      'handler' => 'views_handler_field',
      'click sortable' => TRUE,
    ),
    'sort' => array(
      'handler' => 'views_handler_sort',
    ),
    'filter' => array(
      'handler' => 'views_handler_filter_string',
    ),
    'argument' => array(
      'handler' => 'views_handler_argument_string',
    ),
  );

  $data['uc_stock_changelog_events']['field'] = array(
    'title' => t('Setting'),
    'help' => t('Which stock setting changed: stock, active or threshold.'),
    'field' => array(
      'handler' => 'views_handler_field',
    ),
    'sort' => array(
      'handler' => 'views_handler_sort',
    ),
    'filter' => array(
      'handler' => 'views_handler_filter_string',
    ),
    'argument' => array(
      'handler' => 'views_handler_argument_string',
    ),
  );

  $data['uc_stock_changelog_events']['value'] = array(
    'title' => t('New value'),
    'help' => t('The value the setting changed to.'),
    'field' => array(
      'handler' => 'views_handler_field_numeric',
      'click sortable' => TRUE,
    ),
    'sort' => array(
      'handler' => 'views_handler_sort',
    ),
    'filter' => array(
      'handler' => 'views_handler_filter_numeric',
    ),
    'argument' => array(
      'handler' => 'views_handler_argument_numeric',
    ),
  );

  $data['uc_stock_changelog_events']['description'] = array(
    'title' => t('Description'),
    'help' => t('What changed, as plain text.'),
    'field' => array(
      'handler' => 'views_handler_field',
    ),
    'filter' => array(
      'handler' => 'views_handler_filter_string',
    ),
  );

  return $data;
}
