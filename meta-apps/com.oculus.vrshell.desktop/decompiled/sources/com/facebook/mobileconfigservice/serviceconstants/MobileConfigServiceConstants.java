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
        Uri parse = Uri.parse("content://com.facebook.mobileconfigservice.contentprovider");
        if (!(parse.getScheme() == null ? true : parse.getScheme().matches("([a-zA-Z][a-zA-Z0-9+.-]*)?"))) {
            parse = SecureUriParser.parseEncodedRFC2396Reverse$6367e5("content://com.facebook.mobileconfigservice.contentprovider");
        } else if (parse.isOpaque()) {
            SecureUriParser.urisMatchMightThrowOnOpaque$7240346b("content://com.facebook.mobileconfigservice.contentprovider", SecureUriParser.createOpaqueJavaUriFromAndroidUri$14a78a0b("content://com.facebook.mobileconfigservice.contentprovider", parse), parse);
        } else {
            URI createHierJavaUriFromAndroidUri$14a78a0b = SecureUriParser.createHierJavaUriFromAndroidUri$14a78a0b("content://com.facebook.mobileconfigservice.contentprovider", parse);
            SecureUriParser.urisMatchMightThrowOnHier$616b208d("content://com.facebook.mobileconfigservice.contentprovider", createHierJavaUriFromAndroidUri$14a78a0b, parse, SecureUriParser.shouldSkipAuthority(createHierJavaUriFromAndroidUri$14a78a0b, parse));
        }
        CONTENT_URI = parse;
        CONTENT_URI_GET_PATH = Uri.withAppendedPath(parse, "get");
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
