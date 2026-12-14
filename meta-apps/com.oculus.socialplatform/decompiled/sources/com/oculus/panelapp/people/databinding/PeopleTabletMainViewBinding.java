package com.oculus.panelapp.people.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.panelapp.people.views.PeopleTabletMainViewModel;
import com.oculus.panelapp.people.views.PeopleView;
import com.oculus.socialplatform.R;
import kotlin.C3w7;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PeopleTabletMainViewBinding extends C3xa {

    @NonNull
    public final C3w7 discoverPeoplePageViewStub;

    @Bindable
    public PeopleTabletMainViewModel mViewModel;

    @NonNull
    public final C3w7 peopleListViewStub;

    @NonNull
    public final C3w7 peopleSearchViewStub;

    @NonNull
    public final PeopleView peopleView;

    public abstract void setViewModel(@Nullable PeopleTabletMainViewModel peopleTabletMainViewModel);

    @Nullable
    public PeopleTabletMainViewModel getViewModel() {
        return this.mViewModel;
    }

    public PeopleTabletMainViewBinding(Object obj, View view, int i, C3w7 c3w7, C3w7 c3w72, C3w7 c3w73, PeopleView peopleView) {
        super(obj, view, i);
        this.discoverPeoplePageViewStub = c3w7;
        this.peopleListViewStub = c3w72;
        this.peopleSearchViewStub = c3w73;
        this.peopleView = peopleView;
    }

    @Deprecated
    public static PeopleTabletMainViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PeopleTabletMainViewBinding) C3xa.bind(obj, view, R.layout.people_tablet_main_view);
    }

    @NonNull
    @Deprecated
    public static PeopleTabletMainViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PeopleTabletMainViewBinding) C3xa.A0B(layoutInflater, R.layout.people_tablet_main_view, viewGroup, z, obj);
    }

    public static PeopleTabletMainViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PeopleTabletMainViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PeopleTabletMainViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PeopleTabletMainViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.people_tablet_main_view);
    }

    @NonNull
    public static PeopleTabletMainViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
