package com.oculus.panelapp.profile;

import android.content.Context;
import android.content.res.Resources;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionBase;
import com.oculus.systemdialog.DialogDefinitionCustom;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ProfileDialogs {
    public static final String CANCEL_ACTION = "cancel";
    public static final String CONFIRM_ACTION = "confirm";
    public static final String CONTINUE_ACTION = "continue";
    public static final String RETRY_ACTION = "retry";
    private static final int USERNAME_CHANGED_RECENTLY_ERROR_CODE = 1891232;

    public static DialogDefinitionBase getUnfriendDialog(Resources resources, String str) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("anytime_tablet_profile_unfriend", resources.getString(R.string.anytime_tablet_profile_dialog_unfriend_title, str), resources.getString(R.string.anytime_tablet_profile_dialog_unfriend_body, str));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(CONFIRM_ACTION, resources.getString(R.string.anytime_tablet_profile_unfriend_button)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.anytime_tablet_profile_dialog_cancel_button)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionBase getBlockDialog(Context context, String str) throws Resources.NotFoundException {
        String string;
        Resources resources = context.getResources();
        String string2 = resources.getString(R.string.anytime_tablet_profile_dialog_block_title, str);
        if (DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.RENAME_PARTY_TO_CALL)) {
            string = resources.getString(R.string.anytime_tablet_profile_dialog_block_body_with_call_rename);
        } else {
            string = resources.getString(R.string.anytime_tablet_profile_dialog_block_body);
        }
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("anytime_tablet_profile_block", string2, string);
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(CONFIRM_ACTION, resources.getString(R.string.anytime_tablet_profile_block)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.anytime_tablet_profile_dialog_cancel_button)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionBase getCancelFriendRequestDialog(Resources resources) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("anytime_tablet_profile_cancel_friend_request", resources.getString(R.string.anytime_tablet_profile_dialog_cancel_friend_request_title), resources.getString(R.string.anytime_tablet_profile_dialog_cancel_friend_request_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(CONFIRM_ACTION, resources.getString(R.string.anytime_tablet_profile_cancel_friend_request_button)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.anytime_tablet_profile_dialog_close_button)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionBase getOfflineDialog(Resources resources) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("anytime_tablet_profile_modal_edit_avatar_offline", resources.getString(R.string.anytime_tablet_profile_offline_dialog_title), resources.getString(R.string.anytime_tablet_profile_offline_dialog_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(CONFIRM_ACTION, resources.getString(R.string.anytime_tablet_profile_offline_dialog_button)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton(CONFIRM_ACTION));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionBase getBioUpdateFailedDialog(Resources resources) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("anytime_tablet_social_modal_update_bio_failed", resources.getString(R.string.anytime_tablet_profile_update_bio_failed_title), resources.getString(R.string.anytime_tablet_profile_update_bio_failed_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(RETRY_ACTION, resources.getString(R.string.anytime_tablet_profile_update_bio_failed_retry)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.anytime_tablet_profile_update_bio_failed_cancel)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionBase getUsernameUpdateFailedDialog(Resources resources, int i) {
        DialogDefinitionCustom dialogDefinitionCustom;
        if (i == USERNAME_CHANGED_RECENTLY_ERROR_CODE) {
            dialogDefinitionCustom = new DialogDefinitionCustom("anytime_tablet_social_modal_update_username_changed_recently_failed", resources.getString(R.string.anytime_tablet_profile_update_username_failed_title), resources.getString(R.string.anytime_tablet_profile_update_username_changed_recently_failed_body));
        } else {
            dialogDefinitionCustom = new DialogDefinitionCustom("anytime_tablet_social_modal_update_username_failed", resources.getString(R.string.anytime_tablet_profile_update_username_failed_title), resources.getString(R.string.anytime_tablet_profile_update_username_failed_body));
        }
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(RETRY_ACTION, resources.getString(R.string.anytime_tablet_profile_update_bio_failed_retry)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.anytime_tablet_profile_update_bio_failed_cancel)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionBase getSwitchAccountDialog(Resources resources) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("profile_switch_account", resources.getString(R.string.anytime_tablet_profile_switch_account_dialog_title), resources.getString(R.string.anytime_tablet_profile_switch_account_dialog_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.anytime_tablet_profile_switch_account_dialog_button)));
        dialogDefinitionCustom.setBackButton(new DialogButton("cancel"));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        return dialogDefinitionCustom;
    }
}
