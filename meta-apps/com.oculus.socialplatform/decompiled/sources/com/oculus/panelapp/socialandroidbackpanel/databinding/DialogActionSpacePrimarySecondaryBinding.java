package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class DialogActionSpacePrimarySecondaryBinding extends C3xa {

    @NonNull
    public final OCButton actionSpacePrimaryButton;

    @NonNull
    public final OCButton actionSpaceSecondaryButton;

    public DialogActionSpacePrimarySecondaryBinding(Object obj, View view, int i, OCButton oCButton, OCButton oCButton2) {
        super(obj, view, i);
        this.actionSpacePrimaryButton = oCButton;
        this.actionSpaceSecondaryButton = oCButton2;
    }

    @Deprecated
    public static DialogActionSpacePrimarySecondaryBinding bind(@NonNull View view, @Nullable Object obj) {
        return (DialogActionSpacePrimarySecondaryBinding) C3xa.bind(obj, view, R.layout.dialog_action_space_primary_secondary);
    }

    @NonNull
    @Deprecated
    public static DialogActionSpacePrimarySecondaryBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (DialogActionSpacePrimarySecondaryBinding) C3xa.A0B(layoutInflater, R.layout.dialog_action_space_primary_secondary, viewGroup, z, obj);
    }

    public static DialogActionSpacePrimarySecondaryBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static DialogActionSpacePrimarySecondaryBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static DialogActionSpacePrimarySecondaryBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (DialogActionSpacePrimarySecondaryBinding) C3xa.A0C(layoutInflater, obj, R.layout.dialog_action_space_primary_secondary);
    }

    @NonNull
    public static DialogActionSpacePrimarySecondaryBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
