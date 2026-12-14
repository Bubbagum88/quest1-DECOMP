package com.oculus.panelapp.people.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.people.views.PeopleListTopBar;
import com.oculus.panelapp.people.views.PeopleListViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PeopleListViewBinding extends C3xa {

    @NonNull
    public final OCSpinner loadingSpinner;

    @Bindable
    public PeopleListViewModel mViewModel;

    @NonNull
    public final OCRecyclerView peopleList;

    @NonNull
    public final PeopleListTopBar peopleListTopBar;

    @NonNull
    public final ConstraintLayout peopleListView;

    public abstract void setViewModel(@Nullable PeopleListViewModel peopleListViewModel);

    @Nullable
    public PeopleListViewModel getViewModel() {
        return this.mViewModel;
    }

    public PeopleListViewBinding(Object obj, View view, int i, OCSpinner oCSpinner, OCRecyclerView oCRecyclerView, PeopleListTopBar peopleListTopBar, ConstraintLayout constraintLayout) {
        super(obj, view, i);
        this.loadingSpinner = oCSpinner;
        this.peopleList = oCRecyclerView;
        this.peopleListTopBar = peopleListTopBar;
        this.peopleListView = constraintLayout;
    }

    @Deprecated
    public static PeopleListViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PeopleListViewBinding) C3xa.bind(obj, view, R.layout.people_list_view);
    }

    @NonNull
    @Deprecated
    public static PeopleListViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PeopleListViewBinding) C3xa.A0B(layoutInflater, R.layout.people_list_view, viewGroup, z, obj);
    }

    public static PeopleListViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PeopleListViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PeopleListViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PeopleListViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.people_list_view);
    }

    @NonNull
    public static PeopleListViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
