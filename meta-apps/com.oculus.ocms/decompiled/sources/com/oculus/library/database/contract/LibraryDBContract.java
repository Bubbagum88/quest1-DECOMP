package com.oculus.library.database.contract;

import com.oculus.appmanager.installer.analytics.InstallerAnalytics;
import com.oculus.appmanager.installer.service.InstallerServiceUninstallHelper;
import com.oculus.ocms.entitlements.data.localapp.LocalAppDatabaseConstants;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import kotlin.C04780kz;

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
        public static Column USER_ID = C04780kz.A0Z("user_id", "TEXT");
        public static Column ITEM_ID = C04780kz.A0Z(InstallerAnalytics.Extras.ITEM_ID, "TEXT");
        public static Column NAME = C04780kz.A0Z("name", "TEXT");
        public static Column APPLICATION_GROUPING_ID = C04780kz.A0Z("application_grouping_id", "TEXT");
        public static Column APPLICATION_ORGANIZATION_ID = C04780kz.A0Z("application_organization_id", "TEXT");
        public static Column IMAGE_SOURCE_SQUARE = C04780kz.A0Z("image_source_square", "TEXT");
        public static Column IMAGE_SOURCE_MAIN = C04780kz.A0Z("image_source_main", "TEXT");
        public static Column IMAGE_SOURCE_TINY = C04780kz.A0Z("image_source_tiny", "TEXT");
        public static Column SMALL_LANDSCAPE_IMAGE = C04780kz.A0Z("small_landscape_image", "TEXT");
        public static Column MEDIUM_LANDSCAPE_IMAGE = C04780kz.A0Z("medium_landscape_image", "TEXT");
        public static Column HERO_IMAGE = C04780kz.A0Z("hero_image", "TEXT");
        public static Column IMAGE_LOGO_TRANSPARENT = C04780kz.A0Z("logo_transparent_image", "TEXT");
        public static Column PACKAGE_NAME = C04780kz.A0Z("package_name", "TEXT");
        public static Column LATEST_VERSION_CODE = C04780kz.A0Z("latest_version_code", "INTEGER");
        public static Column LATEST_VERSION_NAME = C04780kz.A0Z("latest_version_name", "TEXT");
        public static Column LATEST_SDK_TARGET_VERSION = C04780kz.A0Z("latest_target_sdk_version", "INTEGER");
        public static Column MINIMAL_CONTENT_DOWNLOAD_SIZE = C04780kz.A0Z("minimal_content_download_size", "INTEGER");
        public static Column INSTALLATION_SIZE = C04780kz.A0Z("installation_size", "INTEGER");
        public static Column DOWNLOADED_SIZE = C04780kz.A0Z("downloaded_size", "INTEGER");

        @Deprecated
        public static Column PERMISSIONS = C04780kz.A0Z("permissions", "TEXT");
        public static Column PERMISSIONS_V2 = C04780kz.A0Z("android_permissions", "TEXT");
        public static Column INSTALLABLE_ON_EXTERNAL_STORAGE = C04780kz.A0Z("installable_on_external_storage", "INTEGER");

        @Deprecated
        public static Column USER_QUALITY_RATING = C04780kz.A0Z("user_quality_rating", "INTEGER");
        public static Column STATUS = C04780kz.A0Z("status", "TEXT");
        public static Column CLOUD_STORAGE_STATUS = C04780kz.A0Z(LocalAppDatabaseConstants.COLUMN_CLOUD_BACKUP_STORAGE_STATUS, "TEXT");
        public static Column SUPPORTED_INPUT_DEVICES = C04780kz.A0Z("supported_input_devices", "TEXT");
        public static Column ENTITLEMENT_HASH = C04780kz.A0Z("entitlement_hash", "TEXT");
        public static Column APP_SCOPED_USER_ID = C04780kz.A0Z("app_scoped_user_id", "TEXT");
        public static Column RECENT_ACTIVITY = C04780kz.A0Z("recent_activity", "INTEGER");
        public static Column COMFORT_RATING = C04780kz.A0Z("comfort_rating", "TEXT");

        @Deprecated
        public static Column FAVORITE = C04780kz.A0Z("favorite", "INTEGER");
        public static Column UNSEEN = C04780kz.A0Z("unseen", "INTEGER");

        @Deprecated
        public static Column LIVESTREAMING_STATUS = C04780kz.A0Z("livestreaming_status", "TEXT");

        @Deprecated
        public static Column LIVESTREAMING_STATUS_AUDIO_HOOKING_ENABLED = C04780kz.A0Z("livestreaming_status_audio_hooking", "INTEGER");

        @Deprecated
        public static Column CHROMECAST_AUDIO_ENABLED = C04780kz.A0Z("chromecast_audio_enabled", "INTEGER");
        public static Column MIN_RECOMMENDED_VERSION_CODE = C04780kz.A0Z("min_recommended_version_code", "INTEGER");
        public static Column MIN_REQUIRED_VERSION_CODE = C04780kz.A0Z("min_required_version_code", "INTEGER");
        public static Column MICROPHONE_USAGE = C04780kz.A0Z("microphone_usage", "TEXT");
        public static Column TOTAL_ACTIVITY = C04780kz.A0Z("total_activity", "INTEGER");

        @Deprecated
        public static Column PATCH_DOWNLOAD_SIZE = C04780kz.A0Z("patch_download_size", "INTEGER");

        @Deprecated
        public static Column APK_FULL_SIZE = C04780kz.A0Z("apk_full_size", "INTEGER");

        @Deprecated
        public static Column OBB_FULL_SIZE = C04780kz.A0Z("obb_full_size", "INTEGER");
        public static Column IS_DEMO_OF = C04780kz.A0Z("is_demo_of", "INTEGER");
        public static Column SUPPORTED_PLATFORM = C04780kz.A0Z("platform", "TEXT");
        public static Column APP_MEDIA_CAPABILITIES = C04780kz.A0Z("app_media_capabilities", "TEXT");
        public static Column HEAD_TRACKING = C04780kz.A0Z("head_tracking", "TEXT");
        public static Column PLAY_MODES = C04780kz.A0Z("play_modes", "TEXT");
        public static Column CATEGORY = C04780kz.A0Z(NotificationsProperties.EXTRA_NOTIFICATION_CATEGORY_KEY, "TEXT");
        public static Column GRANT_REASON = C04780kz.A0Z("grant_reason", "TEXT");
        public static Column GRANT_TIME = C04780kz.A0Z("grant_time", "INTEGER");
        public static Column GRANT_EXPIRATION = C04780kz.A0Z("grant_expiration", "INTEGER");
        public static Column CURRENT_LANGUAGE_PACK = C04780kz.A0Z("current_langauge_pack", "TEXT");
        public static Column INTERNET_CONNECTION = C04780kz.A0Z("internet_connection", "TEXT");
        public static Column TRUSTED_BINARY_STATUS = C04780kz.A0Z(LocalAppDatabaseConstants.COLUMN_TRUSTED_BINARY_STATUS, "TEXT");
        public static Column IS_CONCEPT = C04780kz.A0Z("is_concept", "INTEGER");
        public static Column IS_PWA = C04780kz.A0Z(InstallerServiceUninstallHelper.BROWSER_INTENT_IS_PWA_APP, "INTEGER");
        public static Column IS_TV_APP = C04780kz.A0Z("is_tv_app", "INTEGER");
        public static Column IS_TEST = C04780kz.A0Z("is_test", "INTEGER");
        public static Column SYSTEM_UI_AS_OVERLAY_MODE = C04780kz.A0Z("system_ui_as_overlay_mode", "TEXT");
        public static Column AUTO_UPDATE_ENABLED = C04780kz.A0Z("auto_update_enabled", "INTEGER");
        public static Column DUC_NON_COMPLIANT = C04780kz.A0Z("duc_non_compliant", "INTEGER");
        public static Column ACCESS_FEATURE_KEYS = C04780kz.A0Z("access_feature_keys", "TEXT");
        public static Column ENVIRONMENT_SOURCE_ID = C04780kz.A0Z("environment_source_id", "TEXT");
        public static Column ENVIRONMENT_SOURCE_DISPLAY_NAME = C04780kz.A0Z("environment_source_display_name", "TEXT");
        public static Column APP_2D_MODE = C04780kz.A0Z("app_2d_mode", "TEXT");
        public static Column USER_INTERACTION_MODES = C04780kz.A0Z("user_interaction_modes", "TEXT");
        public static Column IS_LAUNCH_RESTRICTED = C04780kz.A0Z("is_launch_restricted", "INTEGER");
        public static Column MAX_GROUP_LAUNCH_CAPACITY = C04780kz.A0Z("max_group_launch_capacity", "INTEGER");
        public static Column ENTITLEMENT_ORIGIN = C04780kz.A0Z("entitlement_origin", "INTEGER");
        public static Column ALLOWED_PLAY_TIME_SECS = C04780kz.A0Z("allowed_play_time_secs", "INTEGER");
        public static Column TRIAL_STARTED = C04780kz.A0Z(LocalAppDatabaseConstants.COLUMN_TRIAL_STARTED, "INTEGER");
        public static Column IARC_AGE_RATING_ID = C04780kz.A0Z("iarc_age_rating_id", "TEXT");
        public static Column IS_ROLLBACK_ENABLED = C04780kz.A0Z("is_rollback_enabled", "INTEGER");
        public static Column REPORT_METHOD = C04780kz.A0Z("report_method", "TEXT");
        public static Column INSTALL_STATUS = C04780kz.A0Z("install_status", "TEXT");
        public static Column IS_APP_LEVEL_AGE_CHECK_ENABLED = C04780kz.A0Z("is_app_level_age_check_enabled", "INTEGER");
        public static Column IS_CLOUD_BACKUP_ENABLED = C04780kz.A0Z("is_cloud_backup_enabled", "INTEGER");
        public static Column IS_CLOUD_BACKUP_IN_PROGRESS = C04780kz.A0Z("is_cloud_backup_in_progress", "INTEGER");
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
