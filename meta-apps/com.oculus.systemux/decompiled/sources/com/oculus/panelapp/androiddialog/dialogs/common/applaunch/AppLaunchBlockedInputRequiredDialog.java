package com.oculus.panelapp.androiddialog.dialogs.common.applaunch;

import android.content.Context;
import android.content.res.Resources;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.dialogs.common.CommonDialog;
import com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController;
import com.oculus.systemdialog.CommonSystemDialog;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import java.util.function.Consumer;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class AppLaunchBlockedInputRequiredDialog implements CommonDialog {
    private static final String ACTION_PASSTHROUGH = "passthrough";
    private static final long REQUEST_3DOF_DELAY_MS = 500;
    private static final int RSAPI_GUARDIAN_CONFIG_3DOF_MODE = 10;
    private static final int RSAPI_GUARDIAN_CONFIG_PARM_REALITY_TUNER_VALUE = 20;
    private static final String TAG = LoggingUtil.tag(AppLaunchBlockedInputRequiredDialog.class);
    protected CommonDialogController mCommonDialogController;
    private Context mContext;
    private long mLast3DofRequestTime;
    private String mPrimaryButtonAction;
    private int mResourceIdBody;
    private int mResourceIdBodyWithPassthroughPrompt;
    private int mResourceIdPrimaryButtonText;
    private int mResourceIdTitle;
    private boolean m3DofEnabled = false;
    private boolean mIsInputAcceptable = false;
    private boolean mPassthroughEnabled = false;

    protected abstract boolean getIsInputAcceptable(long j);

    @Initializer
    protected void setDialogState(int i, int i2, int i3) {
        this.mResourceIdTitle = i;
        this.mResourceIdBodyWithPassthroughPrompt = i2;
        this.mResourceIdBody = i3;
    }

    @Initializer
    protected void setPrimaryButtonState(int i, String str) {
        this.mResourceIdPrimaryButtonText = i;
        this.mPrimaryButtonAction = str;
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.CommonDialog
    @Initializer
    public void initialize(Context context, CommonDialogController commonDialogController) {
        this.mContext = context;
        this.mCommonDialogController = commonDialogController;
        this.mCommonDialogController.setOnInputFlags(new Consumer() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.applaunch.-$$Lambda$KEldllASLuerEArsk7TvYZeevrU
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                this.f$0.onInputFlags(((Long) obj).longValue());
            }
        });
        setDialogConfiguration();
        request3DofMode();
        requestPassthroughMode();
    }

    public void onAction(String str) {
        if ("passthrough".equals(str)) {
            this.mPassthroughEnabled = true;
            setDialogConfiguration();
        }
        this.mCommonDialogController.sendResult(str);
    }

    public final boolean doesActionCloseDialog(String str) {
        return !"passthrough".equals(str);
    }

    public final void onInputFlags(long j) {
        boolean isInputAcceptable = getIsInputAcceptable(j);
        if (this.mIsInputAcceptable != isInputAcceptable) {
            this.mIsInputAcceptable = isInputAcceptable;
            setDialogConfiguration();
        }
        if (System.currentTimeMillis() - this.mLast3DofRequestTime > 500) {
            request3DofMode();
        }
    }

    protected boolean allowPassthrough() {
        return (this.mPassthroughEnabled || this.m3DofEnabled) ? false : true;
    }

    private void setDialogConfiguration() {
        Resources resources = this.mContext.getResources();
        boolean zAllowPassthrough = allowPassthrough();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(CommonSystemDialog.APP_LAUNCH_BLOCKED_CONTROLLER_REQUIRED.getDialogId(), resources.getString(this.mResourceIdTitle), resources.getString(zAllowPassthrough ? this.mResourceIdBodyWithPassthroughPrompt : this.mResourceIdBody));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(this.mPrimaryButtonAction, resources.getString(this.mResourceIdPrimaryButtonText)).setDisabled(!this.mIsInputAcceptable));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        if (zAllowPassthrough) {
            DialogButtonText dialogButtonText = new DialogButtonText("passthrough", resources.getString(R.string.app_launch_blocked_dialog_passthrough));
            dialogButtonText.setDoesNotAutoClose();
            dialogDefinitionCustom.setSecondaryButton(dialogButtonText);
            dialogDefinitionCustom.setTertiaryButton(new DialogButtonText("cancel", resources.getString(R.string.app_launch_blocked_dialog_cancel)));
        } else {
            dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.app_launch_blocked_dialog_cancel)));
        }
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.applaunch.-$$Lambda$AppLaunchBlockedInputRequiredDialog$xKv-cLQw1VPHBM2AT_GRU6CBrDY
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$setDialogConfiguration$0$AppLaunchBlockedInputRequiredDialog(dialogResult);
            }
        });
        this.mCommonDialogController.updateDialog(dialogDefinitionCustom);
    }

    public /* synthetic */ boolean lambda$setDialogConfiguration$0$AppLaunchBlockedInputRequiredDialog(DialogResult dialogResult) {
        onAction(dialogResult.getDialogAction());
        return true;
    }

    private void request3DofMode() {
        boolean z = this.mCommonDialogController.getGuardianValue(10) > 0.0f;
        this.mLast3DofRequestTime = System.currentTimeMillis();
        if (this.m3DofEnabled != z) {
            this.m3DofEnabled = z;
            setDialogConfiguration();
        }
    }

    private void requestPassthroughMode() {
        boolean z = this.mCommonDialogController.getGuardianValue(20) > 0.0f;
        if (this.mPassthroughEnabled != z) {
            this.mPassthroughEnabled = z;
            setDialogConfiguration();
        }
    }
}
