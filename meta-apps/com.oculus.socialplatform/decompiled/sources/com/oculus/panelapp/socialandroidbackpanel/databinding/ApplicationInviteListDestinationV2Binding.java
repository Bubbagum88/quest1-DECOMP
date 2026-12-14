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
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.DestinationRowViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class ApplicationInviteListDestinationV2Binding extends C3xa {

    @NonNull
    public final OCTextView appName;

    @NonNull
    public final ImageView destinationImage;

    @NonNull
    public final ConstraintLayout destinationListItemV2;

    @NonNull
    public final OCTextView destinationName;

    @Bindable
    public DestinationRowViewModel mViewModel;

    @NonNull
    public final OCTextView maxGroupLaunchCapacity;

    @NonNull
    public final OCButton shareButton;

    public abstract void setViewModel(@Nullable DestinationRowViewModel destinationRowViewModel);

    @Nullable
    public DestinationRowViewModel getViewModel() {
        return this.mViewModel;
    }

    public ApplicationInviteListDestinationV2Binding(Object obj, View view, int i, OCTextView oCTextView, ImageView imageView, ConstraintLayout constraintLayout, OCTextView oCTextView2, OCTextView oCTextView3, OCButton oCButton) {
        super(obj, view, i);
        this.appName = oCTextView;
        this.destinationImage = imageView;
        this.destinationListItemV2 = constraintLayout;
        this.destinationName = oCTextView2;
        this.maxGroupLaunchCapacity = oCTextView3;
        this.shareButton = oCButton;
    }

    @Deprecated
    public static ApplicationInviteListDestinationV2Binding bind(@NonNull View view, @Nullable Object obj) {
        return (ApplicationInviteListDestinationV2Binding) C3xa.bind(obj, view, R.layout.application_invite_list_destination_v2);
    }

    @NonNull
    @Deprecated
    public static ApplicationInviteListDestinationV2Binding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (ApplicationInviteListDestinationV2Binding) C3xa.A0B(layoutInflater, R.layout.application_invite_list_destination_v2, viewGroup, z, obj);
    }

    public static ApplicationInviteListDestinationV2Binding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static ApplicationInviteListDestinationV2Binding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static ApplicationInviteListDestinationV2Binding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (ApplicationInviteListDestinationV2Binding) C3xa.A0C(layoutInflater, obj, R.layout.application_invite_list_destination_v2);
    }

    @NonNull
    public static ApplicationInviteListDestinationV2Binding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
