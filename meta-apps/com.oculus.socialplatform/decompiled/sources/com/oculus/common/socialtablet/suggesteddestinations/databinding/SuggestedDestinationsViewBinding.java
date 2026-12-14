package com.oculus.common.socialtablet.suggesteddestinations.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Guideline;
import androidx.databinding.Bindable;
import com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationViewModel;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class SuggestedDestinationsViewBinding extends C3xa {

    @NonNull
    public final OCRecyclerView destinationsHorizontalRecycler;

    @NonNull
    public final SuggestedDestinationsHeaderBinding header;

    @NonNull
    public final Guideline headerGuideline;

    @NonNull
    public final OCSpinner loadingSpinner;

    @Bindable
    public SuggestedDestinationViewModel mViewModel;

    @NonNull
    public final ConstraintLayout suggestedDestinationsView;

    public abstract void setViewModel(@Nullable SuggestedDestinationViewModel suggestedDestinationViewModel);

    @Nullable
    public SuggestedDestinationViewModel getViewModel() {
        return this.mViewModel;
    }

    public SuggestedDestinationsViewBinding(Object obj, View view, int i, OCRecyclerView oCRecyclerView, SuggestedDestinationsHeaderBinding suggestedDestinationsHeaderBinding, Guideline guideline, OCSpinner oCSpinner, ConstraintLayout constraintLayout) {
        super(obj, view, i);
        this.destinationsHorizontalRecycler = oCRecyclerView;
        this.header = suggestedDestinationsHeaderBinding;
        setContainedBinding(suggestedDestinationsHeaderBinding);
        this.headerGuideline = guideline;
        this.loadingSpinner = oCSpinner;
        this.suggestedDestinationsView = constraintLayout;
    }

    @Deprecated
    public static SuggestedDestinationsViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SuggestedDestinationsViewBinding) C3xa.bind(obj, view, R.layout.suggested_destinations_view);
    }

    @NonNull
    @Deprecated
    public static SuggestedDestinationsViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SuggestedDestinationsViewBinding) C3xa.A0B(layoutInflater, R.layout.suggested_destinations_view, viewGroup, z, obj);
    }

    public static SuggestedDestinationsViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static SuggestedDestinationsViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static SuggestedDestinationsViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SuggestedDestinationsViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.suggested_destinations_view);
    }

    @NonNull
    public static SuggestedDestinationsViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
