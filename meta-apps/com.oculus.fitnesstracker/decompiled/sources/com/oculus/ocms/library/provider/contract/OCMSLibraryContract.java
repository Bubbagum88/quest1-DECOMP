package com.oculus.ocms.library.provider.contract;

import X.AnonymousClass000;
import X.C06910gm;
import X.C06920gn;
import android.net.Uri;
import android.text.TextUtils;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import java.util.List;

/* loaded from: classes2.dex */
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

    public static int getErrorForDownloadUri(Uri uri) {
        try {
            return Integer.parseInt(getUriPathSegment(uri, 2));
        } catch (NumberFormatException unused) {
            return -1;
        }
    }

    public static int getErrorForInstallUri(Uri uri) {
        try {
            return Integer.parseInt(getUriPathSegment(uri, 2));
        } catch (NumberFormatException unused) {
            return -1;
        }
    }

    public static String getFilenameFromAssetsUri(Uri uri) {
        String uriPathSegment = getUriPathSegment(uri, 3);
        if (TextUtils.isEmpty(uriPathSegment)) {
            throw AnonymousClass000.A0E("Missing or invalid id");
        }
        return uriPathSegment;
    }

    public static String getIdFromAppIdUri(Uri uri) {
        return getUriPathSegment(uri, 1);
    }

    public static long getIdFromAssetsUri(Uri uri) {
        String uriPathSegment = getUriPathSegment(uri, 3);
        if (TextUtils.isEmpty(uriPathSegment)) {
            throw AnonymousClass000.A0E("Missing or invalid id");
        }
        try {
            return Long.parseLong(uriPathSegment);
        } catch (NumberFormatException unused) {
            return -1L;
        }
    }

    public static String getIdentifierFromDownloadUri(Uri uri) {
        return getUriPathSegment(uri, 1);
    }

    public static String getIdentifierFromInstallUri(Uri uri) {
        return getUriPathSegment(uri, 1);
    }

    public static String getPackageFromAppsUri(Uri uri) {
        return getUriPathSegment(uri, 1);
    }

    public static String getPackageFromAssetsUri(Uri uri) {
        return getUriPathSegment(uri, 1);
    }

    public static long getTimestampMsForDownloadUri(Uri uri) {
        try {
            return Long.parseLong(getUriPathSegment(uri, 3));
        } catch (NumberFormatException unused) {
            return -1L;
        }
    }

    public static long getTimestampMsForInstallUri(Uri uri) {
        try {
            return Long.parseLong(getUriPathSegment(uri, 3));
        } catch (NumberFormatException unused) {
            return -1L;
        }
    }

    public static String getUriPathSegment(Uri uri, int i) {
        if (uri == null || i < 0) {
            throw AnonymousClass000.A0E("invalid args");
        }
        List<String> pathSegments = uri.getPathSegments();
        if (pathSegments == null || pathSegments.size() <= i) {
            return null;
        }
        return C06910gm.A0q(pathSegments, i);
    }

    public static Uri getAllAssetsUri(String str) {
        if (TextUtils.isEmpty(str)) {
            throw AnonymousClass000.A0E("packageName cannot be null/empty");
        }
        return C06910gm.A0N().path("assets").appendPath(str).build();
    }

    public static Uri getAssetByFilenameUri(String str, String str2) {
        String str3;
        if (TextUtils.isEmpty(str)) {
            str3 = "packageName cannot be null/empty";
        } else {
            if (!TextUtils.isEmpty(str2)) {
                return C06910gm.A0N().path("assets").appendPath(str).appendPath(ASSETS_PATH_BY_FILENAME).appendPath(str2).build();
            }
            str3 = "filename cannot be null/empty";
        }
        throw AnonymousClass000.A0E(str3);
    }

    public static Uri getAssetByIdUri(String str, long j) {
        if (TextUtils.isEmpty(str)) {
            throw AnonymousClass000.A0E("packageName cannot be null/empty");
        }
        return C06910gm.A0N().path("assets").appendPath(str).appendPath("id").appendPath(Long.toString(j)).build();
    }

    public static Uri providerUri() {
        return C06910gm.A0N().build();
    }

    public static Uri uriForAllDownloads() {
        return C06920gn.A0F(C06910gm.A0N(), DOWNLOAD_PATH);
    }

    public static Uri uriForAllInstalls() {
        return C06920gn.A0F(C06910gm.A0N(), INSTALL_PATH);
    }

    public static Uri uriForAllPackages() {
        return C06920gn.A0F(C06910gm.A0N(), "apps");
    }

    public static Uri uriForAllPackagesWithUpdates() {
        return C06920gn.A0F(C06910gm.A0N(), "apps_with_updates");
    }

    public static Uri uriForAppId(String str) {
        if (TextUtils.isEmpty(str)) {
            throw AnonymousClass000.A0E("appId cannot be null/empty");
        }
        return C06910gm.A0N().path("appid").appendPath(str).build();
    }

    public static Uri uriForPackage(String str) {
        if (TextUtils.isEmpty(str)) {
            throw AnonymousClass000.A0E("packageName cannot be null/empty");
        }
        return C06910gm.A0N().path("apps").appendPath(str).build();
    }

    public static Uri uriForPackageDownload(String str, int i, long j) {
        if (TextUtils.isEmpty(str)) {
            throw AnonymousClass000.A0E("install cannot be null/empty");
        }
        return C06910gm.A0N().path(DOWNLOAD_PATH).appendPath(str).appendPath(Integer.toString(i)).appendPath(Long.toString(j)).build();
    }

    public static Uri uriForPackageInstall(String str, int i, long j) {
        if (TextUtils.isEmpty(str)) {
            throw AnonymousClass000.A0E("identifier cannot be null/empty");
        }
        return C06910gm.A0N().path(INSTALL_PATH).appendPath(str).appendPath(Integer.toString(i)).appendPath(Long.toString(j)).build();
    }

    public static Uri uriForPackageDownload(InstallerResult installerResult) {
        int i;
        InstallerResultError installerResultError = installerResult.error;
        if (installerResultError == null) {
            i = -2;
        } else {
            i = installerResultError.code;
        }
        return uriForPackageDownload(installerResult.installIdentifier, i, installerResult.timestampMs);
    }

    public static Uri uriForPackageInstall(InstallerResult installerResult) {
        int i;
        InstallerResultError installerResultError = installerResult.error;
        if (installerResultError == null) {
            i = -2;
        } else {
            i = installerResultError.code;
        }
        return uriForPackageInstall(installerResult.installIdentifier, i, installerResult.timestampMs);
    }
}
