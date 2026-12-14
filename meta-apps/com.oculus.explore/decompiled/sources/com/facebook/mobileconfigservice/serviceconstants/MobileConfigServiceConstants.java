package com.facebook.mobileconfigservice.serviceconstants;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.uriparser.SecureUriParser;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MobileConfigServiceConstants {
    public static final Uri CHANGE_LISTENER_PATH;
    public static final Uri CHANGE_LISTENER_REMOVE_PATH;
    public static final Uri CONTENT_URI;
    public static final Uri CONTENT_URI_GET_PATH;
    public static final Uri DEBUG_ONLY_GET_ALL_CONFIGS_URI;
    public static final Uri DEBUG_ONLY_OVERRIDE_CONFIGS_URI;
    public static final Uri DEBUG_ONLY_SERVICE_COMMAND_URI;
    public static final Uri GET_CONFIGS_PER_PACKAGE_URI;
    public static final Uri GET_MULTIPLE_CONFIGS_URI;
    public static final Uri LOG_EXPOSURE_URI;
    public static final Uri LOG_MULTIPLE_EXPOSURES_URI;
    public static final Uri SUBSCRIBE_CALLBACK_EXCEPTION;
    public static final Uri SUBSCRIBE_CALLBACK_FAILED_TO_SAVE_URI;
    public static final Uri SUBSCRIBE_CALLBACK_PARAMS_MAP_PARSE_FAILED_URI;
    public static final Uri SUBSCRIBE_CALLBACK_SUCCESS_URI;
    public static final Uri UPDATE_CONFIGS_URI;

    static {
        Uri parseEncodedRFC2396 = SecureUriParser.parseEncodedRFC2396("content://com.facebook.mobileconfigservice.contentprovider", null);
        CONTENT_URI = parseEncodedRFC2396;
        CONTENT_URI_GET_PATH = Uri.withAppendedPath(parseEncodedRFC2396, "get");
        SUBSCRIBE_CALLBACK_SUCCESS_URI = Uri.withAppendedPath(parseEncodedRFC2396, "subscribe");
        SUBSCRIBE_CALLBACK_FAILED_TO_SAVE_URI = Uri.withAppendedPath(parseEncodedRFC2396, "failed_to_save");
        SUBSCRIBE_CALLBACK_PARAMS_MAP_PARSE_FAILED_URI = Uri.withAppendedPath(parseEncodedRFC2396, "params_map_parse_fail");
        SUBSCRIBE_CALLBACK_EXCEPTION = Uri.withAppendedPath(parseEncodedRFC2396, "exception");
        CHANGE_LISTENER_PATH = Uri.withAppendedPath(parseEncodedRFC2396, "change");
        CHANGE_LISTENER_REMOVE_PATH = Uri.withAppendedPath(parseEncodedRFC2396, "change_remove");
        UPDATE_CONFIGS_URI = Uri.withAppendedPath(parseEncodedRFC2396, "update");
        GET_MULTIPLE_CONFIGS_URI = Uri.withAppendedPath(parseEncodedRFC2396, "get_multiple");
        GET_CONFIGS_PER_PACKAGE_URI = Uri.withAppendedPath(parseEncodedRFC2396, "get_configs_per_package");
        DEBUG_ONLY_GET_ALL_CONFIGS_URI = Uri.withAppendedPath(parseEncodedRFC2396, "debug_only_get_all_configs");
        DEBUG_ONLY_OVERRIDE_CONFIGS_URI = Uri.withAppendedPath(parseEncodedRFC2396, "debug_only_set_overridden_configs");
        DEBUG_ONLY_SERVICE_COMMAND_URI = Uri.withAppendedPath(parseEncodedRFC2396, "debug_only_service_command");
        LOG_EXPOSURE_URI = Uri.withAppendedPath(parseEncodedRFC2396, "log");
        LOG_MULTIPLE_EXPOSURES_URI = Uri.withAppendedPath(parseEncodedRFC2396, "log_multiple_exposures");
    }
}
