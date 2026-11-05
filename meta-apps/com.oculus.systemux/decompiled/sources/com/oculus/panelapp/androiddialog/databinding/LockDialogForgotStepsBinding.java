package com.oculus.panelapp.androiddialog.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.androiddialog.R;

/* loaded from: classes.dex */
public abstract class LockDialogForgotStepsBinding extends ViewDataBinding {

    @NonNull
    public final OCTextView forgotContentStep1;

    @NonNull
    public final OCTextView forgotContentStep2;

    @NonNull
    public final OCTextView forgotContentStep3;

    @NonNull
    public final OCTextView forgotContentStep4;

    @NonNull
    public final OCTextView forgotFooterWarning;

    @NonNull
    public final OCTextView forgotIntroductionStep;

    @NonNull
    public final OCTextView forgotSubtitle;

    @NonNull
    public final OCTextView forgotTitle;

    protected LockDialogForgotStepsBinding(Object obj, View view, int i, OCTextView oCTextView, OCTextView oCTextView2, OCTextView oCTextView3, OCTextView oCTextView4, OCTextView oCTextView5, OCTextView oCTextView6, OCTextView oCTextView7, OCTextView oCTextView8) {
        super(obj, view, i);
        this.forgotContentStep1 = oCTextView;
        this.forgotContentStep2 = oCTextView2;
        this.forgotContentStep3 = oCTextView3;
        this.forgotContentStep4 = oCTextView4;
        this.forgotFooterWarning = oCTextView5;
        this.forgotIntroductionStep = oCTextView6;
        this.forgotSubtitle = oCTextView7;
        this.forgotTitle = oCTextView8;
    }

    @NonNull
    public static LockDialogForgotStepsBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LockDialogForgotStepsBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (LockDialogForgotStepsBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.lock_dialog_forgot_steps, viewGroup, z, obj);
    }

    @NonNull
    public static LockDialogForgotStepsBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LockDialogForgotStepsBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (LockDialogForgotStepsBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.lock_dialog_forgot_steps, null, false, obj);
    }

    public static LockDialogForgotStepsBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static LockDialogForgotStepsBinding bind(@NonNull View view, @Nullable Object obj) {
        return (LockDialogForgotStepsBinding) bind(obj, view, R.layout.lock_dialog_forgot_steps);
    }
}
