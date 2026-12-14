package com.oculus.panelapp.parties.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.parties.views.PartiesPreRingView;
import com.oculus.panelapp.parties.views.PartiesPreRingViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PartiesPreRingViewBinding extends C3xa {

    @NonNull
    public final OCButton cancelButton;

    @NonNull
    public final OCRecyclerView invitedUsersRecyclerView;

    @Bindable
    public PartiesPreRingViewModel mViewModel;

    @NonNull
    public final ImageView partiesPreRingDestinationPreview;

    @NonNull
    public final PartiesPreRingView preRingView;

    @NonNull
    public final OCTextView privacyText;

    @NonNull
    public final OCTextView ringingText;

    public abstract void setViewModel(@Nullable PartiesPreRingViewModel partiesPreRingViewModel);

    @Nullable
    public PartiesPreRingViewModel getViewModel() {
        return this.mViewModel;
    }

    public PartiesPreRingViewBinding(Object obj, View view, int i, OCButton oCButton, OCRecyclerView oCRecyclerView, ImageView imageView, PartiesPreRingView partiesPreRingView, OCTextView oCTextView, OCTextView oCTextView2) {
        super(obj, view, i);
        this.cancelButton = oCButton;
        this.invitedUsersRecyclerView = oCRecyclerView;
        this.partiesPreRingDestinationPreview = imageView;
        this.preRingView = partiesPreRingView;
        this.privacyText = oCTextView;
        this.ringingText = oCTextView2;
    }

    @Deprecated
    public static PartiesPreRingViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PartiesPreRingViewBinding) C3xa.bind(obj, view, R.layout.parties_pre_ring_view);
    }

    @NonNull
    @Deprecated
    public static PartiesPreRingViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PartiesPreRingViewBinding) C3xa.A0B(layoutInflater, R.layout.parties_pre_ring_view, viewGroup, z, obj);
    }

    public static PartiesPreRingViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PartiesPreRingViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PartiesPreRingViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PartiesPreRingViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.parties_pre_ring_view);
    }

    @NonNull
    public static PartiesPreRingViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
