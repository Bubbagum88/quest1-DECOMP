package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteHeaderListItem;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PartyInviteHeaderListItemBinding extends C3xa {

    @NonNull
    public final OCTextView listHeader;

    @Bindable
    public PartyInviteHeaderListItem mViewModel;

    public abstract void setViewModel(@Nullable PartyInviteHeaderListItem partyInviteHeaderListItem);

    @Nullable
    public PartyInviteHeaderListItem getViewModel() {
        return this.mViewModel;
    }

    public PartyInviteHeaderListItemBinding(Object obj, View view, int i, OCTextView oCTextView) {
        super(obj, view, i);
        this.listHeader = oCTextView;
    }

    @Deprecated
    public static PartyInviteHeaderListItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PartyInviteHeaderListItemBinding) C3xa.bind(obj, view, R.layout.party_invite_header_list_item);
    }

    @NonNull
    @Deprecated
    public static PartyInviteHeaderListItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PartyInviteHeaderListItemBinding) C3xa.A0B(layoutInflater, R.layout.party_invite_header_list_item, viewGroup, z, obj);
    }

    public static PartyInviteHeaderListItemBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PartyInviteHeaderListItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PartyInviteHeaderListItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PartyInviteHeaderListItemBinding) C3xa.A0C(layoutInflater, obj, R.layout.party_invite_header_list_item);
    }

    @NonNull
    public static PartyInviteHeaderListItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
