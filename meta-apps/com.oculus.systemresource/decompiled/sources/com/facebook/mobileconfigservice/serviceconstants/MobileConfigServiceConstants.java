package com.facebook.mobileconfigservice.serviceconstants;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.uriparser.SecureUriParser;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MobileConfigServiceConstants {
    public static final Uri CHANGE_LISTENER_PATH;
    private static Uri CONTENT_URI;
    public static final Uri GET_MULTIPLE_CONFIGS_URI;
    public static final Uri LOG_EXPOSURE_URI;
    public static final Uri SUBSCRIBE_CALLBACK_EXCEPTION;
    public static final Uri SUBSCRIBE_CALLBACK_FAILED_TO_SAVE_URI;
    public static final Uri SUBSCRIBE_CALLBACK_PARAMS_MAP_PARSE_FAILED_URI;
    public static final Uri SUBSCRIBE_CALLBACK_SUCCESS_URI;

    static {
        Uri parseEncodedRFC2396$6367e5 = SecureUriParser.parseEncodedRFC2396$6367e5("content://com.facebook.mobileconfigservice.contentprovider");
        CONTENT_URI = parseEncodedRFC2396$6367e5;
        Uri.withAppendedPath(parseEncodedRFC2396$6367e5, "get");
        SUBSCRIBE_CALLBACK_SUCCESS_URI = Uri.withAppendedPath(CONTENT_URI, "subscribe");
        SUBSCRIBE_CALLBACK_FAILED_TO_SAVE_URI = Uri.withAppendedPath(CONTENT_URI, "failed_to_save");
        SUBSCRIBE_CALLBACK_PARAMS_MAP_PARSE_FAILED_URI = Uri.withAppendedPath(CONTENT_URI, "params_map_parse_fail");
        SUBSCRIBE_CALLBACK_EXCEPTION = Uri.withAppendedPath(CONTENT_URI, "exception");
        CHANGE_LISTENER_PATH = Uri.withAppendedPath(CONTENT_URI, "change");
        Uri.withAppendedPath(CONTENT_URI, "change_remove");
        Uri.withAppendedPath(CONTENT_URI, "update");
        GET_MULTIPLE_CONFIGS_URI = Uri.withAppendedPath(CONTENT_URI, "get_multiple");
        Uri.withAppendedPath(CONTENT_URI, "get_configs_per_package");
        Uri.withAppendedPath(CONTENT_URI, "debug_only_get_all_configs");
        Uri.withAppendedPath(CONTENT_URI, "debug_only_set_overridden_configs");
        Uri.withAppendedPath(CONTENT_URI, "debug_only_service_command");
        LOG_EXPOSURE_URI = Uri.withAppendedPath(CONTENT_URI, "log");
        Uri.withAppendedPath(CONTENT_URI, "log_multiple_exposures");
    }
}
