package com.oculus.library.database.contract;

import com.oculus.identitymanagement.capabilities.database.Application;
import kotlin.C17194Xx;

/* loaded from: classes3.dex */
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
        public static Column USER_ID = C17194Xx.A0M("user_id", "TEXT");
        public static Column ITEM_ID = C17194Xx.A0M("item_id", "TEXT");
        public static Column NAME = C17194Xx.A0M("name", "TEXT");
        public static Column APPLICATION_GROUPING_ID = C17194Xx.A0M(Application.COLUMN_APPLICATION_GROUPING_ID, "TEXT");
        public static Column APPLICATION_ORGANIZATION_ID = C17194Xx.A0M("application_organization_id", "TEXT");
        public static Column IMAGE_SOURCE_SQUARE = C17194Xx.A0M("image_source_square", "TEXT");
        public static Column IMAGE_SOURCE_MAIN = C17194Xx.A0M("image_source_main", "TEXT");
        public static Column IMAGE_SOURCE_TINY = C17194Xx.A0M("image_source_tiny", "TEXT");
        public static Column SMALL_LANDSCAPE_IMAGE = C17194Xx.A0M("small_landscape_image", "TEXT");
        public static Column MEDIUM_LANDSCAPE_IMAGE = C17194Xx.A0M("medium_landscape_image", "TEXT");
        public static Column HERO_IMAGE = C17194Xx.A0M("hero_image", "TEXT");
        public static Column IMAGE_LOGO_TRANSPARENT = C17194Xx.A0M("logo_transparent_image", "TEXT");
        public static Column PACKAGE_NAME = C17194Xx.A0M("package_name", "TEXT");
        public static Column LATEST_VERSION_CODE = C17194Xx.A0M("latest_version_code", "INTEGER");
        public static Column LATEST_VERSION_NAME = C17194Xx.A0M("latest_version_name", "TEXT");
        public static Column LATEST_SDK_TARGET_VERSION = C17194Xx.A0M("latest_target_sdk_version", "INTEGER");
        public static Column MINIMAL_CONTENT_DOWNLOAD_SIZE = C17194Xx.A0M("minimal_content_download_size", "INTEGER");
        public static Column INSTALLATION_SIZE = C17194Xx.A0M("installation_size", "INTEGER");
        public static Column DOWNLOADED_SIZE = C17194Xx.A0M("downloaded_size", "INTEGER");

        @Deprecated
        public static Column PERMISSIONS = C17194Xx.A0M("permissions", "TEXT");
        public static Column PERMISSIONS_V2 = C17194Xx.A0M("android_permissions", "TEXT");
        public static Column INSTALLABLE_ON_EXTERNAL_STORAGE = C17194Xx.A0M("installable_on_external_storage", "INTEGER");

        @Deprecated
        public static Column USER_QUALITY_RATING = C17194Xx.A0M("user_quality_rating", "INTEGER");
        public static Column STATUS = C17194Xx.A0M("status", "TEXT");
        public static Column CLOUD_STORAGE_STATUS = C17194Xx.A0M("cloud_storage_status", "TEXT");
        public static Column SUPPORTED_INPUT_DEVICES = C17194Xx.A0M("supported_input_devices", "TEXT");
        public static Column ENTITLEMENT_HASH = C17194Xx.A0M("entitlement_hash", "TEXT");
        public static Column APP_SCOPED_USER_ID = C17194Xx.A0M("app_scoped_user_id", "TEXT");
        public static Column RECENT_ACTIVITY = C17194Xx.A0M("recent_activity", "INTEGER");
        public static Column COMFORT_RATING = C17194Xx.A0M("comfort_rating", "TEXT");

        @Deprecated
        public static Column FAVORITE = C17194Xx.A0M("favorite", "INTEGER");
        public static Column UNSEEN = C17194Xx.A0M("unseen", "INTEGER");

        @Deprecated
        public static Column LIVESTREAMING_STATUS = C17194Xx.A0M("livestreaming_status", "TEXT");

        @Deprecated
        public static Column LIVESTREAMING_STATUS_AUDIO_HOOKING_ENABLED = C17194Xx.A0M("livestreaming_status_audio_hooking", "INTEGER");

        @Deprecated
        public static Column CHROMECAST_AUDIO_ENABLED = C17194Xx.A0M("chromecast_audio_enabled", "INTEGER");
        public static Column MIN_RECOMMENDED_VERSION_CODE = C17194Xx.A0M("min_recommended_version_code", "INTEGER");
        public static Column MIN_REQUIRED_VERSION_CODE = C17194Xx.A0M("min_required_version_code", "INTEGER");
        public static Column MICROPHONE_USAGE = C17194Xx.A0M("microphone_usage", "TEXT");
        public static Column TOTAL_ACTIVITY = C17194Xx.A0M("total_activity", "INTEGER");

        @Deprecated
        public static Column PATCH_DOWNLOAD_SIZE = C17194Xx.A0M("patch_download_size", "INTEGER");

        @Deprecated
        public static Column APK_FULL_SIZE = C17194Xx.A0M("apk_full_size", "INTEGER");

        @Deprecated
        public static Column OBB_FULL_SIZE = C17194Xx.A0M("obb_full_size", "INTEGER");
        public static Column IS_DEMO_OF = C17194Xx.A0M("is_demo_of", "INTEGER");
        public static Column SUPPORTED_PLATFORM = C17194Xx.A0M("platform", "TEXT");
        public static Column APP_MEDIA_CAPABILITIES = C17194Xx.A0M("app_media_capabilities", "TEXT");
        public static Column HEAD_TRACKING = C17194Xx.A0M("head_tracking", "TEXT");
        public static Column PLAY_MODES = C17194Xx.A0M("play_modes", "TEXT");
        public static Column CATEGORY = C17194Xx.A0M("category", "TEXT");
        public static Column GRANT_REASON = C17194Xx.A0M("grant_reason", "TEXT");
        public static Column GRANT_TIME = C17194Xx.A0M("grant_time", "INTEGER");
        public static Column GRANT_EXPIRATION = C17194Xx.A0M("grant_expiration", "INTEGER");
        public static Column CURRENT_LANGUAGE_PACK = C17194Xx.A0M("current_langauge_pack", "TEXT");
        public static Column INTERNET_CONNECTION = C17194Xx.A0M("internet_connection", "TEXT");
        public static Column TRUSTED_BINARY_STATUS = C17194Xx.A0M("trusted_binary_status", "TEXT");
        public static Column IS_CONCEPT = C17194Xx.A0M("is_concept", "INTEGER");
        public static Column IS_PWA = C17194Xx.A0M("is_pwa", "INTEGER");
        public static Column IS_TV_APP = C17194Xx.A0M("is_tv_app", "INTEGER");
        public static Column IS_TEST = C17194Xx.A0M("is_test", "INTEGER");
        public static Column SYSTEM_UI_AS_OVERLAY_MODE = C17194Xx.A0M("system_ui_as_overlay_mode", "TEXT");
        public static Column AUTO_UPDATE_ENABLED = C17194Xx.A0M("auto_update_enabled", "INTEGER");
        public static Column DUC_NON_COMPLIANT = C17194Xx.A0M("duc_non_compliant", "INTEGER");
        public static Column ACCESS_FEATURE_KEYS = C17194Xx.A0M("access_feature_keys", "TEXT");
        public static Column ENVIRONMENT_SOURCE_ID = C17194Xx.A0M("environment_source_id", "TEXT");
        public static Column ENVIRONMENT_SOURCE_DISPLAY_NAME = C17194Xx.A0M("environment_source_display_name", "TEXT");
        public static Column APP_2D_MODE = C17194Xx.A0M("app_2d_mode", "TEXT");
        public static Column USER_INTERACTION_MODES = C17194Xx.A0M("user_interaction_modes", "TEXT");
        public static Column IS_LAUNCH_RESTRICTED = C17194Xx.A0M("is_launch_restricted", "INTEGER");
        public static Column MAX_GROUP_LAUNCH_CAPACITY = C17194Xx.A0M("max_group_launch_capacity", "INTEGER");
        public static Column ENTITLEMENT_ORIGIN = C17194Xx.A0M("entitlement_origin", "INTEGER");
        public static Column ALLOWED_PLAY_TIME_SECS = C17194Xx.A0M("allowed_play_time_secs", "INTEGER");
        public static Column TRIAL_STARTED = C17194Xx.A0M("trial_started", "INTEGER");
        public static Column IARC_AGE_RATING_ID = C17194Xx.A0M("iarc_age_rating_id", "TEXT");
        public static Column IS_ROLLBACK_ENABLED = C17194Xx.A0M("is_rollback_enabled", "INTEGER");
        public static Column REPORT_METHOD = C17194Xx.A0M("report_method", "TEXT");
        public static Column INSTALL_STATUS = C17194Xx.A0M("install_status", "TEXT");
        public static Column IS_APP_LEVEL_AGE_CHECK_ENABLED = C17194Xx.A0M("is_app_level_age_check_enabled", "INTEGER");
        public static Column IS_CLOUD_BACKUP_ENABLED = C17194Xx.A0M("is_cloud_backup_enabled", "INTEGER");
        public static Column IS_CLOUD_BACKUP_IN_PROGRESS = C17194Xx.A0M("is_cloud_backup_in_progress", "INTEGER");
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
