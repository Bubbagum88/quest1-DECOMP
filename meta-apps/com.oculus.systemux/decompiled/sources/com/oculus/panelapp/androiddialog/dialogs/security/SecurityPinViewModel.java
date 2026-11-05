package com.oculus.panelapp.androiddialog.dialogs.security;

import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import androidx.databinding.library.baseAdapters.BR;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStep;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SecurityPinViewModel extends BaseObservable {
    protected LockStep.SecurityLockDialogStep mSecurityLockDialogStep = LockStep.SecurityLockDialogStep.UNKNOWN;
    private boolean mIsForgotStepsVisible = false;
    private String mSecondaryButtonText = "";

    public void setSecurityLockDialogStep(LockStep.SecurityLockDialogStep securityLockDialogStep) {
        this.mSecurityLockDialogStep = securityLockDialogStep;
        updateViews();
    }

    public void updateViews() {
        notifyPropertyChanged(BR.isForgotStepsVisible);
        notifyPropertyChanged(BR.isBackButtonVisible);
    }

    @Bindable
    public boolean getIsForgotStepsVisible() {
        return this.mIsForgotStepsVisible && this.mSecurityLockDialogStep == LockStep.SecurityLockDialogStep.VALIDATE;
    }

    public void setIsForgotStepsVisible(boolean z) {
        this.mIsForgotStepsVisible = z;
        notifyPropertyChanged(BR.isForgotStepsVisible);
    }

    @Bindable
    public String getSecondaryButtonText() {
        return this.mSecondaryButtonText;
    }

    public void setSecondaryButtonText(String str) {
        this.mSecondaryButtonText = str;
        notifyPropertyChanged(BR.secondaryButtonText);
    }

    @Bindable
    public boolean getIsBackButtonVisible() {
        return this.mIsForgotStepsVisible || this.mSecurityLockDialogStep == LockStep.SecurityLockDialogStep.VALIDATE || this.mSecurityLockDialogStep == LockStep.SecurityLockDialogStep.CONFIRM || this.mSecurityLockDialogStep == LockStep.SecurityLockDialogStep.SET;
    }
}
