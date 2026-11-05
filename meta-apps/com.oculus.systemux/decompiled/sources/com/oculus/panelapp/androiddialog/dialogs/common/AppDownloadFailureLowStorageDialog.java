package com.oculus.panelapp.androiddialog.dialogs.common;

import android.content.Context;
import android.content.res.Resources;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.systemdialog.CommonSystemDialog;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.vrshell.SystemUXRoute;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AppDownloadFailureLowStorageDialog implements CommonDialog {
    private final boolean mIsPrimaryUserForeground;

    public AppDownloadFailureLowStorageDialog(boolean z) {
        this.mIsPrimaryUserForeground = z;
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.CommonDialog
    public void initialize(Context context, final CommonDialogController commonDialogController) throws Resources.NotFoundException {
        context.getResources();
        String string = context.getResources().getString(R.string.app_download_failure_low_storage_body);
        String string2 = context.getResources().getString(R.string.app_download_failure_low_storage_body_secondary_user);
        if (!this.mIsPrimaryUserForeground) {
            string = string2;
        }
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(CommonSystemDialog.APP_DOWNLOAD_FAILURE_LOW_STORAGE.getDialogId(), context.getResources().getString(R.string.app_download_failure_low_storage_title), string);
        if (this.mIsPrimaryUserForeground) {
            dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", context.getResources().getString(R.string.app_download_failure_low_storage_continue)));
        }
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("close", context.getResources().getString(R.string.app_download_failure_low_storage_close)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("close"));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.-$$Lambda$AppDownloadFailureLowStorageDialog$k0AL3hTTh5183gx18KkIMxyJT4Q
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return AppDownloadFailureLowStorageDialog.lambda$initialize$0(commonDialogController, dialogResult);
            }
        });
        commonDialogController.updateDialog(dialogDefinitionCustom);
    }

    static /* synthetic */ boolean lambda$initialize$0(CommonDialogController commonDialogController, DialogResult dialogResult) {
        if ("continue".equals(dialogResult.getDialogAction())) {
            commonDialogController.sendCommandToShell("launch " + SystemUXRoute.STORAGE_MANAGER.path());
        }
        commonDialogController.sendResult(dialogResult.getDialogAction());
        return true;
    }
}
