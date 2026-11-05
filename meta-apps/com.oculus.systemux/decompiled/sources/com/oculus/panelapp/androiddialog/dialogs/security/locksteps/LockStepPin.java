package com.oculus.panelapp.androiddialog.dialogs.security.locksteps;

import android.content.Context;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.LockscreenManager;
import com.oculus.panelapp.androiddialog.AndroidDialogPanelApp;
import com.oculus.panelapp.androiddialog.databinding.SecurityPinLockDialogBinding;
import com.oculus.panelapp.androiddialog.dialogs.security.SecurityLogger;
import com.oculus.panelapp.androiddialog.dialogs.security.SecurityPinViewModel;
import com.oculus.panelapp.androiddialog.dialogs.security.lockpinview.SecurityLockPinView;
import com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStep;
import com.oculus.threadexecutors.BackgroundThreadExecutor;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class LockStepPin extends LockStep {
    protected SecurityPinLockDialogBinding mBinding;
    protected String mHelpText;
    protected String mSecondaryButtonText;
    protected SecurityLockPinView mSecurityLockPinView;
    protected SecurityPinViewModel mSecurityPinViewModel;
    protected String mTitleText;

    public LockStepPin(Context context, AndroidDialogPanelApp androidDialogPanelApp, SecurityPinViewModel securityPinViewModel, SecurityPinLockDialogBinding securityPinLockDialogBinding, SecurityLogger securityLogger, LockscreenManager lockscreenManager, @Nullable BackgroundThreadExecutor backgroundThreadExecutor, LockStep.SecurityLockDialogStepCallback securityLockDialogStepCallback, LockStep.SecurityLockDialogStep securityLockDialogStep) {
        super(context, androidDialogPanelApp, securityLogger, lockscreenManager, backgroundThreadExecutor, securityLockDialogStepCallback, securityLockDialogStep);
        this.mTitleText = "";
        this.mHelpText = "";
        this.mSecondaryButtonText = "";
        this.mSecurityPinViewModel = securityPinViewModel;
        this.mBinding = securityPinLockDialogBinding;
        this.mSecurityLockPinView = this.mBinding.securityPinView;
    }

    public void setTitle(String str) {
        this.mTitleText = str;
    }

    public void setHelpText(String str) {
        this.mHelpText = str;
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
    public String getSecondaryButtonText() {
        return this.mSecondaryButtonText;
    }
}
