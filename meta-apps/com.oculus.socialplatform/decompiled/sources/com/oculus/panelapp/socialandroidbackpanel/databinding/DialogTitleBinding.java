package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class DialogTitleBinding extends C3xa {

    @NonNull
    public final OCTextView dialogTitleTextView;

    @Bindable
    public String mDialogTitleText;

    public abstract void setDialogTitleText(@Nullable String str);

    @Nullable
    public String getDialogTitleText() {
        return this.mDialogTitleText;
    }

    public DialogTitleBinding(Object obj, View view, int i, OCTextView oCTextView) {
        super(obj, view, i);
        this.dialogTitleTextView = oCTextView;
    }

    @Deprecated
    public static DialogTitleBinding bind(@NonNull View view, @Nullable Object obj) {
        return (DialogTitleBinding) C3xa.bind(obj, view, R.layout.dialog_title);
    }

    @NonNull
    @Deprecated
    public static DialogTitleBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (DialogTitleBinding) C3xa.A0B(layoutInflater, R.layout.dialog_title, viewGroup, z, obj);
    }

    public static DialogTitleBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static DialogTitleBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static DialogTitleBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (DialogTitleBinding) C3xa.A0C(layoutInflater, obj, R.layout.dialog_title);
    }

    @NonNull
    public static DialogTitleBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
