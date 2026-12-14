package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.views.party_privacy.PartyPrivacyView;
import com.oculus.panelapp.socialandroidbackpanel.views.party_privacy.PartyPrivacyViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PartyPrivacyViewBinding extends C3xa {

    @NonNull
    public final PartyPrivacyMenuItemToggleBinding joinPolicyToggleMenuItem;

    @Bindable
    public PartyPrivacyViewModel mPartyPrivacyViewModel;

    @NonNull
    public final OCButton partyPrivacyCloseButton;

    @NonNull
    public final OCTextView partyPrivacyTitle;

    @NonNull
    public final PartyPrivacyView partyPrivacyView;

    public abstract void setPartyPrivacyViewModel(@Nullable PartyPrivacyViewModel partyPrivacyViewModel);

    @Nullable
    public PartyPrivacyViewModel getPartyPrivacyViewModel() {
        return this.mPartyPrivacyViewModel;
    }

    public PartyPrivacyViewBinding(Object obj, View view, int i, PartyPrivacyMenuItemToggleBinding partyPrivacyMenuItemToggleBinding, OCButton oCButton, OCTextView oCTextView, PartyPrivacyView partyPrivacyView) {
        super(obj, view, i);
        this.joinPolicyToggleMenuItem = partyPrivacyMenuItemToggleBinding;
        setContainedBinding(partyPrivacyMenuItemToggleBinding);
        this.partyPrivacyCloseButton = oCButton;
        this.partyPrivacyTitle = oCTextView;
        this.partyPrivacyView = partyPrivacyView;
    }

    @Deprecated
    public static PartyPrivacyViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PartyPrivacyViewBinding) C3xa.bind(obj, view, R.layout.party_privacy_view);
    }

    @NonNull
    @Deprecated
    public static PartyPrivacyViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PartyPrivacyViewBinding) C3xa.A0B(layoutInflater, R.layout.party_privacy_view, viewGroup, z, obj);
    }

    public static PartyPrivacyViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PartyPrivacyViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PartyPrivacyViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PartyPrivacyViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.party_privacy_view);
    }

    @NonNull
    public static PartyPrivacyViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
