package com.oculus.panelapp.androiddialog;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController;
import com.oculus.panelapp.androiddialog.dialogs.custom.CustomDialog;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.SystemUXRoute;
import java.util.function.Consumer;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
class CommonDialogControllerImpl implements CommonDialogController {
    private final CustomDialog mCustomDialog;

    @Nullable
    private Consumer<Long> mOnInputFlags = null;

    @Nullable
    private Consumer<String> mOnIpc = null;
    private final AndroidDialogPanelApp mPanelApp;
    private final UiThreadExecutor mUiThreadExecutor;

    CommonDialogControllerImpl(AndroidDialogPanelApp androidDialogPanelApp, CustomDialog customDialog, UiThreadExecutor uiThreadExecutor) {
        this.mPanelApp = androidDialogPanelApp;
        this.mCustomDialog = customDialog;
        this.mUiThreadExecutor = uiThreadExecutor;
    }

    public /* synthetic */ void lambda$updateDialog$0$CommonDialogControllerImpl(DialogDefinitionCustom dialogDefinitionCustom) {
        this.mCustomDialog.update(dialogDefinitionCustom);
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController
    public void updateDialog(final DialogDefinitionCustom dialogDefinitionCustom) {
        this.mUiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.androiddialog.-$$Lambda$CommonDialogControllerImpl$76gEE89sPITxRnpuSbyGSX_pDJ0
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$updateDialog$0$CommonDialogControllerImpl(dialogDefinitionCustom);
            }
        });
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController
    public void sendCommandToShell(String str) {
        this.mPanelApp.getCommandChannel().sendCommand(str);
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController
    public void sendResult(String str) {
        this.mPanelApp.sendResult(str);
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController
    public void launch(SystemUXRoute systemUXRoute) {
        this.mPanelApp.getCommandChannel().launch(systemUXRoute.path(), "");
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController
    public void launch(SystemUXRoute systemUXRoute, String str) {
        this.mPanelApp.getCommandChannel().launch(systemUXRoute.path(), str);
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController
    public String getEnvironmentArg(String str) {
        return this.mPanelApp.getEnvironmentArg(str);
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController
    public float getGuardianValue(int i) {
        return this.mPanelApp.getGuardianValue(i);
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController
    public void setOnInputFlags(Consumer<Long> consumer) {
        this.mOnInputFlags = consumer;
    }

    public void onInputFlags(long j) {
        Consumer<Long> consumer = this.mOnInputFlags;
        if (consumer != null) {
            consumer.accept(Long.valueOf(j));
        }
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController
    public void setOnIpc(Consumer<String> consumer) {
        this.mOnIpc = consumer;
    }

    public void onIpc(String str) {
        Consumer<String> consumer = this.mOnIpc;
        if (consumer != null) {
            consumer.accept(str);
        }
    }
}
