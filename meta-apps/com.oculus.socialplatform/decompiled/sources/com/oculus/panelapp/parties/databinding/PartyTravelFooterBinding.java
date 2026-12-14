package com.oculus.panelapp.parties.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.parties.views.PartyTravelFooterViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PartyTravelFooterBinding extends C3xa {

    @NonNull
    public final OCTextView applicationName;

    @NonNull
    public final OCTextView capacityLimit;

    @NonNull
    public final OCButton changeDestinationButton;

    @NonNull
    public final OCTextView destinationInfoSeparator;

    @NonNull
    public final OCTextView destinationName;

    @Bindable
    public PartyTravelFooterViewModel mPartyTravelFooterViewModel;

    @NonNull
    public final ConstraintLayout partyFooter;

    @NonNull
    public final OCButton primaryActionButton;

    @NonNull
    public final OCSpinner primaryActionButtonSpinner;

    @NonNull
    public final ImageView primaryButtonIcon;

    @NonNull
    public final OCTextView primaryButtonText;

    @NonNull
    public final OCTextView statusSeparator;

    @NonNull
    public final OCTextView statusText;

    @NonNull
    public final ImageView travelFooterPreview;

    public abstract void setPartyTravelFooterViewModel(@Nullable PartyTravelFooterViewModel partyTravelFooterViewModel);

    @Nullable
    public PartyTravelFooterViewModel getPartyTravelFooterViewModel() {
        return this.mPartyTravelFooterViewModel;
    }

    public PartyTravelFooterBinding(Object obj, View view, int i, OCTextView oCTextView, OCTextView oCTextView2, OCButton oCButton, OCTextView oCTextView3, OCTextView oCTextView4, ConstraintLayout constraintLayout, OCButton oCButton2, OCSpinner oCSpinner, ImageView imageView, OCTextView oCTextView5, OCTextView oCTextView6, OCTextView oCTextView7, ImageView imageView2) {
        super(obj, view, i);
        this.applicationName = oCTextView;
        this.capacityLimit = oCTextView2;
        this.changeDestinationButton = oCButton;
        this.destinationInfoSeparator = oCTextView3;
        this.destinationName = oCTextView4;
        this.partyFooter = constraintLayout;
        this.primaryActionButton = oCButton2;
        this.primaryActionButtonSpinner = oCSpinner;
        this.primaryButtonIcon = imageView;
        this.primaryButtonText = oCTextView5;
        this.statusSeparator = oCTextView6;
        this.statusText = oCTextView7;
        this.travelFooterPreview = imageView2;
    }

    @Deprecated
    public static PartyTravelFooterBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PartyTravelFooterBinding) C3xa.bind(obj, view, R.layout.party_travel_footer);
    }

    @NonNull
    @Deprecated
    public static PartyTravelFooterBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PartyTravelFooterBinding) C3xa.A0B(layoutInflater, R.layout.party_travel_footer, viewGroup, z, obj);
    }

    public static PartyTravelFooterBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PartyTravelFooterBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PartyTravelFooterBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PartyTravelFooterBinding) C3xa.A0C(layoutInflater, obj, R.layout.party_travel_footer);
    }

    @NonNull
    public static PartyTravelFooterBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
