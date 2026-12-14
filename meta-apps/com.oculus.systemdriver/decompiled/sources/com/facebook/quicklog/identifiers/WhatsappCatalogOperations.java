package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WhatsappCatalogOperations {
    public static final int CATALOG_HOME_PAGE = 897464270;
    public static final int GET_CATALOG = 897464549;
    public static final int GET_CATALOG_SEARCH = 897466301;
    public static final int GET_CATEGORIES = 897466143;
    public static final int GET_COLLECTIONS = 897452074;
    public static final int GET_PRODUCT = 897456247;
    public static final int GET_PRODUCT_LIST = 897452238;
    public static final int GET_SINGLE_COLLECTION = 897454385;
    public static final int GET_SINGLE_COLLECTION_CATEGORIES = 897455298;
    public static final int IMAGE_LOAD_LATENCY_FULLSIZE_PRODUCT = 897460107;
    public static final int IMAGE_LOAD_LATENCY_THUMBNAIL_CART = 897453112;
    public static final int IMAGE_LOAD_LATENCY_THUMBNAIL_CATALOG = 897462978;
    public static final int IMAGE_LOAD_LATENCY_THUMBNAIL_CATALOG_SEARCH = 897460087;
    public static final int IMAGE_LOAD_LATENCY_THUMBNAIL_CATEGORIES = 897451484;
    public static final int IMAGE_LOAD_LATENCY_THUMBNAIL_COLLECTIONS = 897464757;
    public static final int IMAGE_LOAD_LATENCY_THUMBNAIL_PRODUCT_LIST = 897460699;
    public static final int IMAGE_LOAD_LATENCY_THUMBNAIL_SENT_CART = 897465374;
    public static final int IMAGE_LOAD_LATENCY_THUMBNAIL_SINGLE_COLLECTION = 897451937;
    public static final int IMAGE_LOAD_LATENCY_THUMBNAIL_SINGLE_COLLECTION_CATEGORIES = 897451370;
    public static final short MODULE_ID = 13694;
    public static final int PLACE_ORDER = 897460179;
    public static final int PRODUCT_CATALOG_EVENT = 897464127;
    public static final int PRODUCT_CATALOG_IMAGE_LOAD = 897457242;
    public static final int REFRESH_CART = 897460798;
    public static final int VERIFY_POSTCODE = 897454379;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 1386:
                return "WHATSAPP_CATALOG_OPERATIONS_IMAGE_LOAD_LATENCY_THUMBNAIL_SINGLE_COLLECTION_CATEGORIES";
            case 1500:
                return "WHATSAPP_CATALOG_OPERATIONS_IMAGE_LOAD_LATENCY_THUMBNAIL_CATEGORIES";
            case 1953:
                return "WHATSAPP_CATALOG_OPERATIONS_IMAGE_LOAD_LATENCY_THUMBNAIL_SINGLE_COLLECTION";
            case 2090:
                return "WHATSAPP_CATALOG_OPERATIONS_GET_COLLECTIONS";
            case 2254:
                return "WHATSAPP_CATALOG_OPERATIONS_GET_PRODUCT_LIST";
            case 3128:
                return "WHATSAPP_CATALOG_OPERATIONS_IMAGE_LOAD_LATENCY_THUMBNAIL_CART";
            case 4395:
                return "WHATSAPP_CATALOG_OPERATIONS_VERIFY_POSTCODE";
            case 4401:
                return "WHATSAPP_CATALOG_OPERATIONS_GET_SINGLE_COLLECTION";
            case 5314:
                return "WHATSAPP_CATALOG_OPERATIONS_GET_SINGLE_COLLECTION_CATEGORIES";
            case 6263:
                return "WHATSAPP_CATALOG_OPERATIONS_GET_PRODUCT";
            case 7258:
                return "WHATSAPP_CATALOG_OPERATIONS_PRODUCT_CATALOG_IMAGE_LOAD";
            case 10103:
                return "WHATSAPP_CATALOG_OPERATIONS_IMAGE_LOAD_LATENCY_THUMBNAIL_CATALOG_SEARCH";
            case 10123:
                return "WHATSAPP_CATALOG_OPERATIONS_IMAGE_LOAD_LATENCY_FULLSIZE_PRODUCT";
            case 10195:
                return "WHATSAPP_CATALOG_OPERATIONS_PLACE_ORDER";
            case 10715:
                return "WHATSAPP_CATALOG_OPERATIONS_IMAGE_LOAD_LATENCY_THUMBNAIL_PRODUCT_LIST";
            case 10814:
                return "WHATSAPP_CATALOG_OPERATIONS_REFRESH_CART";
            case 12994:
                return "WHATSAPP_CATALOG_OPERATIONS_IMAGE_LOAD_LATENCY_THUMBNAIL_CATALOG";
            case 14143:
                return "WHATSAPP_CATALOG_OPERATIONS_PRODUCT_CATALOG_EVENT";
            case 14286:
                return "WHATSAPP_CATALOG_OPERATIONS_CATALOG_HOME_PAGE";
            case 14565:
                return "WHATSAPP_CATALOG_OPERATIONS_GET_CATALOG";
            case 14773:
                return "WHATSAPP_CATALOG_OPERATIONS_IMAGE_LOAD_LATENCY_THUMBNAIL_COLLECTIONS";
            case 15390:
                return "WHATSAPP_CATALOG_OPERATIONS_IMAGE_LOAD_LATENCY_THUMBNAIL_SENT_CART";
            case 16159:
                return "WHATSAPP_CATALOG_OPERATIONS_GET_CATEGORIES";
            case 16317:
                return "WHATSAPP_CATALOG_OPERATIONS_GET_CATALOG_SEARCH";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
