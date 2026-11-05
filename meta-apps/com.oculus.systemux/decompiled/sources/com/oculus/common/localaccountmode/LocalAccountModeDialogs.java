package com.oculus.common.localaccountmode;

import android.content.Context;
import android.content.res.Resources;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;

/* loaded from: classes.dex */
public class LocalAccountModeDialogs {
    private final Context mContext;
    private final Resources mResources;

    public LocalAccountModeDialogs(Context context) {
        this.mContext = context;
        this.mResources = context.getResources();
    }

    public DialogDefinitionCustom getConfirmEnterModeDialog() {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("local_account_mode_confirm_enter_lam_dialog", this.mResources.getString(R.string.local_account_mode_are_you_sure), this.mResources.getString(R.string.local_account_mode_confirm_entering_lam_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", this.mResources.getString(R.string.local_account_mode_continue)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", this.mResources.getString(R.string.local_account_mode_cancel)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        return dialogDefinitionCustom;
    }

    public DialogDefinitionCustom getConfirmExitModeDialog() {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("local_account_mode_confirm_exit_lam_dialog", this.mResources.getString(R.string.local_account_mode_are_you_sure), this.mResources.getString(R.string.local_account_mode_confirm_exiting_lam_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", this.mResources.getString(R.string.local_account_mode_continue)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", this.mResources.getString(R.string.local_account_mode_cancel)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        return dialogDefinitionCustom;
    }

    public DialogDefinitionCustom getLoggingOutSpinnerDialog() {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("local_account_mode_logging_out_dialog", this.mResources.getString(R.string.local_account_mode_logging_out), this.mResources.getString(R.string.local_account_mode_this_will_only_take_a_moment));
        dialogDefinitionCustom.setProgressSpinner();
        return dialogDefinitionCustom;
    }

    public DialogDefinitionCustom getSomethingWentWrongDialog() {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("local_account_mode_oops_something_went_wrong_dialog", this.mResources.getString(R.string.local_account_mode_oops_something_went_wrong), this.mResources.getString(R.string.local_account_mode_oops_descriptive_text));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("close", this.mResources.getString(R.string.local_account_mode_close)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("close"));
        return dialogDefinitionCustom;
    }
}
