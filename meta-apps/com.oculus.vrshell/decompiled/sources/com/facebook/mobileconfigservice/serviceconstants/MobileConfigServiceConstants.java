package com.facebook.mobileconfigservice.serviceconstants;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.uriparser.SecureUriParser;
import java.net.URI;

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
        Uri encodedRFC2396Reverse = Uri.parse("content://com.facebook.mobileconfigservice.contentprovider");
        if (!(encodedRFC2396Reverse.getScheme() == null ? true : encodedRFC2396Reverse.getScheme().matches("([a-zA-Z][a-zA-Z0-9+.-]*)?"))) {
            encodedRFC2396Reverse = SecureUriParser.parseEncodedRFC2396Reverse("content://com.facebook.mobileconfigservice.contentprovider", null);
        } else if (encodedRFC2396Reverse.isOpaque()) {
            SecureUriParser.urisMatchMightThrowOnOpaque("content://com.facebook.mobileconfigservice.contentprovider", SecureUriParser.createOpaqueJavaUriFromAndroidUri("content://com.facebook.mobileconfigservice.contentprovider", encodedRFC2396Reverse, null), encodedRFC2396Reverse, null);
        } else {
            URI uriCreateHierJavaUriFromAndroidUri = SecureUriParser.createHierJavaUriFromAndroidUri("content://com.facebook.mobileconfigservice.contentprovider", encodedRFC2396Reverse, null);
            SecureUriParser.urisMatchMightThrowOnHier("content://com.facebook.mobileconfigservice.contentprovider", uriCreateHierJavaUriFromAndroidUri, encodedRFC2396Reverse, SecureUriParser.shouldSkipAuthority(uriCreateHierJavaUriFromAndroidUri, encodedRFC2396Reverse), null);
        }
        CONTENT_URI = encodedRFC2396Reverse;
        CONTENT_URI_GET_PATH = Uri.withAppendedPath(encodedRFC2396Reverse, "get");
        SUBSCRIBE_CALLBACK_SUCCESS_URI = Uri.withAppendedPath(CONTENT_URI, "subscribe");
        SUBSCRIBE_CALLBACK_FAILED_TO_SAVE_URI = Uri.withAppendedPath(CONTENT_URI, "failed_to_save");
        SUBSCRIBE_CALLBACK_PARAMS_MAP_PARSE_FAILED_URI = Uri.withAppendedPath(CONTENT_URI, "params_map_parse_fail");
        SUBSCRIBE_CALLBACK_EXCEPTION = Uri.withAppendedPath(CONTENT_URI, "exception");
        CHANGE_LISTENER_PATH = Uri.withAppendedPath(CONTENT_URI, "change");
        CHANGE_LISTENER_REMOVE_PATH = Uri.withAppendedPath(CONTENT_URI, "change_remove");
        UPDATE_CONFIGS_URI = Uri.withAppendedPath(CONTENT_URI, "update");
        GET_MULTIPLE_CONFIGS_URI = Uri.withAppendedPath(CONTENT_URI, "get_multiple");
        GET_CONFIGS_PER_PACKAGE_URI = Uri.withAppendedPath(CONTENT_URI, "get_configs_per_package");
        DEBUG_ONLY_GET_ALL_CONFIGS_URI = Uri.withAppendedPath(CONTENT_URI, "debug_only_get_all_configs");
        DEBUG_ONLY_OVERRIDE_CONFIGS_URI = Uri.withAppendedPath(CONTENT_URI, "debug_only_set_overridden_configs");
        DEBUG_ONLY_SERVICE_COMMAND_URI = Uri.withAppendedPath(CONTENT_URI, "debug_only_service_command");
        LOG_EXPOSURE_URI = Uri.withAppendedPath(CONTENT_URI, "log");
        LOG_MULTIPLE_EXPOSURES_URI = Uri.withAppendedPath(CONTENT_URI, "log_multiple_exposures");
    }
}
