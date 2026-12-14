package com.oculus.panelapp.parties.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Group;
import androidx.constraintlayout.widget.Guideline;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class ActivitiesCentricPartiesSidePaneViewBinding extends C3xa {

    @NonNull
    public final Guideline headerGuideline;

    @NonNull
    public final OCTextView placeholderHeader;

    @NonNull
    public final OCTextView placeholderPartyRoster;

    @NonNull
    public final Group sidePaneView;

    public ActivitiesCentricPartiesSidePaneViewBinding(Object obj, View view, int i, Guideline guideline, OCTextView oCTextView, OCTextView oCTextView2, Group group) {
        super(obj, view, i);
        this.headerGuideline = guideline;
        this.placeholderHeader = oCTextView;
        this.placeholderPartyRoster = oCTextView2;
        this.sidePaneView = group;
    }

    @Deprecated
    public static ActivitiesCentricPartiesSidePaneViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (ActivitiesCentricPartiesSidePaneViewBinding) C3xa.bind(obj, view, R.layout.activities_centric_parties_side_pane_view);
    }

    @NonNull
    @Deprecated
    public static ActivitiesCentricPartiesSidePaneViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (ActivitiesCentricPartiesSidePaneViewBinding) C3xa.A0B(layoutInflater, R.layout.activities_centric_parties_side_pane_view, viewGroup, z, obj);
    }

    public static ActivitiesCentricPartiesSidePaneViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static ActivitiesCentricPartiesSidePaneViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static ActivitiesCentricPartiesSidePaneViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (ActivitiesCentricPartiesSidePaneViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.activities_centric_parties_side_pane_view);
    }

    @NonNull
    public static ActivitiesCentricPartiesSidePaneViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
