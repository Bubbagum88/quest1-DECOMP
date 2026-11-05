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
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.dialogs.security.SecurityPinViewModel;
import com.oculus.panelapp.androiddialog.dialogs.security.lockpinview.SecurityLockPinView;

/* loaded from: classes.dex */
public abstract class SecurityPinLockDialogBinding extends ViewDataBinding {

    @NonNull
    public final OCBackButton backButton;

    @Bindable
    protected SecurityPinViewModel mViewModel;

    @NonNull
    public final OCButton secondaryButton;

    @NonNull
    public final SecurityLockPinView securityPinView;

    public abstract void setViewModel(@Nullable SecurityPinViewModel securityPinViewModel);

    protected SecurityPinLockDialogBinding(Object obj, View view, int i, OCBackButton oCBackButton, OCButton oCButton, SecurityLockPinView securityLockPinView) {
        super(obj, view, i);
        this.backButton = oCBackButton;
        this.secondaryButton = oCButton;
        this.securityPinView = securityLockPinView;
    }

    @Nullable
    public SecurityPinViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static SecurityPinLockDialogBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SecurityPinLockDialogBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SecurityPinLockDialogBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.security_pin_lock_dialog, viewGroup, z, obj);
    }

    @NonNull
    public static SecurityPinLockDialogBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SecurityPinLockDialogBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SecurityPinLockDialogBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.security_pin_lock_dialog, null, false, obj);
    }

    public static SecurityPinLockDialogBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static SecurityPinLockDialogBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SecurityPinLockDialogBinding) bind(obj, view, R.layout.security_pin_lock_dialog);
    }
}
