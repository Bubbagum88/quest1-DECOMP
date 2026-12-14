package com.oculus.panelapp.people.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Guideline;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PeopleDiscoverPanelBinding extends C3xa {

    @NonNull
    public final Guideline bottomDiscoverPanelGuideline;

    @NonNull
    public final OCTextView discoverPanelNullState;

    @NonNull
    public final OCRecyclerView discoverPanelRecyclerView;

    @NonNull
    public final OCTextView discoverPanelTitle;

    @NonNull
    public final OCTextView discoverPanelTitlePeopleHub;

    @NonNull
    public final ConstraintLayout discoverPanelTitleWrapper;

    @NonNull
    public final Guideline leftDiscoverPanelGuideline;

    @NonNull
    public final OCSpinner panelLoadingSpinner;

    @NonNull
    public final ConstraintLayout peopleDiscoverPanel;

    @NonNull
    public final OCButton peopleDiscoverPanelSeeAllBottom;

    @NonNull
    public final OCButton peopleDiscoverPanelSeeAllTop;

    @NonNull
    public final Guideline rightDiscoverPanelGuideline;

    @NonNull
    public final Guideline topDiscoverPanelGuideline;

    public PeopleDiscoverPanelBinding(Object obj, View view, int i, Guideline guideline, OCTextView oCTextView, OCRecyclerView oCRecyclerView, OCTextView oCTextView2, OCTextView oCTextView3, ConstraintLayout constraintLayout, Guideline guideline2, OCSpinner oCSpinner, ConstraintLayout constraintLayout2, OCButton oCButton, OCButton oCButton2, Guideline guideline3, Guideline guideline4) {
        super(obj, view, i);
        this.bottomDiscoverPanelGuideline = guideline;
        this.discoverPanelNullState = oCTextView;
        this.discoverPanelRecyclerView = oCRecyclerView;
        this.discoverPanelTitle = oCTextView2;
        this.discoverPanelTitlePeopleHub = oCTextView3;
        this.discoverPanelTitleWrapper = constraintLayout;
        this.leftDiscoverPanelGuideline = guideline2;
        this.panelLoadingSpinner = oCSpinner;
        this.peopleDiscoverPanel = constraintLayout2;
        this.peopleDiscoverPanelSeeAllBottom = oCButton;
        this.peopleDiscoverPanelSeeAllTop = oCButton2;
        this.rightDiscoverPanelGuideline = guideline3;
        this.topDiscoverPanelGuideline = guideline4;
    }

    @Deprecated
    public static PeopleDiscoverPanelBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PeopleDiscoverPanelBinding) C3xa.bind(obj, view, R.layout.people_discover_panel);
    }

    @NonNull
    @Deprecated
    public static PeopleDiscoverPanelBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PeopleDiscoverPanelBinding) C3xa.A0B(layoutInflater, R.layout.people_discover_panel, viewGroup, z, obj);
    }

    public static PeopleDiscoverPanelBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PeopleDiscoverPanelBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PeopleDiscoverPanelBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PeopleDiscoverPanelBinding) C3xa.A0C(layoutInflater, obj, R.layout.people_discover_panel);
    }

    @NonNull
    public static PeopleDiscoverPanelBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
