package com.oculus.panelapp.people.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PeopleTabletPeopleHorizontalUsersViewBinding extends C3xa {

    @NonNull
    public final OCRecyclerView horizontalRecycler;

    public PeopleTabletPeopleHorizontalUsersViewBinding(Object obj, View view, int i, OCRecyclerView oCRecyclerView) {
        super(obj, view, i);
        this.horizontalRecycler = oCRecyclerView;
    }

    @Deprecated
    public static PeopleTabletPeopleHorizontalUsersViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PeopleTabletPeopleHorizontalUsersViewBinding) C3xa.bind(obj, view, R.layout.people_tablet_people_horizontal_users_view);
    }

    @NonNull
    @Deprecated
    public static PeopleTabletPeopleHorizontalUsersViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PeopleTabletPeopleHorizontalUsersViewBinding) C3xa.A0B(layoutInflater, R.layout.people_tablet_people_horizontal_users_view, viewGroup, z, obj);
    }

    public static PeopleTabletPeopleHorizontalUsersViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PeopleTabletPeopleHorizontalUsersViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PeopleTabletPeopleHorizontalUsersViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PeopleTabletPeopleHorizontalUsersViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.people_tablet_people_horizontal_users_view);
    }

    @NonNull
    public static PeopleTabletPeopleHorizontalUsersViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
