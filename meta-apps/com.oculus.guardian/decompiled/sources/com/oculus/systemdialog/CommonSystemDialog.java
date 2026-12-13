package com.oculus.systemdialog;

import android.util.Log;

/* loaded from: classes.dex */
public enum CommonSystemDialog {
    ABUSE_REPORT_ERROR_UNAVAILABLE("common_system_dialog_abuse_report_error_unavailable"),
    ABUSE_REPORT_ERROR_UNHANDLED("common_system_dialog_abuse_report_error_unhandled"),
    APP_DOWNLOAD_FAILURE_LOW_STORAGE("common_system_dialog_app_download_failure_low_storage"),
    APP_LAUNCH_BLOCKED_CLOUD_STORAGE("common_system_dialog_app_launch_blocked_cloud_storage"),
    APP_LAUNCH_BLOCKED_CONTROLLER_REQUIRED("common_system_dialog_app_launch_blocked_controller_required"),
    APP_LAUNCH_BLOCKED_MVAN_RESTRICTED("common_system_dialog_app_launch_blocked_mvan_restricted"),
    APP_LAUNCH_BLOCKED_HANDS_REQUIRED("common_system_dialog_app_launch_blocked_hands_required"),
    ENTERPRISE_CAST_TO_BROWSER_PIN("common_system_dialog_enterprise_cast_to_browser_pin"),
    FACEBOOK_BLOCK("common_system_dialog_facebook_block"),
    FILE_PICKER("common_system_dialog_file_picker"),
    LIVESTREAM_SETTING("common_system_dialog_livestream_setting"),
    INTEGRITY_LAUNCH_RESTRICTED("common_system_dialog_integrity_launch_restricted"),
    LOCAL_STREAM_PRIVACY_CHECK("common_system_dialog_local_stream_privacy_check"),
    LOCAL_STREAM_START("common_system_dialog_local_stream_start"),
    LOCAL_STREAM_STOP("common_system_dialog_local_stream_stop"),
    LOCAL_STREAM_TO_BROWSER("common_system_dialog_local_stream_to_browser"),
    MESSENGER_INTEGRITY("common_system_dialog_messenger_integrity"),
    MVAN_LAUNCH_RESTRICTED("common_system_dialog_mvan_launch_restricted"),
    MVAN_LINK_RESTRICTED("common_system_dialog_mvan_link_restricted"),
    MVAN_SIDELOADING_RESTRICTED("common_system_dialog_mvan_sideloading_restricted"),
    MVAN_SOCIAL_RESTRICTED("common_system_dialog_mvan_social_restricted"),
    OCULUS_LINK_AVAILABLE("common_system_dialog_oculus_link_available"),
    OCULUS_LINK_DISCONNECTED("common_system_dialog_oculus_link_disconnected"),
    PHYSICAL_TRACKED_KEYBOARD_CONNECTED("common_system_dialog_physical_tracked_keyboard_connected"),
    PHYSICAL_TRACKED_KEYBOARD_DEBUG_VIDPID("common_system_dialog_physical_tracked_keyboard_debug_vidpid"),
    RE_AUTH("common_system_dialog_re_auth"),
    RE_AUTH_LAUNCH_CHECK_APP_LOCKED("common_system_dialog_launch_check_app_locked_re_auth"),
    SET_REMOVE_LOCK_MECHANISM("common_system_dialog_set_remove_lock_mechanism"),
    SET_LOCAL_PHYSICAL_TRACKED_KEYBOARD("common_system_dialog_set_local_physical_tracked_keyboard"),
    SET_REMOTE_PHYSICAL_TRACKED_KEYBOARD("common_system_dialog_set_remote_physical_tracked_keyboard");

    private static final String TAG = CommonSystemDialog.class.getSimpleName();
    private final String mDialogId;

    CommonSystemDialog(String dialogId) {
        this.mDialogId = dialogId;
    }

    public String getDialogId() {
        return this.mDialogId;
    }

    public static CommonSystemDialog fromId(String commonSystemDialogId) {
        for (CommonSystemDialog commonSystemDialog : values()) {
            if (commonSystemDialog.getDialogId().equals(commonSystemDialogId)) {
                return commonSystemDialog;
            }
        }
        Log.w(TAG, String.format("Unexpected common system dialog ID \"%s\". Version mismatch?", commonSystemDialogId));
        return null;
    }
}
