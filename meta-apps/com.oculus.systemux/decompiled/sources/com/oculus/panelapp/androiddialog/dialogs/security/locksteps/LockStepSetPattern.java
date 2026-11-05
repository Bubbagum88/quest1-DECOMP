package com.oculus.panelapp.androiddialog.dialogs.security.locksteps;

import android.content.Context;
import android.text.TextUtils;
import android.view.View;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCInfo;
import com.oculus.ocui.OCLink;
import com.oculus.os.LockscreenManager;
import com.oculus.panelapp.androiddialog.AndroidDialogPanelApp;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.databinding.SecurityPatternLockDialogBinding;
import com.oculus.panelapp.androiddialog.dialogs.security.SecurityLockDialog;
import com.oculus.panelapp.androiddialog.dialogs.security.SecurityLogger;
import com.oculus.panelapp.androiddialog.dialogs.security.SecurityPatternViewModel;
import com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStep;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LockStepSetPattern extends LockStepPattern {
    public LockStepSetPattern(Context context, AndroidDialogPanelApp androidDialogPanelApp, SecurityPatternViewModel securityPatternViewModel, SecurityPatternLockDialogBinding securityPatternLockDialogBinding, SecurityLogger securityLogger, LockscreenManager lockscreenManager, LockStep.SecurityLockDialogStepCallback securityLockDialogStepCallback, String str) {
        super(context, androidDialogPanelApp, securityPatternViewModel, securityPatternLockDialogBinding, securityLogger, lockscreenManager, null, securityLockDialogStepCallback, LockStep.SecurityLockDialogStep.SET);
        setTitle(this.mContext.getString(R.string.set_lock_dialog_title));
        setConfirmButtonText(this.mContext.getString(R.string.set_lock_dialog_continue));
        if (str.equals(SecurityLockDialog.FLOW_ADD_USER)) {
            setHelpText(this.mContext.getString(R.string.set_lock_pattern_dialog_content_add_user_flow));
            setSecondaryButtonText(this.mContext.getString(R.string.set_remove_lock_dialog_skip_button));
        } else if (str.equals(SecurityLockDialog.FLOW_SECONDARY_USER_NUX)) {
            setTitle(this.mContext.getString(R.string.set_lock_dialog_title_secondary_user_nux));
            setHelpText(this.mContext.getString(R.string.set_lock_dialog_content_add_secondary_user_nux_flow));
            setSecondaryButtonText(this.mContext.getString(R.string.set_remove_lock_dialog_skip_button));
        } else {
            setHelpText(this.mContext.getString(R.string.set_lock_dialog_content));
            setSecondaryButtonText(this.mContext.getString(R.string.set_remove_lock_dialog_cancel_button));
        }
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStep
    public void initialize() {
        this.mLogger.setTelemetryScreen(SecurityLogger.EXTRA_SCREEN_VALUE_SET_PATTERN);
        this.mSecurityLockPatternView.setTitle(this.mTitleText);
        this.mSecurityLockPatternView.setHelpText(this.mHelpText);
        this.mSecurityLockPatternView.setTryAgainText("");
        this.mSecurityLockPatternView.disableClearingHelpOnPatternDetected();
        this.mBinding.secondaryButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.locksteps.-$$Lambda$LockStepSetPattern$HroKKvXh-51gBv6IneEgJdncRoI
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$0$LockStepSetPattern(view);
            }
        });
        this.mBinding.clearButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.locksteps.-$$Lambda$LockStepSetPattern$LrdyK3szZXZjUHc-Henrijk80KQ
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$1$LockStepSetPattern(view);
            }
        });
        OCInfo oCInfo = this.mBinding.infoMessage;
        final AndroidDialogPanelApp androidDialogPanelApp = this.mPanelApp;
        androidDialogPanelApp.getClass();
        oCInfo.setLinkHandler(new OCLink.OCLinkHandler() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.locksteps.-$$Lambda$eQZzkgjFIy9SrYtwt9LDfIaVha0
            @Override // com.oculus.ocui.OCLink.OCLinkHandler
            public final void open(String str, String str2) {
                androidDialogPanelApp.actionNavigate(str, str2);
            }
        });
        this.mBinding.confirmButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.locksteps.-$$Lambda$LockStepSetPattern$meq5OI0cqDTfBjY_LbtYJCPAFWs
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$2$LockStepSetPattern(view);
            }
        });
        this.mSecurityPatternViewModel.setConfirmButtonText(this.mConfirmButtonText);
        this.mSecurityPatternViewModel.setSecondaryButtonText(this.mSecondaryButtonText);
        clearPattern();
        this.mLogger.logLockVisibility();
    }

    public /* synthetic */ void lambda$initialize$0$LockStepSetPattern(View view) {
        closeDialog();
    }

    public /* synthetic */ void lambda$initialize$1$LockStepSetPattern(View view) {
        clearPattern();
    }

    public /* synthetic */ void lambda$initialize$2$LockStepSetPattern(View view) {
        onConfirmButtonClick();
    }

    @VisibleForTesting
    protected void clearPattern() {
        this.mSecurityLockPatternView.lambda$onIncorrectPattern$0$SecurityLockPatternView();
        this.mSecurityPatternViewModel.setIsSetLockButtonsEnabled(false);
        if (this.mSecurityLockDialogStepCallback != null) {
            this.mSecurityLockDialogStepCallback.cacheNewCredential("");
        }
    }

    @VisibleForTesting
    protected void onConfirmButtonClick() {
        this.mLogger.logSetPatternAction(false, false);
        if (this.mSecurityLockDialogStepCallback != null) {
            this.mSecurityLockDialogStepCallback.onNextStep();
        }
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStep
    public void onLegalCredentialEntered(String str) {
        if (TextUtils.isEmpty(str)) {
            clearPattern();
            return;
        }
        if (this.mSecurityLockDialogStepCallback != null) {
            this.mSecurityLockDialogStepCallback.cacheNewCredential(str);
        }
        this.mSecurityLockPatternView.disable();
        this.mSecurityPatternViewModel.setIsSetLockButtonsEnabled(true);
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStep
    public void onBackPressed() {
        closeDialog();
    }
}
