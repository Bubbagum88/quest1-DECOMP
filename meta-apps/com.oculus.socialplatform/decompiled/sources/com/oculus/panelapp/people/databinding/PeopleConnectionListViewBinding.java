package com.oculus.panelapp.people.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PeopleConnectionListViewBinding extends C3xa {

    @NonNull
    public final OCSpinner loadingSpinner;

    @NonNull
    public final OCRecyclerView peopleConnectionList;

    public PeopleConnectionListViewBinding(Object obj, View view, int i, OCSpinner oCSpinner, OCRecyclerView oCRecyclerView) {
        super(obj, view, i);
        this.loadingSpinner = oCSpinner;
        this.peopleConnectionList = oCRecyclerView;
    }

    @Deprecated
    public static PeopleConnectionListViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PeopleConnectionListViewBinding) C3xa.bind(obj, view, R.layout.people_connection_list_view);
    }

    @NonNull
    @Deprecated
    public static PeopleConnectionListViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PeopleConnectionListViewBinding) C3xa.A0B(layoutInflater, R.layout.people_connection_list_view, viewGroup, z, obj);
    }

    public static PeopleConnectionListViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PeopleConnectionListViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PeopleConnectionListViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PeopleConnectionListViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.people_connection_list_view);
    }

    @NonNull
    public static PeopleConnectionListViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
