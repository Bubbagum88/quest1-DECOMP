package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class ApplicationInvitesViewBinding extends C3xa {

    @NonNull
    public final ConstraintLayout applicationInvitesView;

    @NonNull
    public final View buttonOverlay;

    @NonNull
    public final OCButton inviteAllButton;

    @Bindable
    public ApplicationInvitesViewModel mViewModel;

    @NonNull
    public final View rosterFooter;

    @NonNull
    public final OCButton rosterFooterDoneButton;

    @NonNull
    public final OCButton rosterFooterInviteButton;

    @NonNull
    public final OCBackButton rosterHeaderBackButton;

    @NonNull
    public final OCTextView rosterHeaderTitle;

    @NonNull
    public final OCRecyclerView suggestedList;

    @NonNull
    public final OCSpinner suggestedListSpinner;

    public abstract void setViewModel(@Nullable ApplicationInvitesViewModel applicationInvitesViewModel);

    @Nullable
    public ApplicationInvitesViewModel getViewModel() {
        return this.mViewModel;
    }

    public ApplicationInvitesViewBinding(Object obj, View view, int i, ConstraintLayout constraintLayout, View view2, OCButton oCButton, View view3, OCButton oCButton2, OCButton oCButton3, OCBackButton oCBackButton, OCTextView oCTextView, OCRecyclerView oCRecyclerView, OCSpinner oCSpinner) {
        super(obj, view, i);
        this.applicationInvitesView = constraintLayout;
        this.buttonOverlay = view2;
        this.inviteAllButton = oCButton;
        this.rosterFooter = view3;
        this.rosterFooterDoneButton = oCButton2;
        this.rosterFooterInviteButton = oCButton3;
        this.rosterHeaderBackButton = oCBackButton;
        this.rosterHeaderTitle = oCTextView;
        this.suggestedList = oCRecyclerView;
        this.suggestedListSpinner = oCSpinner;
    }

    @Deprecated
    public static ApplicationInvitesViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (ApplicationInvitesViewBinding) C3xa.bind(obj, view, R.layout.application_invites_view);
    }

    @NonNull
    @Deprecated
    public static ApplicationInvitesViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (ApplicationInvitesViewBinding) C3xa.A0B(layoutInflater, R.layout.application_invites_view, viewGroup, z, obj);
    }

    public static ApplicationInvitesViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static ApplicationInvitesViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static ApplicationInvitesViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (ApplicationInvitesViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.application_invites_view);
    }

    @NonNull
    public static ApplicationInvitesViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
