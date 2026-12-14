package com.oculus.panelapp.parties.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Group;
import androidx.constraintlayout.widget.Guideline;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class ActivitiesCentricPartiesBodyViewBinding extends C3xa {

    @NonNull
    public final View activitiesSelectionBanner;

    @NonNull
    public final OCButton activitiesSelectionBannerChangeDestinationButton;

    @NonNull
    public final OCTextView activitiesSelectionBannerTitle;

    @NonNull
    public final Group bodyView;

    @NonNull
    public final OCTextView destinationListTitle;

    @NonNull
    public final Guideline headerGuideline;

    @NonNull
    public final OCBackButton partiesBodyViewHeaderNavigateBackButton;

    @NonNull
    public final OCButton partiesBodyViewHeaderPrivacySettingsButton;

    @NonNull
    public final OCTextView partiesBodyViewHeaderTitle;

    @NonNull
    public final OCTextView placeholderActivitiesList;

    public ActivitiesCentricPartiesBodyViewBinding(Object obj, View view, int i, View view2, OCButton oCButton, OCTextView oCTextView, Group group, OCTextView oCTextView2, Guideline guideline, OCBackButton oCBackButton, OCButton oCButton2, OCTextView oCTextView3, OCTextView oCTextView4) {
        super(obj, view, i);
        this.activitiesSelectionBanner = view2;
        this.activitiesSelectionBannerChangeDestinationButton = oCButton;
        this.activitiesSelectionBannerTitle = oCTextView;
        this.bodyView = group;
        this.destinationListTitle = oCTextView2;
        this.headerGuideline = guideline;
        this.partiesBodyViewHeaderNavigateBackButton = oCBackButton;
        this.partiesBodyViewHeaderPrivacySettingsButton = oCButton2;
        this.partiesBodyViewHeaderTitle = oCTextView3;
        this.placeholderActivitiesList = oCTextView4;
    }

    @Deprecated
    public static ActivitiesCentricPartiesBodyViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (ActivitiesCentricPartiesBodyViewBinding) C3xa.bind(obj, view, R.layout.activities_centric_parties_body_view);
    }

    @NonNull
    @Deprecated
    public static ActivitiesCentricPartiesBodyViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (ActivitiesCentricPartiesBodyViewBinding) C3xa.A0B(layoutInflater, R.layout.activities_centric_parties_body_view, viewGroup, z, obj);
    }

    public static ActivitiesCentricPartiesBodyViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static ActivitiesCentricPartiesBodyViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static ActivitiesCentricPartiesBodyViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (ActivitiesCentricPartiesBodyViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.activities_centric_parties_body_view);
    }

    @NonNull
    public static ActivitiesCentricPartiesBodyViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
