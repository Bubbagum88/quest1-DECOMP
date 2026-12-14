package com.oculus.panelapp.people.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Guideline;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCMultiLayerContainer;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.people.views.PeopleDiscoverPanel;
import com.oculus.panelapp.people.views.PeopleNavBar;
import com.oculus.panelapp.people.views.PeopleTabletTopBar;
import com.oculus.panelapp.people.views.PeopleViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PeopleViewBinding extends C3xa {

    @NonNull
    public final FrameLayout container;

    @NonNull
    public final Guideline footerGuideline;

    @NonNull
    public final OCSpinner loadingSpinner;

    @Bindable
    public PeopleViewModel mViewModel;

    @NonNull
    public final OCMultiLayerContainer ocMultiLayerContainer;

    @NonNull
    public final PeopleDiscoverPanel peopleDiscoverPanel;

    @NonNull
    public final OCRecyclerView peopleList;

    @NonNull
    public final PeopleNavBar peopleNavBar;

    @NonNull
    public final PeopleTabletTopBar peopleTabletTopBar;

    @NonNull
    public final FrameLayout peopleUpsellViewContainer;

    public abstract void setViewModel(@Nullable PeopleViewModel peopleViewModel);

    @Nullable
    public PeopleViewModel getViewModel() {
        return this.mViewModel;
    }

    public PeopleViewBinding(Object obj, View view, int i, FrameLayout frameLayout, Guideline guideline, OCSpinner oCSpinner, OCMultiLayerContainer oCMultiLayerContainer, PeopleDiscoverPanel peopleDiscoverPanel, OCRecyclerView oCRecyclerView, PeopleNavBar peopleNavBar, PeopleTabletTopBar peopleTabletTopBar, FrameLayout frameLayout2) {
        super(obj, view, i);
        this.container = frameLayout;
        this.footerGuideline = guideline;
        this.loadingSpinner = oCSpinner;
        this.ocMultiLayerContainer = oCMultiLayerContainer;
        this.peopleDiscoverPanel = peopleDiscoverPanel;
        this.peopleList = oCRecyclerView;
        this.peopleNavBar = peopleNavBar;
        this.peopleTabletTopBar = peopleTabletTopBar;
        this.peopleUpsellViewContainer = frameLayout2;
    }

    @Deprecated
    public static PeopleViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PeopleViewBinding) C3xa.bind(obj, view, R.layout.people_view);
    }

    @NonNull
    @Deprecated
    public static PeopleViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PeopleViewBinding) C3xa.A0B(layoutInflater, R.layout.people_view, viewGroup, z, obj);
    }

    public static PeopleViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PeopleViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PeopleViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PeopleViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.people_view);
    }

    @NonNull
    public static PeopleViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
