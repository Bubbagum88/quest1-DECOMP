package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteView;
import com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PartyInviteViewBinding extends C3xa {

    @NonNull
    public final OCRecyclerView allFriends;

    @Bindable
    public PartyInviteViewModel mPartyInviteViewModel;

    @NonNull
    public final OCTextView partyInviteTitle;

    @NonNull
    public final PartyInviteView partyInviteView;

    @NonNull
    public final OCButton primaryButton;

    @NonNull
    public final OCButton secondaryButton;

    public abstract void setPartyInviteViewModel(@Nullable PartyInviteViewModel partyInviteViewModel);

    @Nullable
    public PartyInviteViewModel getPartyInviteViewModel() {
        return this.mPartyInviteViewModel;
    }

    public PartyInviteViewBinding(Object obj, View view, int i, OCRecyclerView oCRecyclerView, OCTextView oCTextView, PartyInviteView partyInviteView, OCButton oCButton, OCButton oCButton2) {
        super(obj, view, i);
        this.allFriends = oCRecyclerView;
        this.partyInviteTitle = oCTextView;
        this.partyInviteView = partyInviteView;
        this.primaryButton = oCButton;
        this.secondaryButton = oCButton2;
    }

    @Deprecated
    public static PartyInviteViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PartyInviteViewBinding) C3xa.bind(obj, view, R.layout.party_invite_view);
    }

    @NonNull
    @Deprecated
    public static PartyInviteViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PartyInviteViewBinding) C3xa.A0B(layoutInflater, R.layout.party_invite_view, viewGroup, z, obj);
    }

    public static PartyInviteViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PartyInviteViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PartyInviteViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PartyInviteViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.party_invite_view);
    }

    @NonNull
    public static PartyInviteViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
