package com.oculus.panelapp.people.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.common.socialtablet.searchbar.SocialTabletSearchbar;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.people.views.OCSearchButton;
import com.oculus.panelapp.people.views.PeopleTabletTopBarViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PeopleTabletTopBarBinding extends C3xa {

    @NonNull
    public final LinearLayout buttonsLayout;

    @NonNull
    public final OCButton connectionTextButton;

    @NonNull
    public final OCButton connectionsButton;

    @NonNull
    public final View connectionsButtonBadge;

    @NonNull
    public final OCButton followListButton;

    @Bindable
    public PeopleTabletTopBarViewModel mViewModel;

    @NonNull
    public final OCTextView peopleTitle;

    @NonNull
    public final OCButton searchButton;

    @NonNull
    public final OCSearchButton searchButtonQds;

    @NonNull
    public final OCButton searchTextButton;

    @NonNull
    public final OCButton settingsButton;

    @NonNull
    public final OCButton startPartyButton;

    @NonNull
    public final SocialTabletSearchbar upsellSearch;

    public abstract void setViewModel(@Nullable PeopleTabletTopBarViewModel peopleTabletTopBarViewModel);

    @Nullable
    public PeopleTabletTopBarViewModel getViewModel() {
        return this.mViewModel;
    }

    public PeopleTabletTopBarBinding(Object obj, View view, int i, LinearLayout linearLayout, OCButton oCButton, OCButton oCButton2, View view2, OCButton oCButton3, OCTextView oCTextView, OCButton oCButton4, OCSearchButton oCSearchButton, OCButton oCButton5, OCButton oCButton6, OCButton oCButton7, SocialTabletSearchbar socialTabletSearchbar) {
        super(obj, view, i);
        this.buttonsLayout = linearLayout;
        this.connectionTextButton = oCButton;
        this.connectionsButton = oCButton2;
        this.connectionsButtonBadge = view2;
        this.followListButton = oCButton3;
        this.peopleTitle = oCTextView;
        this.searchButton = oCButton4;
        this.searchButtonQds = oCSearchButton;
        this.searchTextButton = oCButton5;
        this.settingsButton = oCButton6;
        this.startPartyButton = oCButton7;
        this.upsellSearch = socialTabletSearchbar;
    }

    @Deprecated
    public static PeopleTabletTopBarBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PeopleTabletTopBarBinding) C3xa.bind(obj, view, R.layout.people_tablet_top_bar);
    }

    @NonNull
    @Deprecated
    public static PeopleTabletTopBarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PeopleTabletTopBarBinding) C3xa.A0B(layoutInflater, R.layout.people_tablet_top_bar, viewGroup, z, obj);
    }

    public static PeopleTabletTopBarBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PeopleTabletTopBarBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PeopleTabletTopBarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PeopleTabletTopBarBinding) C3xa.A0C(layoutInflater, obj, R.layout.people_tablet_top_bar);
    }

    @NonNull
    public static PeopleTabletTopBarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
