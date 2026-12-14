package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.DestinationListItemViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class ApplicationInvitesDestinationListItemBinding extends C3xa {

    @NonNull
    public final OCTextView appName;

    @NonNull
    public final ConstraintLayout applicationInvitesDestinationListItem;

    @NonNull
    public final OCTextView destinationCapacityPill;

    @NonNull
    public final ImageView destinationImage;

    @NonNull
    public final OCTextView destinationName;

    @Bindable
    public DestinationListItemViewModel mViewModel;

    @NonNull
    public final OCTextView maxGroupLaunchCapacity;

    @NonNull
    public final OCButton selectButton;

    public abstract void setViewModel(@Nullable DestinationListItemViewModel destinationListItemViewModel);

    @Nullable
    public DestinationListItemViewModel getViewModel() {
        return this.mViewModel;
    }

    public ApplicationInvitesDestinationListItemBinding(Object obj, View view, int i, OCTextView oCTextView, ConstraintLayout constraintLayout, OCTextView oCTextView2, ImageView imageView, OCTextView oCTextView3, OCTextView oCTextView4, OCButton oCButton) {
        super(obj, view, i);
        this.appName = oCTextView;
        this.applicationInvitesDestinationListItem = constraintLayout;
        this.destinationCapacityPill = oCTextView2;
        this.destinationImage = imageView;
        this.destinationName = oCTextView3;
        this.maxGroupLaunchCapacity = oCTextView4;
        this.selectButton = oCButton;
    }

    @Deprecated
    public static ApplicationInvitesDestinationListItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (ApplicationInvitesDestinationListItemBinding) C3xa.bind(obj, view, R.layout.application_invites_destination_list_item);
    }

    @NonNull
    @Deprecated
    public static ApplicationInvitesDestinationListItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (ApplicationInvitesDestinationListItemBinding) C3xa.A0B(layoutInflater, R.layout.application_invites_destination_list_item, viewGroup, z, obj);
    }

    public static ApplicationInvitesDestinationListItemBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static ApplicationInvitesDestinationListItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static ApplicationInvitesDestinationListItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (ApplicationInvitesDestinationListItemBinding) C3xa.A0C(layoutInflater, obj, R.layout.application_invites_destination_list_item);
    }

    @NonNull
    public static ApplicationInvitesDestinationListItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
