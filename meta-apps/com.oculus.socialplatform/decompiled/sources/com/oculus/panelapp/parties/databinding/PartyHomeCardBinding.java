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
import com.oculus.panelapp.parties.views.PartyHomeCardViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PartyHomeCardBinding extends C3xa {

    @NonNull
    public final View homeDestinationIcon;

    @NonNull
    public final ImageView homeDestinationPreview;

    @NonNull
    public final OCTextView homeStatusText;

    @NonNull
    public final OCTextView homeText;

    @NonNull
    public final OCButton leaderLockHomeButton;

    @NonNull
    public final OCButton leaderTravelButton;

    @NonNull
    public final OCSpinner leaderTravelSpinner;

    @NonNull
    public final OCButton leaveButton;

    @Bindable
    public PartyHomeCardViewModel mPartyHomeCardViewModel;

    @NonNull
    public final OCButton openHomeButton;

    @NonNull
    public final ConstraintLayout partyHomeActions;

    @NonNull
    public final ConstraintLayout partyHomeCard;

    @NonNull
    public final OCButton travelButton;

    public abstract void setPartyHomeCardViewModel(@Nullable PartyHomeCardViewModel partyHomeCardViewModel);

    @Nullable
    public PartyHomeCardViewModel getPartyHomeCardViewModel() {
        return this.mPartyHomeCardViewModel;
    }

    public PartyHomeCardBinding(Object obj, View view, int i, View view2, ImageView imageView, OCTextView oCTextView, OCTextView oCTextView2, OCButton oCButton, OCButton oCButton2, OCSpinner oCSpinner, OCButton oCButton3, OCButton oCButton4, ConstraintLayout constraintLayout, ConstraintLayout constraintLayout2, OCButton oCButton5) {
        super(obj, view, i);
        this.homeDestinationIcon = view2;
        this.homeDestinationPreview = imageView;
        this.homeStatusText = oCTextView;
        this.homeText = oCTextView2;
        this.leaderLockHomeButton = oCButton;
        this.leaderTravelButton = oCButton2;
        this.leaderTravelSpinner = oCSpinner;
        this.leaveButton = oCButton3;
        this.openHomeButton = oCButton4;
        this.partyHomeActions = constraintLayout;
        this.partyHomeCard = constraintLayout2;
        this.travelButton = oCButton5;
    }

    @Deprecated
    public static PartyHomeCardBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PartyHomeCardBinding) C3xa.bind(obj, view, R.layout.party_home_card);
    }

    @NonNull
    @Deprecated
    public static PartyHomeCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PartyHomeCardBinding) C3xa.A0B(layoutInflater, R.layout.party_home_card, viewGroup, z, obj);
    }

    public static PartyHomeCardBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PartyHomeCardBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PartyHomeCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PartyHomeCardBinding) C3xa.A0C(layoutInflater, obj, R.layout.party_home_card);
    }

    @NonNull
    public static PartyHomeCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
