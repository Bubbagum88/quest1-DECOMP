package com.oculus.ocms.library.provider.contract;

import android.net.Uri;
import android.text.TextUtils;
import com.oculus.appmanager.info.model.InstallerResult;
import java.util.List;

/* loaded from: classes.dex */
public class OCMSLibraryContract {
    public static final String APPID_PATH = "appid";
    public static final String APPS_PATH = "apps";
    public static final String APPS_WITH_UPDATES_PATH = "apps_with_updates";
    public static final String ASSETS_PATH = "assets";
    public static final String ASSETS_PATH_BY_FILENAME = "filename";
    public static final String ASSETS_PATH_BY_ID = "id";
    public static final String AUTHORITY = "com.oculus.ocms.library";
    public static final String COLUMN_PACKAGE_NAME = "package_name";
    public static final String DOWNLOAD_PATH = "download";
    public static final int ERROR_CODE_SUCCESS = -2;
    public static final String EXTRA_ASSET_ID = "asset_id";
    public static final String EXTRA_ASSET_NAME = "asset_name";
    public static final String EXTRA_CANCEL_RESULT = "extra_cancel_result";
    public static final String EXTRA_DELETE_PWA_DATA = "extra_delete_pwa_data";
    public static final String EXTRA_DEVICE_ID = "extra_device_id";
    public static final String EXTRA_EVENT_DATA = "event_data";
    public static final String EXTRA_EVENT_TYPES = "event_types";
    public static final String EXTRA_INSTALLER_UPDATE_RESULT_RECEIVER = "installer_update_result_receiver";
    public static final String EXTRA_INSTALL_EXISTING_PACKAGE_RESULT = "extra_install_existing_package_result";
    public static final String EXTRA_REQUEST_ORIGIN = "extra_request_origin";
    public static final String EXTRA_RESPONSE_CALLBACK_SUPPORTED = "extra_response_callback_supported";
    public static final String EXTRA_RESULT_RECEIVER = "result_receiver";
    public static final String EXTRA_RESULT_RECEIVER_KEY = "result_receiver_key";
    public static final String EXTRA_UNINSTALL_ASSET_RESULT = "extra_uninstall_asset_result";
    public static final String EXTRA_UPDATE_CONFIG_APK = "extra_update_config_apk";
    public static final String EXTRA_UPDATE_CONFIG_ASSETS = "extra_update_config_assets";
    public static final String EXTRA_UPDATE_CONFIG_OBB = "extra_update_config_obb";
    public static final String INSTALL_PATH = "install";
    public static final long INVALID_ASSET_ID = -1;
    public static final int INVALID_ERROR_CODE = -1;
    public static final long INVALID_TIME = -1;
    public static final String LOG_FILES_KEY = "log_files";
    public static final String LOG_FILES_RESULT_SUCCESS = "log_files_result_success";
    public static final String LOG_FILE_NAMES_KEY = "log_file_names";
    public static final String MATCHER_PATH_APP = "apps/*";
    public static final String MATCHER_PATH_APPS = "apps";
    public static final String MATCHER_PATH_APPS_WITH_UPDATES = "apps_with_updates";
    public static final String MATCHER_PATH_APP_BY_ID = "appid/*";
    public static final String MATCHER_PATH_ASSETS = "assets/*";
    public static final String MATCHER_PATH_ASSET_BY_FILENAME = "assets/*/filename/*";
    public static final String MATCHER_PATH_ASSET_BY_ID = "assets/*/id/*";
    public static final String METHOD_CANCEL_BACKUP = "cancel_backup";
    public static final String METHOD_CANCEL_DOWNLOAD = "cancel_download_package";
    public static final String METHOD_CANCEL_DOWNLOAD_ASSET = "cancel_download_asset";
    public static final String METHOD_CLEAR_USER_APPLICATION_DATA = "clear_user_application_data";
    public static final String METHOD_FORCE_UNINSTALL = "force_uninstall_package";
    public static final String METHOD_GET_DEVICE_ID = "get_device_id";
    public static final String METHOD_GET_LOGS = "cancel_get_logs";
    public static final String METHOD_INSTALL_ASSET = "install_asset";
    public static final String METHOD_INSTALL_CUSTOM_PACKAGE = "install_custom_package";
    public static final String METHOD_INSTALL_EXISTING_PACKAGE = "install_existing_package";
    public static final String METHOD_INSTALL_PACKAGE = "install_package";
    public static final String METHOD_INSTALL_PACKAGE_NOW = "install_package_now";
    public static final String METHOD_REFETCH = "refetch";
    public static final String METHOD_RESUME_DOWNLOAD = "resume_download_package";
    public static final String METHOD_SUBSCRIBE_TO_EVENTHUB = "subscribe_to_eventhub";
    public static final String METHOD_UNINSTALL = "uninstall_package";
    public static final String METHOD_UNINSTALL_ASSET = "uninstall_asset";
    public static final String METHOD_UNSUBSCRIBE_TO_EVENTHUB = "unsubscribe_to_eventhub";
    public static final String PACKAGE_NAME = "com.oculus.ocms";

    public static Uri providerUri() {
        return new Uri.Builder().scheme("content").authority(AUTHORITY).build();
    }

    public static Uri uriForAllPackages() {
        return new Uri.Builder().scheme("content").authority(AUTHORITY).path("apps").build();
    }

    public static Uri uriForAllPackagesWithUpdates() {
        return new Uri.Builder().scheme("content").authority(AUTHORITY).path("apps_with_updates").build();
    }

    public static Uri uriForPackage(String str) {
        if (TextUtils.isEmpty(str)) {
            throw new IllegalArgumentException("packageName cannot be null/empty");
        }
        return new Uri.Builder().scheme("content").authority(AUTHORITY).path("apps").appendPath(str).build();
    }

    public static Uri uriForAppId(String str) {
        if (TextUtils.isEmpty(str)) {
            throw new IllegalArgumentException("appId cannot be null/empty");
        }
        return new Uri.Builder().scheme("content").authority(AUTHORITY).path(APPID_PATH).appendPath(str).build();
    }

    public static Uri uriForAllDownloads() {
        return new Uri.Builder().scheme("content").authority(AUTHORITY).path(DOWNLOAD_PATH).build();
    }

    public static Uri uriForPackageDownload(InstallerResult installerResult) {
        return uriForPackageDownload(installerResult.installIdentifier, installerResult.error == null ? -2 : installerResult.error.code, installerResult.timestampMs);
    }

    public static Uri uriForPackageDownload(String str, int i, long j) {
        if (TextUtils.isEmpty(str)) {
            throw new IllegalArgumentException("install cannot be null/empty");
        }
        return new Uri.Builder().scheme("content").authority(AUTHORITY).path(DOWNLOAD_PATH).appendPath(str).appendPath(Integer.toString(i)).appendPath(Long.toString(j)).build();
    }

    public static Uri uriForAllInstalls() {
        return new Uri.Builder().scheme("content").authority(AUTHORITY).path(INSTALL_PATH).build();
    }

    public static Uri uriForPackageInstall(InstallerResult installerResult) {
        return uriForPackageInstall(installerResult.installIdentifier, installerResult.error == null ? -2 : installerResult.error.code, installerResult.timestampMs);
    }

    public static Uri uriForPackageInstall(String str, int i, long j) {
        if (TextUtils.isEmpty(str)) {
            throw new IllegalArgumentException("identifier cannot be null/empty");
        }
        return new Uri.Builder().scheme("content").authority(AUTHORITY).path(INSTALL_PATH).appendPath(str).appendPath(Integer.toString(i)).appendPath(Long.toString(j)).build();
    }

    public static String getPackageFromAppsUri(Uri uri) {
        return getUriPathSegment(uri, 1);
    }

    public static String getIdFromAppIdUri(Uri uri) {
        return getUriPathSegment(uri, 1);
    }

    public static String getIdentifierFromDownloadUri(Uri uri) {
        return getUriPathSegment(uri, 1);
    }

    public static String getIdentifierFromInstallUri(Uri uri) {
        return getUriPathSegment(uri, 1);
    }

    public static Uri getAllAssetsUri(String str) {
        if (TextUtils.isEmpty(str)) {
            throw new IllegalArgumentException("packageName cannot be null/empty");
        }
        return new Uri.Builder().scheme("content").authority(AUTHORITY).path("assets").appendPath(str).build();
    }

    public static Uri getAssetByIdUri(String str, long j) {
        if (TextUtils.isEmpty(str)) {
            throw new IllegalArgumentException("packageName cannot be null/empty");
        }
        return new Uri.Builder().scheme("content").authority(AUTHORITY).path("assets").appendPath(str).appendPath("id").appendPath(Long.toString(j)).build();
    }

    public static Uri getAssetByFilenameUri(String str, String str2) {
        if (TextUtils.isEmpty(str)) {
            throw new IllegalArgumentException("packageName cannot be null/empty");
        }
        if (TextUtils.isEmpty(str2)) {
            throw new IllegalArgumentException("filename cannot be null/empty");
        }
        return new Uri.Builder().scheme("content").authority(AUTHORITY).path("assets").appendPath(str).appendPath(ASSETS_PATH_BY_FILENAME).appendPath(str2).build();
    }

    public static String getPackageFromAssetsUri(Uri uri) {
        return getUriPathSegment(uri, 1);
    }

    public static long getIdFromAssetsUri(Uri uri) {
        String uriPathSegment = getUriPathSegment(uri, 3);
        if (TextUtils.isEmpty(uriPathSegment)) {
            throw new IllegalArgumentException("Missing or invalid id");
        }
        try {
            return Long.parseLong(uriPathSegment);
        } catch (NumberFormatException unused) {
            return -1L;
        }
    }

    public static String getFilenameFromAssetsUri(Uri uri) {
        String uriPathSegment = getUriPathSegment(uri, 3);
        if (TextUtils.isEmpty(uriPathSegment)) {
            throw new IllegalArgumentException("Missing or invalid id");
        }
        return uriPathSegment;
    }

    public static int getErrorForInstallUri(Uri uri) {
        try {
            return Integer.parseInt(getUriPathSegment(uri, 2));
        } catch (NumberFormatException unused) {
            return -1;
        }
    }

    public static long getTimestampMsForInstallUri(Uri uri) {
        try {
            return Long.parseLong(getUriPathSegment(uri, 3));
        } catch (NumberFormatException unused) {
            return -1L;
        }
    }

    public static int getErrorForDownloadUri(Uri uri) {
        try {
            return Integer.parseInt(getUriPathSegment(uri, 2));
        } catch (NumberFormatException unused) {
            return -1;
        }
    }

    public static long getTimestampMsForDownloadUri(Uri uri) {
        try {
            return Long.parseLong(getUriPathSegment(uri, 3));
        } catch (NumberFormatException unused) {
            return -1L;
        }
    }

    public static String getUriPathSegment(Uri uri, int i) {
        if (uri == null || i < 0) {
            throw new IllegalArgumentException("invalid args");
        }
        List<String> pathSegments = uri.getPathSegments();
        if (pathSegments == null || pathSegments.size() <= i) {
            return null;
        }
        return pathSegments.get(i);
    }
}
