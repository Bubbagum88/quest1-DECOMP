package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCPeopleCardInfoLayout;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.views.party_block.PartyBlockViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PartyBlockBinding extends C3xa {

    @NonNull
    public final OCPeopleCardInfoLayout blockUserProfile;

    @Bindable
    public PartyBlockViewModel mViewModel;

    @NonNull
    public final OCTextView partyBlockDescription;

    @NonNull
    public final OCButton partyBlockPrimaryCtaButton;

    @NonNull
    public final OCButton partyBlockSecondaryCtaButton;

    @NonNull
    public final ConstraintLayout partyBlockWarning;

    @NonNull
    public final OCTextView partyBlockWarningTitle;

    public abstract void setViewModel(@Nullable PartyBlockViewModel partyBlockViewModel);

    @Nullable
    public PartyBlockViewModel getViewModel() {
        return this.mViewModel;
    }

    public PartyBlockBinding(Object obj, View view, int i, OCPeopleCardInfoLayout oCPeopleCardInfoLayout, OCTextView oCTextView, OCButton oCButton, OCButton oCButton2, ConstraintLayout constraintLayout, OCTextView oCTextView2) {
        super(obj, view, i);
        this.blockUserProfile = oCPeopleCardInfoLayout;
        this.partyBlockDescription = oCTextView;
        this.partyBlockPrimaryCtaButton = oCButton;
        this.partyBlockSecondaryCtaButton = oCButton2;
        this.partyBlockWarning = constraintLayout;
        this.partyBlockWarningTitle = oCTextView2;
    }

    @Deprecated
    public static PartyBlockBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PartyBlockBinding) C3xa.bind(obj, view, R.layout.party_block);
    }

    @NonNull
    @Deprecated
    public static PartyBlockBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PartyBlockBinding) C3xa.A0B(layoutInflater, R.layout.party_block, viewGroup, z, obj);
    }

    public static PartyBlockBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PartyBlockBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PartyBlockBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PartyBlockBinding) C3xa.A0C(layoutInflater, obj, R.layout.party_block);
    }

    @NonNull
    public static PartyBlockBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
