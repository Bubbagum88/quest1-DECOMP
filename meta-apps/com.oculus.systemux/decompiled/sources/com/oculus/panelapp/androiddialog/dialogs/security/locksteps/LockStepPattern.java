package com.oculus.panelapp.androiddialog.dialogs.security.locksteps;

import android.content.Context;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.LockscreenManager;
import com.oculus.panelapp.androiddialog.AndroidDialogPanelApp;
import com.oculus.panelapp.androiddialog.databinding.SecurityPatternLockDialogBinding;
import com.oculus.panelapp.androiddialog.dialogs.security.SecurityLogger;
import com.oculus.panelapp.androiddialog.dialogs.security.SecurityPatternViewModel;
import com.oculus.panelapp.androiddialog.dialogs.security.lockpatternview.SecurityLockPatternView;
import com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStep;
import com.oculus.threadexecutors.BackgroundThreadExecutor;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class LockStepPattern extends LockStep {
    protected SecurityPatternLockDialogBinding mBinding;
    protected String mConfirmButtonText;
    protected String mHelpText;
    protected String mIncorrectPatternText;
    protected String mSecondaryButtonText;
    protected SecurityLockPatternView mSecurityLockPatternView;
    protected SecurityPatternViewModel mSecurityPatternViewModel;
    protected String mTitleText;

    public LockStepPattern(Context context, AndroidDialogPanelApp androidDialogPanelApp, SecurityPatternViewModel securityPatternViewModel, SecurityPatternLockDialogBinding securityPatternLockDialogBinding, SecurityLogger securityLogger, LockscreenManager lockscreenManager, @Nullable BackgroundThreadExecutor backgroundThreadExecutor, LockStep.SecurityLockDialogStepCallback securityLockDialogStepCallback, LockStep.SecurityLockDialogStep securityLockDialogStep) {
        super(context, androidDialogPanelApp, securityLogger, lockscreenManager, backgroundThreadExecutor, securityLockDialogStepCallback, securityLockDialogStep);
        this.mTitleText = "";
        this.mHelpText = "";
        this.mIncorrectPatternText = "";
        this.mConfirmButtonText = "";
        this.mSecondaryButtonText = "";
        this.mSecurityPatternViewModel = securityPatternViewModel;
        this.mBinding = securityPatternLockDialogBinding;
        this.mSecurityLockPatternView = this.mBinding.securityPatternView;
    }

    public void setTitle(String str) {
        this.mTitleText = str;
    }

    public void setHelpText(String str) {
        this.mHelpText = str;
    }

    public void setIncorrectPatternText(String str) {
        this.mIncorrectPatternText = str;
    }

    public void setConfirmButtonText(String str) {
        this.mConfirmButtonText = str;
    }

    public void setSecondaryButtonText(String str) {
        this.mSecondaryButtonText = str;
    }

    @VisibleForTesting
    public String getTitleText() {
        return this.mTitleText;
    }

    @VisibleForTesting
    public String getHelpText() {
        return this.mHelpText;
    }

    @VisibleForTesting
    public String getConfirmButtonText() {
        return this.mConfirmButtonText;
    }

    @VisibleForTesting
    public String getSecondaryButtonText() {
        return this.mSecondaryButtonText;
    }
}
