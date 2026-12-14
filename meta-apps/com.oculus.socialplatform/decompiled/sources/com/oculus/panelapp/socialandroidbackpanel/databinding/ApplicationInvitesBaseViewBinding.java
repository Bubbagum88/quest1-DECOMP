package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class ApplicationInvitesBaseViewBinding extends C3xa {

    @NonNull
    public final ApplicationInvitesView applicationInvitesBaseView;

    @NonNull
    public final ApplicationInvitesViewBinding applicationInvitesView;

    @NonNull
    public final ApplicationInvitesSelectViewBinding destinationSelectView;

    @Bindable
    public ApplicationInvitesViewModel mViewModel;

    public abstract void setViewModel(@Nullable ApplicationInvitesViewModel applicationInvitesViewModel);

    @Nullable
    public ApplicationInvitesViewModel getViewModel() {
        return this.mViewModel;
    }

    public ApplicationInvitesBaseViewBinding(Object obj, View view, int i, ApplicationInvitesView applicationInvitesView, ApplicationInvitesViewBinding applicationInvitesViewBinding, ApplicationInvitesSelectViewBinding applicationInvitesSelectViewBinding) {
        super(obj, view, i);
        this.applicationInvitesBaseView = applicationInvitesView;
        this.applicationInvitesView = applicationInvitesViewBinding;
        setContainedBinding(applicationInvitesViewBinding);
        this.destinationSelectView = applicationInvitesSelectViewBinding;
        setContainedBinding(applicationInvitesSelectViewBinding);
    }

    @Deprecated
    public static ApplicationInvitesBaseViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (ApplicationInvitesBaseViewBinding) C3xa.bind(obj, view, R.layout.application_invites_base_view);
    }

    @NonNull
    @Deprecated
    public static ApplicationInvitesBaseViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (ApplicationInvitesBaseViewBinding) C3xa.A0B(layoutInflater, R.layout.application_invites_base_view, viewGroup, z, obj);
    }

    public static ApplicationInvitesBaseViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static ApplicationInvitesBaseViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static ApplicationInvitesBaseViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (ApplicationInvitesBaseViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.application_invites_base_view);
    }

    @NonNull
    public static ApplicationInvitesBaseViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
