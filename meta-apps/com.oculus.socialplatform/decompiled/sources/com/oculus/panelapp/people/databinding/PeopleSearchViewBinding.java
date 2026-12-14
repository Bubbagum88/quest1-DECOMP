package com.oculus.panelapp.people.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.people.views.PeopleSearchTopBar;
import com.oculus.panelapp.people.views.PeopleSearchViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PeopleSearchViewBinding extends C3xa {

    @NonNull
    public final OCSpinner loadingSpinner;

    @Bindable
    public PeopleSearchViewModel mViewModel;

    @NonNull
    public final FrameLayout peopleList;

    @NonNull
    public final PeopleSearchTopBar peopleSearchTopBar;

    @NonNull
    public final ConstraintLayout peopleSearchView;

    public abstract void setViewModel(@Nullable PeopleSearchViewModel peopleSearchViewModel);

    @Nullable
    public PeopleSearchViewModel getViewModel() {
        return this.mViewModel;
    }

    public PeopleSearchViewBinding(Object obj, View view, int i, OCSpinner oCSpinner, FrameLayout frameLayout, PeopleSearchTopBar peopleSearchTopBar, ConstraintLayout constraintLayout) {
        super(obj, view, i);
        this.loadingSpinner = oCSpinner;
        this.peopleList = frameLayout;
        this.peopleSearchTopBar = peopleSearchTopBar;
        this.peopleSearchView = constraintLayout;
    }

    @Deprecated
    public static PeopleSearchViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PeopleSearchViewBinding) C3xa.bind(obj, view, R.layout.people_search_view);
    }

    @NonNull
    @Deprecated
    public static PeopleSearchViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PeopleSearchViewBinding) C3xa.A0B(layoutInflater, R.layout.people_search_view, viewGroup, z, obj);
    }

    public static PeopleSearchViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PeopleSearchViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PeopleSearchViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PeopleSearchViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.people_search_view);
    }

    @NonNull
    public static PeopleSearchViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
