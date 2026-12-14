package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class UpdateCallDestinationViewBinding extends C3xa {

    @NonNull
    public final DestinationSelectorView updateCallDestinationSelector;

    public UpdateCallDestinationViewBinding(Object obj, View view, int i, DestinationSelectorView destinationSelectorView) {
        super(obj, view, i);
        this.updateCallDestinationSelector = destinationSelectorView;
    }

    @Deprecated
    public static UpdateCallDestinationViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (UpdateCallDestinationViewBinding) C3xa.bind(obj, view, R.layout.update_call_destination_view);
    }

    @NonNull
    @Deprecated
    public static UpdateCallDestinationViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (UpdateCallDestinationViewBinding) C3xa.A0B(layoutInflater, R.layout.update_call_destination_view, viewGroup, z, obj);
    }

    public static UpdateCallDestinationViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static UpdateCallDestinationViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static UpdateCallDestinationViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (UpdateCallDestinationViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.update_call_destination_view);
    }

    @NonNull
    public static UpdateCallDestinationViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
