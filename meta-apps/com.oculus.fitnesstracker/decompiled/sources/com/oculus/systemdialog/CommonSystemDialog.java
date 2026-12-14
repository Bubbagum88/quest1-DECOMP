package com.oculus.systemdialog;

import android.util.Log;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* loaded from: classes2.dex */
public final class CommonSystemDialog {
    public static final /* synthetic */ CommonSystemDialog[] $VALUES;
    public static final CommonSystemDialog ABUSE_REPORT_ERROR_UNAVAILABLE;
    public static final CommonSystemDialog ABUSE_REPORT_ERROR_UNHANDLED;
    public static final CommonSystemDialog APP_DOWNLOAD_FAILURE_LOW_STORAGE;
    public static final CommonSystemDialog APP_LAUNCH_BLOCKED_CLOUD_STORAGE;
    public static final CommonSystemDialog APP_LAUNCH_BLOCKED_CONTROLLER_REQUIRED;
    public static final CommonSystemDialog APP_LAUNCH_BLOCKED_HANDS_REQUIRED;
    public static final CommonSystemDialog APP_LAUNCH_BLOCKED_MVAN_RESTRICTED;
    public static final CommonSystemDialog ENTERPRISE_CAST_TO_BROWSER_PIN;
    public static final CommonSystemDialog FACEBOOK_BLOCK;
    public static final CommonSystemDialog FILE_PICKER;
    public static final CommonSystemDialog INTEGRITY_LAUNCH_RESTRICTED;
    public static final CommonSystemDialog LIVESTREAM_SETTING;
    public static final CommonSystemDialog LOCAL_STREAM_PRIVACY_CHECK;
    public static final CommonSystemDialog LOCAL_STREAM_START;
    public static final CommonSystemDialog LOCAL_STREAM_STOP;
    public static final CommonSystemDialog LOCAL_STREAM_TO_BROWSER;
    public static final CommonSystemDialog MESSENGER_INTEGRITY;
    public static final CommonSystemDialog MVAN_LAUNCH_RESTRICTED;
    public static final CommonSystemDialog MVAN_LINK_RESTRICTED;
    public static final CommonSystemDialog MVAN_SIDELOADING_RESTRICTED;
    public static final CommonSystemDialog MVAN_SOCIAL_RESTRICTED;
    public static final CommonSystemDialog OCULUS_LINK_AVAILABLE;
    public static final CommonSystemDialog OCULUS_LINK_DISCONNECTED;
    public static final CommonSystemDialog PHYSICAL_TRACKED_KEYBOARD_CONNECTED;
    public static final CommonSystemDialog PHYSICAL_TRACKED_KEYBOARD_DEBUG_VIDPID;
    public static final CommonSystemDialog RE_AUTH;
    public static final CommonSystemDialog RE_AUTH_LAUNCH_CHECK_APP_LOCKED;
    public static final CommonSystemDialog SET_LOCAL_PHYSICAL_TRACKED_KEYBOARD;
    public static final CommonSystemDialog SET_REMOTE_PHYSICAL_TRACKED_KEYBOARD;
    public static final CommonSystemDialog SET_REMOVE_LOCK_MECHANISM;
    public static final String TAG = "CommonSystemDialog";
    public final String mDialogId;

    static {
        CommonSystemDialog commonSystemDialog = new CommonSystemDialog("ABUSE_REPORT_ERROR_UNAVAILABLE", 0, "common_system_dialog_abuse_report_error_unavailable");
        ABUSE_REPORT_ERROR_UNAVAILABLE = commonSystemDialog;
        CommonSystemDialog commonSystemDialog2 = new CommonSystemDialog("ABUSE_REPORT_ERROR_UNHANDLED", 1, "common_system_dialog_abuse_report_error_unhandled");
        ABUSE_REPORT_ERROR_UNHANDLED = commonSystemDialog2;
        CommonSystemDialog commonSystemDialog3 = new CommonSystemDialog("APP_DOWNLOAD_FAILURE_LOW_STORAGE", 2, "common_system_dialog_app_download_failure_low_storage");
        APP_DOWNLOAD_FAILURE_LOW_STORAGE = commonSystemDialog3;
        CommonSystemDialog commonSystemDialog4 = new CommonSystemDialog("APP_LAUNCH_BLOCKED_CLOUD_STORAGE", 3, "common_system_dialog_app_launch_blocked_cloud_storage");
        APP_LAUNCH_BLOCKED_CLOUD_STORAGE = commonSystemDialog4;
        CommonSystemDialog commonSystemDialog5 = new CommonSystemDialog("APP_LAUNCH_BLOCKED_CONTROLLER_REQUIRED", 4, "common_system_dialog_app_launch_blocked_controller_required");
        APP_LAUNCH_BLOCKED_CONTROLLER_REQUIRED = commonSystemDialog5;
        CommonSystemDialog commonSystemDialog6 = new CommonSystemDialog("APP_LAUNCH_BLOCKED_MVAN_RESTRICTED", 5, "common_system_dialog_app_launch_blocked_mvan_restricted");
        APP_LAUNCH_BLOCKED_MVAN_RESTRICTED = commonSystemDialog6;
        CommonSystemDialog commonSystemDialog7 = new CommonSystemDialog("APP_LAUNCH_BLOCKED_HANDS_REQUIRED", 6, "common_system_dialog_app_launch_blocked_hands_required");
        APP_LAUNCH_BLOCKED_HANDS_REQUIRED = commonSystemDialog7;
        CommonSystemDialog commonSystemDialog8 = new CommonSystemDialog("ENTERPRISE_CAST_TO_BROWSER_PIN", 7, "common_system_dialog_enterprise_cast_to_browser_pin");
        ENTERPRISE_CAST_TO_BROWSER_PIN = commonSystemDialog8;
        CommonSystemDialog commonSystemDialog9 = new CommonSystemDialog("FACEBOOK_BLOCK", 8, "common_system_dialog_facebook_block");
        FACEBOOK_BLOCK = commonSystemDialog9;
        CommonSystemDialog commonSystemDialog10 = new CommonSystemDialog("FILE_PICKER", 9, "common_system_dialog_file_picker");
        FILE_PICKER = commonSystemDialog10;
        CommonSystemDialog commonSystemDialog11 = new CommonSystemDialog("LIVESTREAM_SETTING", 10, "common_system_dialog_livestream_setting");
        LIVESTREAM_SETTING = commonSystemDialog11;
        CommonSystemDialog commonSystemDialog12 = new CommonSystemDialog("INTEGRITY_LAUNCH_RESTRICTED", 11, "common_system_dialog_integrity_launch_restricted");
        INTEGRITY_LAUNCH_RESTRICTED = commonSystemDialog12;
        CommonSystemDialog commonSystemDialog13 = new CommonSystemDialog("LOCAL_STREAM_PRIVACY_CHECK", 12, "common_system_dialog_local_stream_privacy_check");
        LOCAL_STREAM_PRIVACY_CHECK = commonSystemDialog13;
        CommonSystemDialog commonSystemDialog14 = new CommonSystemDialog("LOCAL_STREAM_START", 13, "common_system_dialog_local_stream_start");
        LOCAL_STREAM_START = commonSystemDialog14;
        CommonSystemDialog commonSystemDialog15 = new CommonSystemDialog("LOCAL_STREAM_STOP", 14, "common_system_dialog_local_stream_stop");
        LOCAL_STREAM_STOP = commonSystemDialog15;
        CommonSystemDialog commonSystemDialog16 = new CommonSystemDialog("LOCAL_STREAM_TO_BROWSER", 15, "common_system_dialog_local_stream_to_browser");
        LOCAL_STREAM_TO_BROWSER = commonSystemDialog16;
        CommonSystemDialog commonSystemDialog17 = new CommonSystemDialog("MESSENGER_INTEGRITY", 16, "common_system_dialog_messenger_integrity");
        MESSENGER_INTEGRITY = commonSystemDialog17;
        CommonSystemDialog commonSystemDialog18 = new CommonSystemDialog("MVAN_LAUNCH_RESTRICTED", 17, "common_system_dialog_mvan_launch_restricted");
        MVAN_LAUNCH_RESTRICTED = commonSystemDialog18;
        CommonSystemDialog commonSystemDialog19 = new CommonSystemDialog("MVAN_LINK_RESTRICTED", 18, "common_system_dialog_mvan_link_restricted");
        MVAN_LINK_RESTRICTED = commonSystemDialog19;
        CommonSystemDialog commonSystemDialog20 = new CommonSystemDialog("MVAN_SIDELOADING_RESTRICTED", 19, "common_system_dialog_mvan_sideloading_restricted");
        MVAN_SIDELOADING_RESTRICTED = commonSystemDialog20;
        CommonSystemDialog commonSystemDialog21 = new CommonSystemDialog("MVAN_SOCIAL_RESTRICTED", 20, "common_system_dialog_mvan_social_restricted");
        MVAN_SOCIAL_RESTRICTED = commonSystemDialog21;
        CommonSystemDialog commonSystemDialog22 = new CommonSystemDialog("OCULUS_LINK_AVAILABLE", 21, "common_system_dialog_oculus_link_available");
        OCULUS_LINK_AVAILABLE = commonSystemDialog22;
        CommonSystemDialog commonSystemDialog23 = new CommonSystemDialog("OCULUS_LINK_DISCONNECTED", 22, "common_system_dialog_oculus_link_disconnected");
        OCULUS_LINK_DISCONNECTED = commonSystemDialog23;
        CommonSystemDialog commonSystemDialog24 = new CommonSystemDialog("PHYSICAL_TRACKED_KEYBOARD_CONNECTED", 23, "common_system_dialog_physical_tracked_keyboard_connected");
        PHYSICAL_TRACKED_KEYBOARD_CONNECTED = commonSystemDialog24;
        CommonSystemDialog commonSystemDialog25 = new CommonSystemDialog("PHYSICAL_TRACKED_KEYBOARD_DEBUG_VIDPID", 24, "common_system_dialog_physical_tracked_keyboard_debug_vidpid");
        PHYSICAL_TRACKED_KEYBOARD_DEBUG_VIDPID = commonSystemDialog25;
        CommonSystemDialog commonSystemDialog26 = new CommonSystemDialog("RE_AUTH", 25, "common_system_dialog_re_auth");
        RE_AUTH = commonSystemDialog26;
        CommonSystemDialog commonSystemDialog27 = new CommonSystemDialog("RE_AUTH_LAUNCH_CHECK_APP_LOCKED", 26, "common_system_dialog_launch_check_app_locked_re_auth");
        RE_AUTH_LAUNCH_CHECK_APP_LOCKED = commonSystemDialog27;
        CommonSystemDialog commonSystemDialog28 = new CommonSystemDialog("SET_REMOVE_LOCK_MECHANISM", 27, "common_system_dialog_set_remove_lock_mechanism");
        SET_REMOVE_LOCK_MECHANISM = commonSystemDialog28;
        CommonSystemDialog commonSystemDialog29 = new CommonSystemDialog("SET_LOCAL_PHYSICAL_TRACKED_KEYBOARD", 28, "common_system_dialog_set_local_physical_tracked_keyboard");
        SET_LOCAL_PHYSICAL_TRACKED_KEYBOARD = commonSystemDialog29;
        CommonSystemDialog commonSystemDialog30 = new CommonSystemDialog("SET_REMOTE_PHYSICAL_TRACKED_KEYBOARD", 29, "common_system_dialog_set_remote_physical_tracked_keyboard");
        SET_REMOTE_PHYSICAL_TRACKED_KEYBOARD = commonSystemDialog30;
        CommonSystemDialog[] commonSystemDialogArr = new CommonSystemDialog[30];
        System.arraycopy(new CommonSystemDialog[]{commonSystemDialog, commonSystemDialog2, commonSystemDialog3, commonSystemDialog4, commonSystemDialog5, commonSystemDialog6, commonSystemDialog7, commonSystemDialog8, commonSystemDialog9, commonSystemDialog10, commonSystemDialog11, commonSystemDialog12, commonSystemDialog13, commonSystemDialog14, commonSystemDialog15, commonSystemDialog16, commonSystemDialog17, commonSystemDialog18, commonSystemDialog19, commonSystemDialog20, commonSystemDialog21, commonSystemDialog22, commonSystemDialog23, commonSystemDialog24, commonSystemDialog25, commonSystemDialog26, commonSystemDialog27}, 0, commonSystemDialogArr, 0, 27);
        System.arraycopy(new CommonSystemDialog[]{commonSystemDialog28, commonSystemDialog29, commonSystemDialog30}, 0, commonSystemDialogArr, 27, 3);
        $VALUES = commonSystemDialogArr;
    }

    public static CommonSystemDialog valueOf(String str) {
        return (CommonSystemDialog) Enum.valueOf(CommonSystemDialog.class, str);
    }

    public static CommonSystemDialog[] values() {
        return (CommonSystemDialog[]) $VALUES.clone();
    }

    public CommonSystemDialog(String str, int i, String str2) {
        this.mDialogId = str2;
    }

    public static CommonSystemDialog fromId(String str) {
        for (CommonSystemDialog commonSystemDialog : values()) {
            if (commonSystemDialog.getDialogId().equals(str)) {
                return commonSystemDialog;
            }
        }
        Log.w(TAG, String.format("Unexpected common system dialog ID \"%s\". Version mismatch?", str));
        return null;
    }

    public String getDialogId() {
        return this.mDialogId;
    }
}
