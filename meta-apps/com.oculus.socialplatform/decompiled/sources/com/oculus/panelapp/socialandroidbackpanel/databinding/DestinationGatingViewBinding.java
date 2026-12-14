package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.views.destination_gating.DestinationGatingViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class DestinationGatingViewBinding extends C3xa {

    @NonNull
    public final OCButton destinationGatingViewCancelButton;

    @NonNull
    public final OCButton destinationGatingViewContinueButton;

    @NonNull
    public final OCTextView destinationGatingViewMessage;

    @NonNull
    public final OCTextView destinationGatingViewTitle;

    @Bindable
    public DestinationGatingViewModel mViewModel;

    public abstract void setViewModel(@Nullable DestinationGatingViewModel destinationGatingViewModel);

    @Nullable
    public DestinationGatingViewModel getViewModel() {
        return this.mViewModel;
    }

    public DestinationGatingViewBinding(Object obj, View view, int i, OCButton oCButton, OCButton oCButton2, OCTextView oCTextView, OCTextView oCTextView2) {
        super(obj, view, i);
        this.destinationGatingViewCancelButton = oCButton;
        this.destinationGatingViewContinueButton = oCButton2;
        this.destinationGatingViewMessage = oCTextView;
        this.destinationGatingViewTitle = oCTextView2;
    }

    @Deprecated
    public static DestinationGatingViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (DestinationGatingViewBinding) C3xa.bind(obj, view, R.layout.destination_gating_view);
    }

    @NonNull
    @Deprecated
    public static DestinationGatingViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (DestinationGatingViewBinding) C3xa.A0B(layoutInflater, R.layout.destination_gating_view, viewGroup, z, obj);
    }

    public static DestinationGatingViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static DestinationGatingViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static DestinationGatingViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (DestinationGatingViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.destination_gating_view);
    }

    @NonNull
    public static DestinationGatingViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
