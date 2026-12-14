package com.oculus.library.database.contract;

import X.C06910gm;
import com.oculus.userserver.api.user.OculusUserBundler;
import com.oculus.vrnotifications.properties.NotificationsProperties;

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
        public static Column USER_ID = C06910gm.A0X(OculusUserBundler.KEY_USER_ID, "TEXT");
        public static Column ITEM_ID = C06910gm.A0X("item_id", "TEXT");
        public static Column NAME = C06910gm.A0X("name", "TEXT");
        public static Column APPLICATION_GROUPING_ID = C06910gm.A0X("application_grouping_id", "TEXT");
        public static Column APPLICATION_ORGANIZATION_ID = C06910gm.A0X("application_organization_id", "TEXT");
        public static Column IMAGE_SOURCE_SQUARE = C06910gm.A0X("image_source_square", "TEXT");
        public static Column IMAGE_SOURCE_MAIN = C06910gm.A0X("image_source_main", "TEXT");
        public static Column IMAGE_SOURCE_TINY = C06910gm.A0X("image_source_tiny", "TEXT");
        public static Column SMALL_LANDSCAPE_IMAGE = C06910gm.A0X("small_landscape_image", "TEXT");
        public static Column MEDIUM_LANDSCAPE_IMAGE = C06910gm.A0X("medium_landscape_image", "TEXT");
        public static Column HERO_IMAGE = C06910gm.A0X("hero_image", "TEXT");
        public static Column IMAGE_LOGO_TRANSPARENT = C06910gm.A0X("logo_transparent_image", "TEXT");
        public static Column PACKAGE_NAME = C06910gm.A0X("package_name", "TEXT");
        public static Column LATEST_VERSION_CODE = C06910gm.A0X("latest_version_code", "INTEGER");
        public static Column LATEST_VERSION_NAME = C06910gm.A0X("latest_version_name", "TEXT");
        public static Column LATEST_SDK_TARGET_VERSION = C06910gm.A0X("latest_target_sdk_version", "INTEGER");
        public static Column MINIMAL_CONTENT_DOWNLOAD_SIZE = C06910gm.A0X("minimal_content_download_size", "INTEGER");
        public static Column INSTALLATION_SIZE = C06910gm.A0X("installation_size", "INTEGER");
        public static Column DOWNLOADED_SIZE = C06910gm.A0X("downloaded_size", "INTEGER");

        @Deprecated
        public static Column PERMISSIONS = C06910gm.A0X("permissions", "TEXT");
        public static Column PERMISSIONS_V2 = C06910gm.A0X("android_permissions", "TEXT");
        public static Column INSTALLABLE_ON_EXTERNAL_STORAGE = C06910gm.A0X("installable_on_external_storage", "INTEGER");

        @Deprecated
        public static Column USER_QUALITY_RATING = C06910gm.A0X("user_quality_rating", "INTEGER");
        public static Column STATUS = C06910gm.A0X("status", "TEXT");
        public static Column CLOUD_STORAGE_STATUS = C06910gm.A0X("cloud_storage_status", "TEXT");
        public static Column SUPPORTED_INPUT_DEVICES = C06910gm.A0X("supported_input_devices", "TEXT");
        public static Column ENTITLEMENT_HASH = C06910gm.A0X("entitlement_hash", "TEXT");
        public static Column APP_SCOPED_USER_ID = C06910gm.A0X("app_scoped_user_id", "TEXT");
        public static Column RECENT_ACTIVITY = C06910gm.A0X("recent_activity", "INTEGER");
        public static Column COMFORT_RATING = C06910gm.A0X("comfort_rating", "TEXT");

        @Deprecated
        public static Column FAVORITE = C06910gm.A0X("favorite", "INTEGER");
        public static Column UNSEEN = C06910gm.A0X("unseen", "INTEGER");

        @Deprecated
        public static Column LIVESTREAMING_STATUS = C06910gm.A0X("livestreaming_status", "TEXT");

        @Deprecated
        public static Column LIVESTREAMING_STATUS_AUDIO_HOOKING_ENABLED = C06910gm.A0X("livestreaming_status_audio_hooking", "INTEGER");

        @Deprecated
        public static Column CHROMECAST_AUDIO_ENABLED = C06910gm.A0X("chromecast_audio_enabled", "INTEGER");
        public static Column MIN_RECOMMENDED_VERSION_CODE = C06910gm.A0X("min_recommended_version_code", "INTEGER");
        public static Column MIN_REQUIRED_VERSION_CODE = C06910gm.A0X("min_required_version_code", "INTEGER");
        public static Column MICROPHONE_USAGE = C06910gm.A0X("microphone_usage", "TEXT");
        public static Column TOTAL_ACTIVITY = C06910gm.A0X("total_activity", "INTEGER");

        @Deprecated
        public static Column PATCH_DOWNLOAD_SIZE = C06910gm.A0X("patch_download_size", "INTEGER");

        @Deprecated
        public static Column APK_FULL_SIZE = C06910gm.A0X("apk_full_size", "INTEGER");

        @Deprecated
        public static Column OBB_FULL_SIZE = C06910gm.A0X("obb_full_size", "INTEGER");
        public static Column IS_DEMO_OF = C06910gm.A0X("is_demo_of", "INTEGER");
        public static Column SUPPORTED_PLATFORM = C06910gm.A0X("platform", "TEXT");
        public static Column APP_MEDIA_CAPABILITIES = C06910gm.A0X("app_media_capabilities", "TEXT");
        public static Column HEAD_TRACKING = C06910gm.A0X("head_tracking", "TEXT");
        public static Column PLAY_MODES = C06910gm.A0X("play_modes", "TEXT");
        public static Column CATEGORY = C06910gm.A0X(NotificationsProperties.EXTRA_NOTIFICATION_CATEGORY_KEY, "TEXT");
        public static Column GRANT_REASON = C06910gm.A0X("grant_reason", "TEXT");
        public static Column GRANT_TIME = C06910gm.A0X("grant_time", "INTEGER");
        public static Column GRANT_EXPIRATION = C06910gm.A0X("grant_expiration", "INTEGER");
        public static Column CURRENT_LANGUAGE_PACK = C06910gm.A0X("current_langauge_pack", "TEXT");
        public static Column INTERNET_CONNECTION = C06910gm.A0X("internet_connection", "TEXT");
        public static Column TRUSTED_BINARY_STATUS = C06910gm.A0X("trusted_binary_status", "TEXT");
        public static Column IS_CONCEPT = C06910gm.A0X("is_concept", "INTEGER");
        public static Column IS_PWA = C06910gm.A0X("is_pwa", "INTEGER");
        public static Column IS_TV_APP = C06910gm.A0X("is_tv_app", "INTEGER");
        public static Column IS_TEST = C06910gm.A0X("is_test", "INTEGER");
        public static Column SYSTEM_UI_AS_OVERLAY_MODE = C06910gm.A0X("system_ui_as_overlay_mode", "TEXT");
        public static Column AUTO_UPDATE_ENABLED = C06910gm.A0X("auto_update_enabled", "INTEGER");
        public static Column DUC_NON_COMPLIANT = C06910gm.A0X("duc_non_compliant", "INTEGER");
        public static Column ACCESS_FEATURE_KEYS = C06910gm.A0X("access_feature_keys", "TEXT");
        public static Column ENVIRONMENT_SOURCE_ID = C06910gm.A0X("environment_source_id", "TEXT");
        public static Column ENVIRONMENT_SOURCE_DISPLAY_NAME = C06910gm.A0X("environment_source_display_name", "TEXT");
        public static Column APP_2D_MODE = C06910gm.A0X("app_2d_mode", "TEXT");
        public static Column USER_INTERACTION_MODES = C06910gm.A0X("user_interaction_modes", "TEXT");
        public static Column IS_LAUNCH_RESTRICTED = C06910gm.A0X("is_launch_restricted", "INTEGER");
        public static Column MAX_GROUP_LAUNCH_CAPACITY = C06910gm.A0X("max_group_launch_capacity", "INTEGER");
        public static Column ENTITLEMENT_ORIGIN = C06910gm.A0X("entitlement_origin", "INTEGER");
        public static Column ALLOWED_PLAY_TIME_SECS = C06910gm.A0X("allowed_play_time_secs", "INTEGER");
        public static Column TRIAL_STARTED = C06910gm.A0X("trial_started", "INTEGER");
        public static Column IARC_AGE_RATING_ID = C06910gm.A0X("iarc_age_rating_id", "TEXT");
        public static Column IS_ROLLBACK_ENABLED = C06910gm.A0X("is_rollback_enabled", "INTEGER");
        public static Column REPORT_METHOD = C06910gm.A0X("report_method", "TEXT");
        public static Column INSTALL_STATUS = C06910gm.A0X("install_status", "TEXT");
        public static Column IS_APP_LEVEL_AGE_CHECK_ENABLED = C06910gm.A0X("is_app_level_age_check_enabled", "INTEGER");
        public static Column IS_CLOUD_BACKUP_ENABLED = C06910gm.A0X("is_cloud_backup_enabled", "INTEGER");
        public static Column IS_CLOUD_BACKUP_IN_PROGRESS = C06910gm.A0X("is_cloud_backup_in_progress", "INTEGER");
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
