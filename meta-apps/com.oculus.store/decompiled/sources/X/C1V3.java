package X;

import android.content.ContentValues;
import android.content.pm.PackageManager;
import android.database.Cursor;
import android.os.Trace;
import android.text.TextUtils;
import android.util.Log;
import java.util.HashMap;
import java.util.Map;
import java.util.Optional;

@Deprecated
/* renamed from: X.1V3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1V3 {
    public static final String[] A01;
    public static final String[] A02;
    public final PackageManager A00;

    static {
        String[] strArr = new String[55];
        System.arraycopy(new String[]{"is_demo_of", "platform", "app_media_capabilities", "play_modes", "category", "head_tracking", "grant_reason", "grant_time", "grant_expiration", "last_refresh", "current_langauge_pack", "internet_connection", "trusted_binary_status", "is_concept", "is_pwa", "is_tv_app", "is_test", "system_ui_as_overlay_mode", "medium_landscape_image", "logo_transparent_image", "auto_update_enabled", "application_organization_id", "duc_non_compliant", "access_feature_keys", "environment_source_id", "environment_source_display_name", "minimal_content_download_size"}, 0, strArr, 0, 27);
        System.arraycopy(new String[]{"app_2d_mode", "user_interaction_modes", "is_launch_restricted", "max_group_launch_capacity", "entitlement_origin", "allowed_play_time_secs", "trial_started", "iarc_age_rating_id", "report_method", "install_status", "is_app_level_age_check_enabled", "is_cloud_backup_enabled", "is_cloud_backup_in_progress", "is_update_dialog_enabled", "pre_downloaded_version_code", "pre_downloaded_version_name", "latest_pre_downloadable_version_code", "latest_pre_downloadable_version_name", "update_type", "augment_app_parent", "child_augment_apps", "shader_checksum_hash", "sequence_number", "current_trial_activity", "ent_active_state", "is_side_loaded", "boundary_type_preference"}, 0, strArr, 27, 27);
        System.arraycopy(new String[]{"hidden_surfaces"}, 0, strArr, 54, 1);
        A01 = strArr;
        String[] strArr2 = new String[29];
        System.arraycopy(new String[]{"user_id", "item_id", "name", "comfort_rating", "application_grouping_id", "image_source_square", "image_source_main", "image_source_tiny", "small_landscape_image", "package_name", "latest_version_code", "latest_version_name", "latest_target_sdk_version", "installation_size", "downloaded_size", "android_permissions", "installable_on_external_storage", "status", "cloud_storage_status", "supported_input_devices", "entitlement_hash", "app_scoped_user_id", "recent_activity", "unseen", "min_recommended_version_code", "min_required_version_code", "microphone_usage"}, 0, strArr2, 0, 27);
        System.arraycopy(new String[]{"total_activity", "apk_full_size"}, 0, strArr2, 27, 2);
        A02 = strArr2;
    }

    public C1V3(PackageManager packageManager) {
        this.A00 = packageManager;
    }

    public static final ContentValues A00(C1V2 c1v2) {
        ContentValues contentValues;
        try {
            Trace.beginSection("toContentValues");
            String str = c1v2.A00;
            if (TextUtils.isEmpty(str)) {
                Log.e("AppConverter", "Invalid app editor received, returning a null content values pack");
                contentValues = new ContentValues();
            } else {
                contentValues = new ContentValues();
                contentValues.put("package_name", str);
                Optional<C1VP> optional = c1v2.A0I;
                if (optional.isPresent()) {
                    contentValues.put("status", optional.get().name());
                }
                Optional<C1VM> optional2 = c1v2.A02;
                if (optional2.isPresent()) {
                    contentValues.put("cloud_storage_status", optional2.get().name());
                }
                Optional<Long> optional3 = c1v2.A05;
                if (optional3.isPresent()) {
                    contentValues.put("downloaded_size", optional3.get());
                }
                Optional<Long> optional4 = c1v2.A0E;
                if (optional4.isPresent()) {
                    contentValues.put("minimal_content_download_size", optional4.get());
                }
                Optional<Long> optional5 = c1v2.A04;
                if (optional5.isPresent()) {
                    contentValues.put("installation_size", optional5.get());
                }
                Optional<String> optional6 = c1v2.A01;
                if (optional6.isPresent()) {
                    contentValues.put("app_scoped_user_id", optional6.get());
                }
                Optional<Boolean> optional7 = c1v2.A0A;
                if (optional7.isPresent()) {
                    contentValues.put("unseen", Integer.valueOf(optional7.get().booleanValue() ? 1 : 0));
                }
                if (c1v2.A0H.isPresent()) {
                    contentValues.put("recent_activity", c1v2.A0H.get());
                }
                Optional<Long> optional8 = c1v2.A0J;
                if (optional8.isPresent()) {
                    contentValues.put("total_activity", optional8.get());
                }
                Optional<Long> optional9 = c1v2.A03;
                if (optional9.isPresent()) {
                    contentValues.put("current_trial_activity", optional9.get());
                }
                Optional<String> optional10 = c1v2.A0B;
                if (optional10.isPresent()) {
                    contentValues.put("current_langauge_pack", optional10.get());
                }
                Optional<String> optional11 = c1v2.A0L;
                if (optional11.isPresent()) {
                    contentValues.put("trusted_binary_status", optional11.get());
                }
                Optional<Boolean> optional12 = c1v2.A0K;
                if (optional12.isPresent()) {
                    contentValues.put("trial_started", Integer.valueOf(optional12.get().booleanValue() ? 1 : 0));
                }
                Optional<String> optional13 = c1v2.A06;
                if (optional13.isPresent()) {
                    contentValues.put("install_status", optional13.get());
                }
                Optional<Boolean> optional14 = c1v2.A07;
                if (optional14.isPresent()) {
                    contentValues.put("is_cloud_backup_in_progress", Integer.valueOf(optional14.get().booleanValue() ? 1 : 0));
                }
                Optional<Long> optional15 = c1v2.A0C;
                if (optional15.isPresent()) {
                    contentValues.put("latest_version_code", optional15.get());
                }
                Optional<String> optional16 = c1v2.A0D;
                if (optional16.isPresent()) {
                    contentValues.put("latest_version_name", optional16.get());
                }
                Optional<Long> optional17 = c1v2.A0F;
                if (optional17.isPresent()) {
                    contentValues.put("pre_downloaded_version_code", optional17.get());
                }
                Optional<String> optional18 = c1v2.A0G;
                if (optional18.isPresent()) {
                    contentValues.put("pre_downloaded_version_name", optional18.get());
                }
                Optional<C1V9> optional19 = c1v2.A0M;
                if (optional19.isPresent()) {
                    contentValues.put("update_type", optional19.get().name());
                }
                Optional<Boolean> optional20 = c1v2.A09;
                if (optional20.isPresent()) {
                    contentValues.put("is_side_loaded", Integer.valueOf(optional20.get().booleanValue() ? 1 : 0));
                }
            }
            return contentValues;
        } finally {
            Trace.endSection();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:168:0x052b  */
    /* JADX WARN: Removed duplicated region for block: B:220:0x05e9  */
    /* JADX WARN: Removed duplicated region for block: B:234:0x061d  */
    /* JADX WARN: Removed duplicated region for block: B:290:0x071b  */
    /* JADX WARN: Removed duplicated region for block: B:363:0x081f  */
    /* JADX WARN: Removed duplicated region for block: B:371:0x083c  */
    /* JADX WARN: Removed duplicated region for block: B:379:0x0859  */
    /* JADX WARN: Removed duplicated region for block: B:386:0x0874  */
    /* JADX WARN: Removed duplicated region for block: B:463:0x09a8  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C1V5 A01(android.database.Cursor r126, X.C1V3 r127, java.util.Map r128, java.util.Map r129, java.util.Map r130) {
        /*
            Method dump skipped, instructions count: 2666
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1V3.A01(android.database.Cursor, X.1V3, java.util.Map, java.util.Map, java.util.Map):X.1V5");
    }

    public static Map<String, Integer> A02(Cursor cursor, String[] strArr) {
        HashMap map = new HashMap(strArr.length * 2);
        for (String str : strArr) {
            map.put(str, Integer.valueOf(cursor.getColumnIndex(str)));
        }
        return map;
    }
}
