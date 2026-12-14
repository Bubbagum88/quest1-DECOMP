package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ExternalLinkShareUrlParserFlow {
    public static final int COMPOSER_TEXT_CHANGED = 637341639;
    public static final int COMPOSER_UI_LOAD = 637346859;
    public static final int FETCH_FIRST_URL = 637344207;
    public static final int FETCH_METADATA = 637346326;
    public static final short MODULE_ID = 9725;
    public static final int PARSE_URL = 637347993;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4039) {
            return "EXTERNAL_LINK_SHARE_URL_PARSER_FLOW_COMPOSER_TEXT_CHANGED";
        }
        if (moduleInternalMarkerId == 6607) {
            return "EXTERNAL_LINK_SHARE_URL_PARSER_FLOW_FETCH_FIRST_URL";
        }
        if (moduleInternalMarkerId == 8726) {
            return "EXTERNAL_LINK_SHARE_URL_PARSER_FLOW_FETCH_METADATA";
        }
        if (moduleInternalMarkerId == 9259) {
            return "EXTERNAL_LINK_SHARE_URL_PARSER_FLOW_COMPOSER_UI_LOAD";
        }
        if (moduleInternalMarkerId == 10393) {
            return "EXTERNAL_LINK_SHARE_URL_PARSER_FLOW_PARSE_URL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
