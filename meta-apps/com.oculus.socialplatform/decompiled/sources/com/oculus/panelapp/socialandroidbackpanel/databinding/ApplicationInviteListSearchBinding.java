package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCSearchBar;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.SearchRowViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class ApplicationInviteListSearchBinding extends C3xa {

    @Bindable
    public SearchRowViewModel mViewModel;

    @NonNull
    public final OCSearchBar searchBar;

    @NonNull
    public final ConstraintLayout searchContainer;

    public abstract void setViewModel(@Nullable SearchRowViewModel searchRowViewModel);

    @Nullable
    public SearchRowViewModel getViewModel() {
        return this.mViewModel;
    }

    public ApplicationInviteListSearchBinding(Object obj, View view, int i, OCSearchBar oCSearchBar, ConstraintLayout constraintLayout) {
        super(obj, view, i);
        this.searchBar = oCSearchBar;
        this.searchContainer = constraintLayout;
    }

    @Deprecated
    public static ApplicationInviteListSearchBinding bind(@NonNull View view, @Nullable Object obj) {
        return (ApplicationInviteListSearchBinding) C3xa.bind(obj, view, R.layout.application_invite_list_search);
    }

    @NonNull
    @Deprecated
    public static ApplicationInviteListSearchBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (ApplicationInviteListSearchBinding) C3xa.A0B(layoutInflater, R.layout.application_invite_list_search, viewGroup, z, obj);
    }

    public static ApplicationInviteListSearchBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static ApplicationInviteListSearchBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static ApplicationInviteListSearchBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (ApplicationInviteListSearchBinding) C3xa.A0C(layoutInflater, obj, R.layout.application_invite_list_search);
    }

    @NonNull
    public static ApplicationInviteListSearchBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
