package com.oculus.panelapp.androiddialog.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCInfo;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.dialogs.security.SecurityPatternViewModel;
import com.oculus.panelapp.androiddialog.dialogs.security.lockpatternview.SecurityLockPatternView;

/* loaded from: classes.dex */
public abstract class SecurityPatternLockDialogBinding extends ViewDataBinding {

    @NonNull
    public final OCBackButton backButton;

    @NonNull
    public final OCButton clearButton;

    @NonNull
    public final OCButton confirmButton;

    @NonNull
    public final LockDialogForgotStepsBinding forgotSteps;

    @NonNull
    public final OCInfo infoMessage;

    @Bindable
    protected SecurityPatternViewModel mViewModel;

    @NonNull
    public final OCButton secondaryButton;

    @NonNull
    public final SecurityLockPatternView securityPatternView;

    public abstract void setViewModel(@Nullable SecurityPatternViewModel securityPatternViewModel);

    protected SecurityPatternLockDialogBinding(Object obj, View view, int i, OCBackButton oCBackButton, OCButton oCButton, OCButton oCButton2, LockDialogForgotStepsBinding lockDialogForgotStepsBinding, OCInfo oCInfo, OCButton oCButton3, SecurityLockPatternView securityLockPatternView) {
        super(obj, view, i);
        this.backButton = oCBackButton;
        this.clearButton = oCButton;
        this.confirmButton = oCButton2;
        this.forgotSteps = lockDialogForgotStepsBinding;
        setContainedBinding(this.forgotSteps);
        this.infoMessage = oCInfo;
        this.secondaryButton = oCButton3;
        this.securityPatternView = securityLockPatternView;
    }

    @Nullable
    public SecurityPatternViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static SecurityPatternLockDialogBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SecurityPatternLockDialogBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SecurityPatternLockDialogBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.security_pattern_lock_dialog, viewGroup, z, obj);
    }

    @NonNull
    public static SecurityPatternLockDialogBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SecurityPatternLockDialogBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SecurityPatternLockDialogBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.security_pattern_lock_dialog, null, false, obj);
    }

    public static SecurityPatternLockDialogBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static SecurityPatternLockDialogBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SecurityPatternLockDialogBinding) bind(obj, view, R.layout.security_pattern_lock_dialog);
    }
}
