package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.EmptyListRowViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class ApplicationInviteListEmptyBinding extends C3xa {

    @NonNull
    public final ConstraintLayout emptyListItem;

    @NonNull
    public final ImageView emptyStateImage;

    @NonNull
    public final OCTextView emptyStateTitle;

    @Bindable
    public EmptyListRowViewModel mViewModel;

    public abstract void setViewModel(@Nullable EmptyListRowViewModel emptyListRowViewModel);

    @Nullable
    public EmptyListRowViewModel getViewModel() {
        return this.mViewModel;
    }

    public ApplicationInviteListEmptyBinding(Object obj, View view, int i, ConstraintLayout constraintLayout, ImageView imageView, OCTextView oCTextView) {
        super(obj, view, i);
        this.emptyListItem = constraintLayout;
        this.emptyStateImage = imageView;
        this.emptyStateTitle = oCTextView;
    }

    @Deprecated
    public static ApplicationInviteListEmptyBinding bind(@NonNull View view, @Nullable Object obj) {
        return (ApplicationInviteListEmptyBinding) C3xa.bind(obj, view, R.layout.application_invite_list_empty);
    }

    @NonNull
    @Deprecated
    public static ApplicationInviteListEmptyBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (ApplicationInviteListEmptyBinding) C3xa.A0B(layoutInflater, R.layout.application_invite_list_empty, viewGroup, z, obj);
    }

    public static ApplicationInviteListEmptyBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static ApplicationInviteListEmptyBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static ApplicationInviteListEmptyBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (ApplicationInviteListEmptyBinding) C3xa.A0C(layoutInflater, obj, R.layout.application_invite_list_empty);
    }

    @NonNull
    public static ApplicationInviteListEmptyBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
