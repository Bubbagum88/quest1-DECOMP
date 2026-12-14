package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.HeaderRowViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class ApplicationInviteListHeaderBinding extends C3xa {

    @NonNull
    public final OCTextView listHeader;

    @Bindable
    public HeaderRowViewModel mViewModel;

    public abstract void setViewModel(@Nullable HeaderRowViewModel headerRowViewModel);

    @Nullable
    public HeaderRowViewModel getViewModel() {
        return this.mViewModel;
    }

    public ApplicationInviteListHeaderBinding(Object obj, View view, int i, OCTextView oCTextView) {
        super(obj, view, i);
        this.listHeader = oCTextView;
    }

    @Deprecated
    public static ApplicationInviteListHeaderBinding bind(@NonNull View view, @Nullable Object obj) {
        return (ApplicationInviteListHeaderBinding) C3xa.bind(obj, view, R.layout.application_invite_list_header);
    }

    @NonNull
    @Deprecated
    public static ApplicationInviteListHeaderBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (ApplicationInviteListHeaderBinding) C3xa.A0B(layoutInflater, R.layout.application_invite_list_header, viewGroup, z, obj);
    }

    public static ApplicationInviteListHeaderBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static ApplicationInviteListHeaderBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static ApplicationInviteListHeaderBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (ApplicationInviteListHeaderBinding) C3xa.A0C(layoutInflater, obj, R.layout.application_invite_list_header);
    }

    @NonNull
    public static ApplicationInviteListHeaderBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
