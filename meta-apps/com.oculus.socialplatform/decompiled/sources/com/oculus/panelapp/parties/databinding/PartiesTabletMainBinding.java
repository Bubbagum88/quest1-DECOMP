package com.oculus.panelapp.parties.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Guideline;
import androidx.databinding.Bindable;
import com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationView;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.panelapp.parties.views.PartiesView;
import com.oculus.panelapp.parties.views.PartiesViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PartiesTabletMainBinding extends C3xa {

    @NonNull
    public final Guideline headerGuideline;

    @NonNull
    public final OCRecyclerView horizontalRecyclerNewPanel;

    @Bindable
    public PartiesViewModel mPartiesViewModel;

    @NonNull
    public final PartiesPreRingViewBinding partiesPreRingView;

    @NonNull
    public final SuggestedDestinationView partiesSuggestedDestinationsView;

    @NonNull
    public final PartiesView partiesView;

    @NonNull
    public final ConstraintLayout partiesViewContainer;

    @NonNull
    public final PartyTravelFooterBinding partyFooter;

    @NonNull
    public final PartiesTabletPartyHeaderBinding partyHeader;

    public abstract void setPartiesViewModel(@Nullable PartiesViewModel partiesViewModel);

    @Nullable
    public PartiesViewModel getPartiesViewModel() {
        return this.mPartiesViewModel;
    }

    public PartiesTabletMainBinding(Object obj, View view, int i, Guideline guideline, OCRecyclerView oCRecyclerView, PartiesPreRingViewBinding partiesPreRingViewBinding, SuggestedDestinationView suggestedDestinationView, PartiesView partiesView, ConstraintLayout constraintLayout, PartyTravelFooterBinding partyTravelFooterBinding, PartiesTabletPartyHeaderBinding partiesTabletPartyHeaderBinding) {
        super(obj, view, i);
        this.headerGuideline = guideline;
        this.horizontalRecyclerNewPanel = oCRecyclerView;
        this.partiesPreRingView = partiesPreRingViewBinding;
        setContainedBinding(partiesPreRingViewBinding);
        this.partiesSuggestedDestinationsView = suggestedDestinationView;
        this.partiesView = partiesView;
        this.partiesViewContainer = constraintLayout;
        this.partyFooter = partyTravelFooterBinding;
        setContainedBinding(partyTravelFooterBinding);
        this.partyHeader = partiesTabletPartyHeaderBinding;
        setContainedBinding(partiesTabletPartyHeaderBinding);
    }

    @Deprecated
    public static PartiesTabletMainBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PartiesTabletMainBinding) C3xa.bind(obj, view, R.layout.parties_tablet_main);
    }

    @NonNull
    @Deprecated
    public static PartiesTabletMainBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PartiesTabletMainBinding) C3xa.A0B(layoutInflater, R.layout.parties_tablet_main, viewGroup, z, obj);
    }

    public static PartiesTabletMainBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PartiesTabletMainBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PartiesTabletMainBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PartiesTabletMainBinding) C3xa.A0C(layoutInflater, obj, R.layout.parties_tablet_main);
    }

    @NonNull
    public static PartiesTabletMainBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
