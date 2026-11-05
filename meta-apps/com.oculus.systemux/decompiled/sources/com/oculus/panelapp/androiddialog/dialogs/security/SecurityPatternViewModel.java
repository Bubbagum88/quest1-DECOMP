package com.oculus.panelapp.androiddialog.dialogs.security;

import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import androidx.databinding.library.baseAdapters.BR;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStep;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SecurityPatternViewModel extends BaseObservable {
    protected LockStep.SecurityLockDialogStep mSecurityLockDialogStep = LockStep.SecurityLockDialogStep.UNKNOWN;
    private boolean mIsForgotStepsVisible = false;
    private boolean mIsSetLockButtonsEnabled = false;
    private String mConfirmButtonText = "";
    private String mSecondaryButtonText = "";

    public void setSecurityLockDialogStep(LockStep.SecurityLockDialogStep securityLockDialogStep) {
        this.mSecurityLockDialogStep = securityLockDialogStep;
        updateViews();
    }

    public void updateViews() {
        notifyPropertyChanged(BR.isForgotStepsVisible);
        notifyPropertyChanged(BR.isSetLockButtonsEnabled);
        notifyPropertyChanged(BR.confirmButtonText);
        notifyPropertyChanged(BR.secondaryButtonText);
        notifyPropertyChanged(BR.isBackButtonVisible);
        notifyPropertyChanged(BR.isClearButtonVisible);
        notifyPropertyChanged(BR.isInfoTextVisible);
        notifyPropertyChanged(BR.isConfirmButtonVisible);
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
    public boolean getIsSetLockButtonsEnabled() {
        return this.mIsSetLockButtonsEnabled;
    }

    public void setIsSetLockButtonsEnabled(boolean z) {
        this.mIsSetLockButtonsEnabled = z;
        notifyPropertyChanged(BR.isSetLockButtonsEnabled);
    }

    @Bindable
    public String getConfirmButtonText() {
        return this.mConfirmButtonText;
    }

    public void setConfirmButtonText(String str) {
        this.mConfirmButtonText = str;
        notifyPropertyChanged(BR.confirmButtonText);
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
        return this.mIsForgotStepsVisible || this.mSecurityLockDialogStep == LockStep.SecurityLockDialogStep.VALIDATE || this.mSecurityLockDialogStep == LockStep.SecurityLockDialogStep.CONFIRM;
    }

    @Bindable
    public boolean getIsClearButtonVisible() {
        return this.mSecurityLockDialogStep == LockStep.SecurityLockDialogStep.SET;
    }

    @Bindable
    public boolean getIsConfirmButtonVisible() {
        return this.mSecurityLockDialogStep == LockStep.SecurityLockDialogStep.SET || this.mSecurityLockDialogStep == LockStep.SecurityLockDialogStep.CONFIRM;
    }

    @Bindable
    public boolean getIsInfoTextVisible() {
        return this.mSecurityLockDialogStep == LockStep.SecurityLockDialogStep.SET || this.mSecurityLockDialogStep == LockStep.SecurityLockDialogStep.CONFIRM;
    }
}
