package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class DialogActionSpaceSecondaryBinding extends C3xa {

    @NonNull
    public final ConstraintLayout actionSpaceSecondary;

    @NonNull
    public final OCButton actionSpaceSecondaryButton;

    @Bindable
    public String mButtonText;

    @Bindable
    public boolean mIsButtonEnabled;

    public abstract void setButtonText(@Nullable String str);

    public abstract void setIsButtonEnabled(boolean z);

    @Nullable
    public String getButtonText() {
        return this.mButtonText;
    }

    public boolean getIsButtonEnabled() {
        return this.mIsButtonEnabled;
    }

    public DialogActionSpaceSecondaryBinding(Object obj, View view, int i, ConstraintLayout constraintLayout, OCButton oCButton) {
        super(obj, view, i);
        this.actionSpaceSecondary = constraintLayout;
        this.actionSpaceSecondaryButton = oCButton;
    }

    @Deprecated
    public static DialogActionSpaceSecondaryBinding bind(@NonNull View view, @Nullable Object obj) {
        return (DialogActionSpaceSecondaryBinding) C3xa.bind(obj, view, R.layout.dialog_action_space_secondary);
    }

    @NonNull
    @Deprecated
    public static DialogActionSpaceSecondaryBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (DialogActionSpaceSecondaryBinding) C3xa.A0B(layoutInflater, R.layout.dialog_action_space_secondary, viewGroup, z, obj);
    }

    public static DialogActionSpaceSecondaryBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static DialogActionSpaceSecondaryBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static DialogActionSpaceSecondaryBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (DialogActionSpaceSecondaryBinding) C3xa.A0C(layoutInflater, obj, R.layout.dialog_action_space_secondary);
    }

    @NonNull
    public static DialogActionSpaceSecondaryBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
