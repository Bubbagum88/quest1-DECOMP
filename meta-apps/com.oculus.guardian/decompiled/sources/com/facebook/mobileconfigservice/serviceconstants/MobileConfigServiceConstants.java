package com.facebook.mobileconfigservice.serviceconstants;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MobileConfigServiceConstants {
    public static final String ACCESS_MOBILE_CONFIG_SERVICE_PERMISSION = "com.facebook.mobileconfigservice.fbpermission.ACCESS_MOBILE_CONFIG_SERVICE";
    public static final String ACTION_UPDATE_LOCAL_LISTENER = "com.facebook.aloha.action.ACTION_MC_UPDATE_LOCAL_LISTENER";
    public static final String AUTHORITY = "com.facebook.mobileconfigservice.contentprovider";
    public static final String COLUMN_GET_VALUE = "val";
    public static final int COLUMN_GET_VALUE_IDX = 0;
    public static final String COLUMN_GET_VALUE_SOURCE = "value_source";
    public static final int COLUMN_GET_VALUE_SOURCE_IDX = 1;
    public static final String EXTRA_SCHEMA_UPDATED = "schema_updated";
    public static final String QUERY_PARAM_CALLING_PACKAGE = "query_param_calling_package";
    public static final String QUERY_PARAM_CALLING_PID = "query_param_calling_pid";
    public static final String QUERY_PARAM_REQUEST_VALUE_SOURCE = "query_param_request_value_source";
    public static final String REQUEST_VALUE_SOURCE = "request_value_source";
    public static final String SESSION_INFO_CLIENT_VERSION = "session_info_client_version";
    public static final String SESSION_INFO_DECORATOR_CLIENT_VERSION = "session_info_decorator_client_version";
    public static final String SESSION_INFO_ID = "session_info_id";
    public static final String SESSION_INFO_PACKAGE_NAME = "session_info_package_name";
    public static final String SESSION_INFO_PID = "session_info_pid";
    public static final String SESSION_INFO_PROCESS_NAME = "session_info_process_name";
    public static final String SUBSCRIBE_SUCCESS = "success";
    public static final String UNKNOWN_CLIENT_VERSION = "UNKNOWN_CLIENT_VERSION";
    public static final String UNKNOWN_PACKAGE_NAME = "UNKNOWN_PACKAGE_NAME";
    public static final int UNKNOWN_PID = 0;
    public static final String UNKNOWN_PROCESS_NAME = "UNKNOWN_PROCESS_NAME";
    public static final String UNKNOWN_SESSION_ID = "UNKNOWN_SESSION_ID";
    public static final Uri CONTENT_URI = Uri.parse("content://com.facebook.mobileconfigservice.contentprovider");
    public static final String PATH_GET = "get";
    public static final Uri CONTENT_URI_GET_PATH = Uri.withAppendedPath(CONTENT_URI, PATH_GET);
    public static final String SUBSCRIBE_CALLBACK_PATH = "subscribe";
    public static final Uri SUBSCRIBE_CALLBACK_SUCCESS_URI = Uri.withAppendedPath(CONTENT_URI, SUBSCRIBE_CALLBACK_PATH);
    public static final String SUBSCRIBE_ERROR_FAILED_TO_SAVE = "failed_to_save";
    public static final Uri SUBSCRIBE_CALLBACK_FAILED_TO_SAVE_URI = Uri.withAppendedPath(CONTENT_URI, SUBSCRIBE_ERROR_FAILED_TO_SAVE);
    public static final String SUBSCRIBE_ERROR_PARAMS_MAP_PARSE_FAILED = "params_map_parse_fail";
    public static final Uri SUBSCRIBE_CALLBACK_PARAMS_MAP_PARSE_FAILED_URI = Uri.withAppendedPath(CONTENT_URI, SUBSCRIBE_ERROR_PARAMS_MAP_PARSE_FAILED);
    public static final String SUBSCRIBE_ERROR_EXCEPTION = "exception";
    public static final Uri SUBSCRIBE_CALLBACK_EXCEPTION = Uri.withAppendedPath(CONTENT_URI, SUBSCRIBE_ERROR_EXCEPTION);
    public static final String PATH_CHANGE_LISTENER = "change";
    public static final Uri CHANGE_LISTENER_PATH = Uri.withAppendedPath(CONTENT_URI, PATH_CHANGE_LISTENER);
    public static final String PATH_CHANGE_LISTENER_REMOVE = "change_remove";
    public static final Uri CHANGE_LISTENER_REMOVE_PATH = Uri.withAppendedPath(CONTENT_URI, PATH_CHANGE_LISTENER_REMOVE);
    public static final String PATH_UPDATE_CONFIGS = "update";
    public static final Uri UPDATE_CONFIGS_URI = Uri.withAppendedPath(CONTENT_URI, PATH_UPDATE_CONFIGS);
    public static final String PATH_GET_MULTIPLE_CONFIGS = "get_multiple";
    public static final Uri GET_MULTIPLE_CONFIGS_URI = Uri.withAppendedPath(CONTENT_URI, PATH_GET_MULTIPLE_CONFIGS);
    public static final String DEBUG_ONLY_PATH_GET_ALL_CONFIGS = "debug_only_get_all_configs";
    public static final Uri DEBUG_ONLY_GET_ALL_CONFIGS_URI = Uri.withAppendedPath(CONTENT_URI, DEBUG_ONLY_PATH_GET_ALL_CONFIGS);
    public static final String DEBUG_ONLY_PATH_OVERRIDE_CONFIGS = "debug_only_set_overridden_configs";
    public static final Uri DEBUG_ONLY_OVERRIDE_CONFIGS_URI = Uri.withAppendedPath(CONTENT_URI, DEBUG_ONLY_PATH_OVERRIDE_CONFIGS);
    public static final String DEBUG_ONLY_PATH_SERVICE_COMMAND = "debug_only_service_command";
    public static final Uri DEBUG_ONLY_SERVICE_COMMAND_URI = Uri.withAppendedPath(CONTENT_URI, DEBUG_ONLY_PATH_SERVICE_COMMAND);
    public static final String PATH_LOG_EXPOSURE = "log";
    public static final Uri LOG_EXPOSURE_URI = Uri.withAppendedPath(CONTENT_URI, PATH_LOG_EXPOSURE);
}
