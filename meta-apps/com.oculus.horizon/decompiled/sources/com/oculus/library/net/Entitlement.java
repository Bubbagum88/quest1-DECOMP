package com.oculus.library.net;

import com.oculus.http.common.Image;
import com.oculus.library.model.HeadTracking;
import com.oculus.library.model.InputDevice;
import java.util.List;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public class Entitlement {
    public long allowed_play_time = -1;
    public String app_2d_mode;
    public String app_viewer_id;
    public String auto_update_mode;
    public List<String> can_access_feature_keys;
    public String category;
    public String comfort_rating;
    public Image cover_landscape_image;
    public Image cover_square_image;
    public String display_name;

    @Nullable
    public EnvironmentSource environment_source;
    public ApplicationGrouping grouping;
    public Image hero_image;
    public IarcCert iarc_cert;
    public String id;
    public String internet_connection;
    public boolean is_app_level_age_check_enabled;
    public boolean is_cloud_backup_enabled;
    public boolean is_concept;

    @Nullable
    public IsDemoOf is_demo_of;
    public boolean is_duc_non_compliant;
    public boolean is_launch_restricted;
    public boolean is_pwa;
    public boolean is_test;
    public boolean is_tv_app;

    @Nullable
    public AndroidBinary latest_supported_binary;
    public Image logo_transparent_image;
    public int max_group_launch_capacity;
    public Image medium_landscape_image;
    public String microphone_usage;
    public int min_recommended_version_code;
    public int min_required_version_code;
    public ApplicationOrganization organization;
    public String platform;
    public String report_method;
    public List<String> share_capabilities;
    public Image small_landscape_image;
    public List<InputDevice> supported_input_devices_list;
    public List<String> supported_player_modes;
    public String system_ui_as_overlay_mode;
    public Image thumbnail;
    public boolean trial_started;

    @Nullable
    public List<String> user_interaction_modes;

    public static class AndroidBinary {
        public boolean can_use_external_storage;
        public HeadTracking head_tracking;
        public String id;
        public String package_name;
        public List<String> permissions;
        public long size;
        public int target_android_sdk_version;
        public String version;
        public int version_code;
    }

    public static class ApplicationGrouping {
        public boolean cloud_file_is_enabled;
        public String id;
    }

    public static class ApplicationOrganization {
        public String id;
    }

    public static class EnvironmentSource {
        public String display_name;
        public String id;
    }

    public static class IarcCert {
        public IarcRating iarc_rating;

        public static class IarcRating {
            public String age_rating_id;
        }
    }

    public static class IsDemoOf {
        public String id;
    }
}
