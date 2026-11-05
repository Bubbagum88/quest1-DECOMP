package com.oculus.library.database.contract;

import com.oculus.appmanager.installer.analytics.InstallerAnalytics;
import com.oculus.identitymanagement.capabilities.database.Application;
import com.oculus.ocms.entitlements.data.localapp.LocalAppDatabaseConstants;
import kotlin.C08530qc;

/* loaded from: classes2.dex */
public abstract class LibraryDBContract {
    public static final String ACCESS_FEATURE_KEYS_DELIMITER = ";";
    public static final String MEDIA_CAPABILITIES_DELIMITER = ";";
    public static final String PERMISSIONS_DELIMITER = ",";
    public static final String PLAY_MODES_DELIMITER = ",";
    public static final String SUPPORTED_INPUT_DEVICES_DELIMITER = ",";
    public static final String TABLE_NAME = "library";
    public static final String USER_INTERACTION_MODES_DELIMITER = ",";
    public static final long VERSION_NOT_INSTALLED = -2147483648L;

    public static abstract class Columns {
        public static Column USER_ID = C08530qc.A0Y("user_id", "TEXT");
        public static Column ITEM_ID = C08530qc.A0Y(InstallerAnalytics.Extras.ITEM_ID, "TEXT");
        public static Column NAME = C08530qc.A0Y("name", "TEXT");
        public static Column APPLICATION_GROUPING_ID = C08530qc.A0Y(Application.COLUMN_APPLICATION_GROUPING_ID, "TEXT");
        public static Column APPLICATION_ORGANIZATION_ID = C08530qc.A0Y("application_organization_id", "TEXT");
        public static Column IMAGE_SOURCE_SQUARE = C08530qc.A0Y("image_source_square", "TEXT");
        public static Column IMAGE_SOURCE_MAIN = C08530qc.A0Y("image_source_main", "TEXT");
        public static Column IMAGE_SOURCE_TINY = C08530qc.A0Y("image_source_tiny", "TEXT");
        public static Column SMALL_LANDSCAPE_IMAGE = C08530qc.A0Y("small_landscape_image", "TEXT");
        public static Column MEDIUM_LANDSCAPE_IMAGE = C08530qc.A0Y("medium_landscape_image", "TEXT");
        public static Column HERO_IMAGE = C08530qc.A0Y("hero_image", "TEXT");
        public static Column IMAGE_LOGO_TRANSPARENT = C08530qc.A0Y("logo_transparent_image", "TEXT");
        public static Column PACKAGE_NAME = C08530qc.A0Y("package_name", "TEXT");
        public static Column LATEST_VERSION_CODE = C08530qc.A0Y("latest_version_code", "INTEGER");
        public static Column LATEST_VERSION_NAME = C08530qc.A0Y("latest_version_name", "TEXT");
        public static Column LATEST_SDK_TARGET_VERSION = C08530qc.A0Y("latest_target_sdk_version", "INTEGER");
        public static Column MINIMAL_CONTENT_DOWNLOAD_SIZE = C08530qc.A0Y("minimal_content_download_size", "INTEGER");
        public static Column INSTALLATION_SIZE = C08530qc.A0Y("installation_size", "INTEGER");
        public static Column DOWNLOADED_SIZE = C08530qc.A0Y("downloaded_size", "INTEGER");

        @Deprecated
        public static Column PERMISSIONS = C08530qc.A0Y("permissions", "TEXT");
        public static Column PERMISSIONS_V2 = C08530qc.A0Y("android_permissions", "TEXT");
        public static Column INSTALLABLE_ON_EXTERNAL_STORAGE = C08530qc.A0Y("installable_on_external_storage", "INTEGER");

        @Deprecated
        public static Column USER_QUALITY_RATING = C08530qc.A0Y("user_quality_rating", "INTEGER");
        public static Column STATUS = C08530qc.A0Y("status", "TEXT");
        public static Column CLOUD_STORAGE_STATUS = C08530qc.A0Y(LocalAppDatabaseConstants.COLUMN_CLOUD_BACKUP_STORAGE_STATUS, "TEXT");
        public static Column SUPPORTED_INPUT_DEVICES = C08530qc.A0Y("supported_input_devices", "TEXT");
        public static Column ENTITLEMENT_HASH = C08530qc.A0Y("entitlement_hash", "TEXT");
        public static Column APP_SCOPED_USER_ID = C08530qc.A0Y("app_scoped_user_id", "TEXT");
        public static Column RECENT_ACTIVITY = C08530qc.A0Y("recent_activity", "INTEGER");
        public static Column COMFORT_RATING = C08530qc.A0Y("comfort_rating", "TEXT");

        @Deprecated
        public static Column FAVORITE = C08530qc.A0Y("favorite", "INTEGER");
        public static Column UNSEEN = C08530qc.A0Y("unseen", "INTEGER");

        @Deprecated
        public static Column LIVESTREAMING_STATUS = C08530qc.A0Y("livestreaming_status", "TEXT");

        @Deprecated
        public static Column LIVESTREAMING_STATUS_AUDIO_HOOKING_ENABLED = C08530qc.A0Y("livestreaming_status_audio_hooking", "INTEGER");

        @Deprecated
        public static Column CHROMECAST_AUDIO_ENABLED = C08530qc.A0Y("chromecast_audio_enabled", "INTEGER");
        public static Column MIN_RECOMMENDED_VERSION_CODE = C08530qc.A0Y("min_recommended_version_code", "INTEGER");
        public static Column MIN_REQUIRED_VERSION_CODE = C08530qc.A0Y("min_required_version_code", "INTEGER");
        public static Column MICROPHONE_USAGE = C08530qc.A0Y("microphone_usage", "TEXT");
        public static Column TOTAL_ACTIVITY = C08530qc.A0Y("total_activity", "INTEGER");

        @Deprecated
        public static Column PATCH_DOWNLOAD_SIZE = C08530qc.A0Y("patch_download_size", "INTEGER");

        @Deprecated
        public static Column APK_FULL_SIZE = C08530qc.A0Y("apk_full_size", "INTEGER");

        @Deprecated
        public static Column OBB_FULL_SIZE = C08530qc.A0Y("obb_full_size", "INTEGER");
        public static Column IS_DEMO_OF = C08530qc.A0Y("is_demo_of", "INTEGER");
        public static Column SUPPORTED_PLATFORM = C08530qc.A0Y("platform", "TEXT");
        public static Column APP_MEDIA_CAPABILITIES = C08530qc.A0Y("app_media_capabilities", "TEXT");
        public static Column HEAD_TRACKING = C08530qc.A0Y("head_tracking", "TEXT");
        public static Column PLAY_MODES = C08530qc.A0Y("play_modes", "TEXT");
        public static Column CATEGORY = C08530qc.A0Y("category", "TEXT");
        public static Column GRANT_REASON = C08530qc.A0Y("grant_reason", "TEXT");
        public static Column GRANT_TIME = C08530qc.A0Y("grant_time", "INTEGER");
        public static Column GRANT_EXPIRATION = C08530qc.A0Y("grant_expiration", "INTEGER");
        public static Column CURRENT_LANGUAGE_PACK = C08530qc.A0Y("current_langauge_pack", "TEXT");
        public static Column INTERNET_CONNECTION = C08530qc.A0Y("internet_connection", "TEXT");
        public static Column TRUSTED_BINARY_STATUS = C08530qc.A0Y(LocalAppDatabaseConstants.COLUMN_TRUSTED_BINARY_STATUS, "TEXT");
        public static Column IS_CONCEPT = C08530qc.A0Y("is_concept", "INTEGER");
        public static Column IS_PWA = C08530qc.A0Y("is_pwa", "INTEGER");
        public static Column IS_TV_APP = C08530qc.A0Y("is_tv_app", "INTEGER");
        public static Column IS_TEST = C08530qc.A0Y("is_test", "INTEGER");
        public static Column SYSTEM_UI_AS_OVERLAY_MODE = C08530qc.A0Y("system_ui_as_overlay_mode", "TEXT");
        public static Column AUTO_UPDATE_ENABLED = C08530qc.A0Y("auto_update_enabled", "INTEGER");
        public static Column DUC_NON_COMPLIANT = C08530qc.A0Y("duc_non_compliant", "INTEGER");
        public static Column ACCESS_FEATURE_KEYS = C08530qc.A0Y("access_feature_keys", "TEXT");
        public static Column ENVIRONMENT_SOURCE_ID = C08530qc.A0Y("environment_source_id", "TEXT");
        public static Column ENVIRONMENT_SOURCE_DISPLAY_NAME = C08530qc.A0Y("environment_source_display_name", "TEXT");
        public static Column APP_2D_MODE = C08530qc.A0Y("app_2d_mode", "TEXT");
        public static Column USER_INTERACTION_MODES = C08530qc.A0Y("user_interaction_modes", "TEXT");
        public static Column IS_LAUNCH_RESTRICTED = C08530qc.A0Y("is_launch_restricted", "INTEGER");
        public static Column MAX_GROUP_LAUNCH_CAPACITY = C08530qc.A0Y("max_group_launch_capacity", "INTEGER");
        public static Column ENTITLEMENT_ORIGIN = C08530qc.A0Y("entitlement_origin", "INTEGER");
        public static Column ALLOWED_PLAY_TIME_SECS = C08530qc.A0Y("allowed_play_time_secs", "INTEGER");
        public static Column TRIAL_STARTED = C08530qc.A0Y(LocalAppDatabaseConstants.COLUMN_TRIAL_STARTED, "INTEGER");
        public static Column IARC_AGE_RATING_ID = C08530qc.A0Y("iarc_age_rating_id", "TEXT");
        public static Column IS_ROLLBACK_ENABLED = C08530qc.A0Y("is_rollback_enabled", "INTEGER");
        public static Column REPORT_METHOD = C08530qc.A0Y("report_method", "TEXT");
        public static Column INSTALL_STATUS = C08530qc.A0Y("install_status", "TEXT");
        public static Column IS_APP_LEVEL_AGE_CHECK_ENABLED = C08530qc.A0Y("is_app_level_age_check_enabled", "INTEGER");
        public static Column IS_CLOUD_BACKUP_ENABLED = C08530qc.A0Y("is_cloud_backup_enabled", "INTEGER");
        public static Column IS_CLOUD_BACKUP_IN_PROGRESS = C08530qc.A0Y("is_cloud_backup_in_progress", "INTEGER");
    }

    public static class Column {
        public final String name;
        public final String type;

        public Column(String str, String str2) {
            this.name = str;
            this.type = str2;
        }
    }
}
