package com.oculus.panelapp.parties.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Guideline;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCPanel;
import com.oculus.panelapp.parties.views.ActivitiesCentricPartiesBodyView;
import com.oculus.panelapp.parties.views.ActivitiesCentricPartiesSidePaneView;
import com.oculus.panelapp.parties.views.ActivitiesCentricPartiesView;
import com.oculus.panelapp.parties.views.PartiesViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PartiesTabletMainActivitiesCentricBinding extends C3xa {

    @NonNull
    public final ActivitiesCentricPartiesView activitiesCentricPartiesView;

    @NonNull
    public final ActivitiesCentricPartiesBodyView bodyView;

    @Bindable
    public PartiesViewModel mPartiesViewModel;

    @NonNull
    public final OCPanel panelView;

    @NonNull
    public final PartiesPreRingViewBinding partiesPreRingView;

    @NonNull
    public final ConstraintLayout partiesViewContainer;

    @NonNull
    public final Guideline sidePaneGuideline;

    @NonNull
    public final ActivitiesCentricPartiesSidePaneView sidePaneView;

    public abstract void setPartiesViewModel(@Nullable PartiesViewModel partiesViewModel);

    @Nullable
    public PartiesViewModel getPartiesViewModel() {
        return this.mPartiesViewModel;
    }

    public PartiesTabletMainActivitiesCentricBinding(Object obj, View view, int i, ActivitiesCentricPartiesView activitiesCentricPartiesView, ActivitiesCentricPartiesBodyView activitiesCentricPartiesBodyView, OCPanel oCPanel, PartiesPreRingViewBinding partiesPreRingViewBinding, ConstraintLayout constraintLayout, Guideline guideline, ActivitiesCentricPartiesSidePaneView activitiesCentricPartiesSidePaneView) {
        super(obj, view, i);
        this.activitiesCentricPartiesView = activitiesCentricPartiesView;
        this.bodyView = activitiesCentricPartiesBodyView;
        this.panelView = oCPanel;
        this.partiesPreRingView = partiesPreRingViewBinding;
        setContainedBinding(partiesPreRingViewBinding);
        this.partiesViewContainer = constraintLayout;
        this.sidePaneGuideline = guideline;
        this.sidePaneView = activitiesCentricPartiesSidePaneView;
    }

    @Deprecated
    public static PartiesTabletMainActivitiesCentricBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PartiesTabletMainActivitiesCentricBinding) C3xa.bind(obj, view, R.layout.parties_tablet_main_activities_centric);
    }

    @NonNull
    @Deprecated
    public static PartiesTabletMainActivitiesCentricBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PartiesTabletMainActivitiesCentricBinding) C3xa.A0B(layoutInflater, R.layout.parties_tablet_main_activities_centric, viewGroup, z, obj);
    }

    public static PartiesTabletMainActivitiesCentricBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PartiesTabletMainActivitiesCentricBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PartiesTabletMainActivitiesCentricBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PartiesTabletMainActivitiesCentricBinding) C3xa.A0C(layoutInflater, obj, R.layout.parties_tablet_main_activities_centric);
    }

    @NonNull
    public static PartiesTabletMainActivitiesCentricBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
