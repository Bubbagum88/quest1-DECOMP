package com.oculus.panelapp.people.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Guideline;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.people.views.DiscoverPeoplePageTopBar;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class DiscoverPeoplePageViewBinding extends C3xa {

    @NonNull
    public final OCRecyclerView discoverPageRecyclerView;

    @NonNull
    public final OCTextView discoverPeoplePageHeading;

    @NonNull
    public final OCTextView discoverPeoplePageSubheading;

    @NonNull
    public final DiscoverPeoplePageTopBar discoverPeoplePageTopBar;

    @NonNull
    public final ConstraintLayout discoverPeoplePageView;

    @NonNull
    public final Guideline leftDiscoverPanelGuideline;

    @NonNull
    public final OCSpinner loadingSpinner;

    @NonNull
    public final Guideline rightDiscoverPanelGuideline;

    @NonNull
    public final Guideline topDiscoverPanelGuideline;

    public DiscoverPeoplePageViewBinding(Object obj, View view, int i, OCRecyclerView oCRecyclerView, OCTextView oCTextView, OCTextView oCTextView2, DiscoverPeoplePageTopBar discoverPeoplePageTopBar, ConstraintLayout constraintLayout, Guideline guideline, OCSpinner oCSpinner, Guideline guideline2, Guideline guideline3) {
        super(obj, view, i);
        this.discoverPageRecyclerView = oCRecyclerView;
        this.discoverPeoplePageHeading = oCTextView;
        this.discoverPeoplePageSubheading = oCTextView2;
        this.discoverPeoplePageTopBar = discoverPeoplePageTopBar;
        this.discoverPeoplePageView = constraintLayout;
        this.leftDiscoverPanelGuideline = guideline;
        this.loadingSpinner = oCSpinner;
        this.rightDiscoverPanelGuideline = guideline2;
        this.topDiscoverPanelGuideline = guideline3;
    }

    @Deprecated
    public static DiscoverPeoplePageViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (DiscoverPeoplePageViewBinding) C3xa.bind(obj, view, R.layout.discover_people_page_view);
    }

    @NonNull
    @Deprecated
    public static DiscoverPeoplePageViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (DiscoverPeoplePageViewBinding) C3xa.A0B(layoutInflater, R.layout.discover_people_page_view, viewGroup, z, obj);
    }

    public static DiscoverPeoplePageViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static DiscoverPeoplePageViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static DiscoverPeoplePageViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (DiscoverPeoplePageViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.discover_people_page_view);
    }

    @NonNull
    public static DiscoverPeoplePageViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
