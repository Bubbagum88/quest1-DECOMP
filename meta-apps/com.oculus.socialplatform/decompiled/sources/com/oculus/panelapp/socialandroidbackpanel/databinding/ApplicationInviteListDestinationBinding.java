package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.DestinationRowViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class ApplicationInviteListDestinationBinding extends C3xa {

    @NonNull
    public final ConstraintLayout destinationListItem;

    @NonNull
    public final ApplicationInviteListDestinationV1Binding destinationListItemV1;

    @NonNull
    public final ApplicationInviteListDestinationV2Binding destinationListItemV2;

    @Bindable
    public DestinationRowViewModel mViewModel;

    public abstract void setViewModel(@Nullable DestinationRowViewModel destinationRowViewModel);

    @Nullable
    public DestinationRowViewModel getViewModel() {
        return this.mViewModel;
    }

    public ApplicationInviteListDestinationBinding(Object obj, View view, int i, ConstraintLayout constraintLayout, ApplicationInviteListDestinationV1Binding applicationInviteListDestinationV1Binding, ApplicationInviteListDestinationV2Binding applicationInviteListDestinationV2Binding) {
        super(obj, view, i);
        this.destinationListItem = constraintLayout;
        this.destinationListItemV1 = applicationInviteListDestinationV1Binding;
        setContainedBinding(applicationInviteListDestinationV1Binding);
        this.destinationListItemV2 = applicationInviteListDestinationV2Binding;
        setContainedBinding(applicationInviteListDestinationV2Binding);
    }

    @Deprecated
    public static ApplicationInviteListDestinationBinding bind(@NonNull View view, @Nullable Object obj) {
        return (ApplicationInviteListDestinationBinding) C3xa.bind(obj, view, R.layout.application_invite_list_destination);
    }

    @NonNull
    @Deprecated
    public static ApplicationInviteListDestinationBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (ApplicationInviteListDestinationBinding) C3xa.A0B(layoutInflater, R.layout.application_invite_list_destination, viewGroup, z, obj);
    }

    public static ApplicationInviteListDestinationBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static ApplicationInviteListDestinationBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static ApplicationInviteListDestinationBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (ApplicationInviteListDestinationBinding) C3xa.A0C(layoutInflater, obj, R.layout.application_invite_list_destination);
    }

    @NonNull
    public static ApplicationInviteListDestinationBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
