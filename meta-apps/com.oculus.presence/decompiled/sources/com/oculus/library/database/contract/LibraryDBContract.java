package com.oculus.library.database.contract;

import X.C02000zV;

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

    public abstract class Columns {
        public static Column USER_ID = C02000zV.A0c("user_id", "TEXT");
        public static Column ITEM_ID = C02000zV.A0c("item_id", "TEXT");
        public static Column NAME = C02000zV.A0c("name", "TEXT");
        public static Column APPLICATION_GROUPING_ID = C02000zV.A0c("application_grouping_id", "TEXT");
        public static Column APPLICATION_ORGANIZATION_ID = C02000zV.A0c("application_organization_id", "TEXT");
        public static Column IMAGE_SOURCE_SQUARE = C02000zV.A0c("image_source_square", "TEXT");
        public static Column IMAGE_SOURCE_MAIN = C02000zV.A0c("image_source_main", "TEXT");
        public static Column IMAGE_SOURCE_TINY = C02000zV.A0c("image_source_tiny", "TEXT");
        public static Column SMALL_LANDSCAPE_IMAGE = C02000zV.A0c("small_landscape_image", "TEXT");
        public static Column MEDIUM_LANDSCAPE_IMAGE = C02000zV.A0c("medium_landscape_image", "TEXT");
        public static Column HERO_IMAGE = C02000zV.A0c("hero_image", "TEXT");
        public static Column IMAGE_LOGO_TRANSPARENT = C02000zV.A0c("logo_transparent_image", "TEXT");
        public static Column PACKAGE_NAME = C02000zV.A0c("package_name", "TEXT");
        public static Column LATEST_VERSION_CODE = C02000zV.A0c("latest_version_code", "INTEGER");
        public static Column LATEST_VERSION_NAME = C02000zV.A0c("latest_version_name", "TEXT");
        public static Column LATEST_SDK_TARGET_VERSION = C02000zV.A0c("latest_target_sdk_version", "INTEGER");
        public static Column MINIMAL_CONTENT_DOWNLOAD_SIZE = C02000zV.A0c("minimal_content_download_size", "INTEGER");
        public static Column INSTALLATION_SIZE = C02000zV.A0c("installation_size", "INTEGER");
        public static Column DOWNLOADED_SIZE = C02000zV.A0c("downloaded_size", "INTEGER");
        public static Column PERMISSIONS = C02000zV.A0c("permissions", "TEXT");
        public static Column PERMISSIONS_V2 = C02000zV.A0c("android_permissions", "TEXT");
        public static Column INSTALLABLE_ON_EXTERNAL_STORAGE = C02000zV.A0c("installable_on_external_storage", "INTEGER");
        public static Column USER_QUALITY_RATING = C02000zV.A0c("user_quality_rating", "INTEGER");
        public static Column STATUS = C02000zV.A0c("status", "TEXT");
        public static Column CLOUD_STORAGE_STATUS = C02000zV.A0c("cloud_storage_status", "TEXT");
        public static Column SUPPORTED_INPUT_DEVICES = C02000zV.A0c("supported_input_devices", "TEXT");
        public static Column ENTITLEMENT_HASH = C02000zV.A0c("entitlement_hash", "TEXT");
        public static Column APP_SCOPED_USER_ID = C02000zV.A0c("app_scoped_user_id", "TEXT");
        public static Column RECENT_ACTIVITY = C02000zV.A0c("recent_activity", "INTEGER");
        public static Column COMFORT_RATING = C02000zV.A0c("comfort_rating", "TEXT");
        public static Column FAVORITE = C02000zV.A0c("favorite", "INTEGER");
        public static Column UNSEEN = C02000zV.A0c("unseen", "INTEGER");
        public static Column LIVESTREAMING_STATUS = C02000zV.A0c("livestreaming_status", "TEXT");
        public static Column LIVESTREAMING_STATUS_AUDIO_HOOKING_ENABLED = C02000zV.A0c("livestreaming_status_audio_hooking", "INTEGER");
        public static Column CHROMECAST_AUDIO_ENABLED = C02000zV.A0c("chromecast_audio_enabled", "INTEGER");
        public static Column MIN_RECOMMENDED_VERSION_CODE = C02000zV.A0c("min_recommended_version_code", "INTEGER");
        public static Column MIN_REQUIRED_VERSION_CODE = C02000zV.A0c("min_required_version_code", "INTEGER");
        public static Column MICROPHONE_USAGE = C02000zV.A0c("microphone_usage", "TEXT");
        public static Column TOTAL_ACTIVITY = C02000zV.A0c("total_activity", "INTEGER");
        public static Column PATCH_DOWNLOAD_SIZE = C02000zV.A0c("patch_download_size", "INTEGER");
        public static Column APK_FULL_SIZE = C02000zV.A0c("apk_full_size", "INTEGER");
        public static Column OBB_FULL_SIZE = C02000zV.A0c("obb_full_size", "INTEGER");
        public static Column IS_DEMO_OF = C02000zV.A0c("is_demo_of", "INTEGER");
        public static Column SUPPORTED_PLATFORM = C02000zV.A0c("platform", "TEXT");
        public static Column APP_MEDIA_CAPABILITIES = C02000zV.A0c("app_media_capabilities", "TEXT");
        public static Column HEAD_TRACKING = C02000zV.A0c("head_tracking", "TEXT");
        public static Column PLAY_MODES = C02000zV.A0c("play_modes", "TEXT");
        public static Column CATEGORY = C02000zV.A0c("category", "TEXT");
        public static Column GRANT_REASON = C02000zV.A0c("grant_reason", "TEXT");
        public static Column GRANT_TIME = C02000zV.A0c("grant_time", "INTEGER");
        public static Column GRANT_EXPIRATION = C02000zV.A0c("grant_expiration", "INTEGER");
        public static Column CURRENT_LANGUAGE_PACK = C02000zV.A0c("current_langauge_pack", "TEXT");
        public static Column INTERNET_CONNECTION = C02000zV.A0c("internet_connection", "TEXT");
        public static Column TRUSTED_BINARY_STATUS = C02000zV.A0c("trusted_binary_status", "TEXT");
        public static Column IS_CONCEPT = C02000zV.A0c("is_concept", "INTEGER");
        public static Column IS_PWA = C02000zV.A0c("is_pwa", "INTEGER");
        public static Column IS_TV_APP = C02000zV.A0c("is_tv_app", "INTEGER");
        public static Column IS_TEST = C02000zV.A0c("is_test", "INTEGER");
        public static Column SYSTEM_UI_AS_OVERLAY_MODE = C02000zV.A0c("system_ui_as_overlay_mode", "TEXT");
        public static Column AUTO_UPDATE_ENABLED = C02000zV.A0c("auto_update_enabled", "INTEGER");
        public static Column DUC_NON_COMPLIANT = C02000zV.A0c("duc_non_compliant", "INTEGER");
        public static Column ACCESS_FEATURE_KEYS = C02000zV.A0c("access_feature_keys", "TEXT");
        public static Column ENVIRONMENT_SOURCE_ID = C02000zV.A0c("environment_source_id", "TEXT");
        public static Column ENVIRONMENT_SOURCE_DISPLAY_NAME = C02000zV.A0c("environment_source_display_name", "TEXT");
        public static Column APP_2D_MODE = C02000zV.A0c("app_2d_mode", "TEXT");
        public static Column USER_INTERACTION_MODES = C02000zV.A0c("user_interaction_modes", "TEXT");
        public static Column IS_LAUNCH_RESTRICTED = C02000zV.A0c("is_launch_restricted", "INTEGER");
        public static Column MAX_GROUP_LAUNCH_CAPACITY = C02000zV.A0c("max_group_launch_capacity", "INTEGER");
        public static Column ENTITLEMENT_ORIGIN = C02000zV.A0c("entitlement_origin", "INTEGER");
        public static Column ALLOWED_PLAY_TIME_SECS = C02000zV.A0c("allowed_play_time_secs", "INTEGER");
        public static Column TRIAL_STARTED = C02000zV.A0c("trial_started", "INTEGER");
        public static Column IARC_AGE_RATING_ID = C02000zV.A0c("iarc_age_rating_id", "TEXT");
        public static Column IS_ROLLBACK_ENABLED = C02000zV.A0c("is_rollback_enabled", "INTEGER");
        public static Column REPORT_METHOD = C02000zV.A0c("report_method", "TEXT");
        public static Column INSTALL_STATUS = C02000zV.A0c("install_status", "TEXT");
        public static Column IS_APP_LEVEL_AGE_CHECK_ENABLED = C02000zV.A0c("is_app_level_age_check_enabled", "INTEGER");
        public static Column IS_CLOUD_BACKUP_ENABLED = C02000zV.A0c("is_cloud_backup_enabled", "INTEGER");
        public static Column IS_CLOUD_BACKUP_IN_PROGRESS = C02000zV.A0c("is_cloud_backup_in_progress", "INTEGER");
    }

    public class Column {
        public final String name;
        public final String type;

        public Column(String str, String str2) {
            this.name = str;
            this.type = str2;
        }
    }
}
