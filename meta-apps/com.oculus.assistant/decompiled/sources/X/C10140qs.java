package X;

import android.content.pm.PackageManager;

/* renamed from: X.0qs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10140qs {
    public static final String[] A01;
    public static final String[] A02;
    public final PackageManager A00;

    /* JADX WARN: Code restructure failed: missing block: B:200:0x03b9, code lost:
    
        if (r5 != 1) goto L142;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C05630ed[] A00(android.database.Cursor r45) {
        /*
            Method dump skipped, instructions count: 1862
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C10140qs.A00(android.database.Cursor):X.0ed[]");
    }

    static {
        String[] strArr = new String[41];
        System.arraycopy(new String[]{"is_demo_of", "platform", "app_media_capabilities", "play_modes", "category", "head_tracking", "grant_reason", "grant_time", "grant_expiration", "current_langauge_pack", "internet_connection", "trusted_binary_status", "is_concept", "is_pwa", "is_tv_app", "is_test", "system_ui_as_overlay_mode", "medium_landscape_image", "hero_image", "logo_transparent_image", "auto_update_enabled", "application_organization_id", "duc_non_compliant", "access_feature_keys", "environment_source_id", "environment_source_display_name", "minimal_content_download_size"}, 0, strArr, 0, 27);
        System.arraycopy(new String[]{"app_2d_mode", "user_interaction_modes", "is_launch_restricted", "max_group_launch_capacity", "entitlement_origin", "allowed_play_time_secs", "trial_started", "iarc_age_rating_id", "is_rollback_enabled", "report_method", "install_status", "is_app_level_age_check_enabled", "is_cloud_backup_enabled", "is_cloud_backup_in_progress"}, 0, strArr, 27, 14);
        A01 = strArr;
        String[] strArr2 = new String[29];
        System.arraycopy(new String[]{"user_id", "item_id", "name", "comfort_rating", "application_grouping_id", "image_source_square", "image_source_main", "image_source_tiny", "small_landscape_image", "package_name", "latest_version_code", "latest_version_name", "latest_target_sdk_version", "installation_size", "downloaded_size", "android_permissions", "installable_on_external_storage", "status", "cloud_storage_status", "supported_input_devices", "entitlement_hash", "app_scoped_user_id", "recent_activity", "unseen", "min_recommended_version_code", "min_required_version_code", "microphone_usage"}, 0, strArr2, 0, 27);
        System.arraycopy(new String[]{"total_activity", "apk_full_size"}, 0, strArr2, 27, 2);
        A02 = strArr2;
    }

    public C10140qs(PackageManager packageManager) {
        this.A00 = packageManager;
    }
}
