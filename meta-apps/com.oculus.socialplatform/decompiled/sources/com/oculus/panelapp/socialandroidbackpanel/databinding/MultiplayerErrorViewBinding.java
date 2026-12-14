package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.views.multiplayer_error.MultiplayerErrorViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class MultiplayerErrorViewBinding extends C3xa {

    @Bindable
    public MultiplayerErrorViewModel mViewModel;

    @NonNull
    public final OCTextView multiplayerErrorViewMessage;

    @NonNull
    public final OCButton multiplayerErrorViewPrimaryButton;

    @NonNull
    public final OCTextView multiplayerErrorViewTitle;

    public abstract void setViewModel(@Nullable MultiplayerErrorViewModel multiplayerErrorViewModel);

    @Nullable
    public MultiplayerErrorViewModel getViewModel() {
        return this.mViewModel;
    }

    public MultiplayerErrorViewBinding(Object obj, View view, int i, OCTextView oCTextView, OCButton oCButton, OCTextView oCTextView2) {
        super(obj, view, i);
        this.multiplayerErrorViewMessage = oCTextView;
        this.multiplayerErrorViewPrimaryButton = oCButton;
        this.multiplayerErrorViewTitle = oCTextView2;
    }

    @Deprecated
    public static MultiplayerErrorViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (MultiplayerErrorViewBinding) C3xa.bind(obj, view, R.layout.multiplayer_error_view);
    }

    @NonNull
    @Deprecated
    public static MultiplayerErrorViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (MultiplayerErrorViewBinding) C3xa.A0B(layoutInflater, R.layout.multiplayer_error_view, viewGroup, z, obj);
    }

    public static MultiplayerErrorViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static MultiplayerErrorViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static MultiplayerErrorViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (MultiplayerErrorViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.multiplayer_error_view);
    }

    @NonNull
    public static MultiplayerErrorViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
