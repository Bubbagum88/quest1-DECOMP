package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class ApplicationInvitesSelectViewBinding extends C3xa {

    @NonNull
    public final ConstraintLayout applicationInviteSelectView;

    @Bindable
    public ApplicationInvitesViewModel mViewModel;

    @NonNull
    public final OCButton selectCancelButton;

    @NonNull
    public final OCRecyclerView selectDestinationsList;

    @NonNull
    public final OCTextView selectHeaderTitle;

    public abstract void setViewModel(@Nullable ApplicationInvitesViewModel applicationInvitesViewModel);

    @Nullable
    public ApplicationInvitesViewModel getViewModel() {
        return this.mViewModel;
    }

    public ApplicationInvitesSelectViewBinding(Object obj, View view, int i, ConstraintLayout constraintLayout, OCButton oCButton, OCRecyclerView oCRecyclerView, OCTextView oCTextView) {
        super(obj, view, i);
        this.applicationInviteSelectView = constraintLayout;
        this.selectCancelButton = oCButton;
        this.selectDestinationsList = oCRecyclerView;
        this.selectHeaderTitle = oCTextView;
    }

    @Deprecated
    public static ApplicationInvitesSelectViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (ApplicationInvitesSelectViewBinding) C3xa.bind(obj, view, R.layout.application_invites_select_view);
    }

    @NonNull
    @Deprecated
    public static ApplicationInvitesSelectViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (ApplicationInvitesSelectViewBinding) C3xa.A0B(layoutInflater, R.layout.application_invites_select_view, viewGroup, z, obj);
    }

    public static ApplicationInvitesSelectViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static ApplicationInvitesSelectViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static ApplicationInvitesSelectViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (ApplicationInvitesSelectViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.application_invites_select_view);
    }

    @NonNull
    public static ApplicationInvitesSelectViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
