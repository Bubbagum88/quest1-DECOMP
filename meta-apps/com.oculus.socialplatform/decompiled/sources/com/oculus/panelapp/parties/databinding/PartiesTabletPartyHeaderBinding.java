package com.oculus.panelapp.parties.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.parties.views.PartiesViewModel;
import com.oculus.socialplatform.R;
import com.oculus.tablet.ui.Seekbar;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PartiesTabletPartyHeaderBinding extends C3xa {

    @NonNull
    public final OCButton addToPartyButton;

    @NonNull
    public final OCButton debugButton;

    @NonNull
    public final OCButton editAvatarButton;

    @NonNull
    public final OCButton endCallButton;

    @Bindable
    public PartiesViewModel mPartiesViewModel;

    @NonNull
    public final OCBackButton navigateBackButton;

    @NonNull
    public final ConstraintLayout partyHeader;

    @NonNull
    public final OCTextView partyHeaderTitle;

    @NonNull
    public final Seekbar partyVolumeSlider;

    @NonNull
    public final OCButton privacySettingsButton;

    @NonNull
    public final OCTextView spotsAvailable;

    public abstract void setPartiesViewModel(@Nullable PartiesViewModel partiesViewModel);

    @Nullable
    public PartiesViewModel getPartiesViewModel() {
        return this.mPartiesViewModel;
    }

    public PartiesTabletPartyHeaderBinding(Object obj, View view, int i, OCButton oCButton, OCButton oCButton2, OCButton oCButton3, OCButton oCButton4, OCBackButton oCBackButton, ConstraintLayout constraintLayout, OCTextView oCTextView, Seekbar seekbar, OCButton oCButton5, OCTextView oCTextView2) {
        super(obj, view, i);
        this.addToPartyButton = oCButton;
        this.debugButton = oCButton2;
        this.editAvatarButton = oCButton3;
        this.endCallButton = oCButton4;
        this.navigateBackButton = oCBackButton;
        this.partyHeader = constraintLayout;
        this.partyHeaderTitle = oCTextView;
        this.partyVolumeSlider = seekbar;
        this.privacySettingsButton = oCButton5;
        this.spotsAvailable = oCTextView2;
    }

    @Deprecated
    public static PartiesTabletPartyHeaderBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PartiesTabletPartyHeaderBinding) C3xa.bind(obj, view, R.layout.parties_tablet_party_header);
    }

    @NonNull
    @Deprecated
    public static PartiesTabletPartyHeaderBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PartiesTabletPartyHeaderBinding) C3xa.A0B(layoutInflater, R.layout.parties_tablet_party_header, viewGroup, z, obj);
    }

    public static PartiesTabletPartyHeaderBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PartiesTabletPartyHeaderBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PartiesTabletPartyHeaderBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PartiesTabletPartyHeaderBinding) C3xa.A0C(layoutInflater, obj, R.layout.parties_tablet_party_header);
    }

    @NonNull
    public static PartiesTabletPartyHeaderBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
