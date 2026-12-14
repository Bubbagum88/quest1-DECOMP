package com.oculus.panelapp.people.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PeopleListSectionHeaderBinding extends C3xa {

    @Bindable
    public String mTitle;

    @NonNull
    public final OCTextView peopleListSectionHeader;

    public abstract void setTitle(@Nullable String str);

    @Nullable
    public String getTitle() {
        return this.mTitle;
    }

    public PeopleListSectionHeaderBinding(Object obj, View view, int i, OCTextView oCTextView) {
        super(obj, view, i);
        this.peopleListSectionHeader = oCTextView;
    }

    @Deprecated
    public static PeopleListSectionHeaderBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PeopleListSectionHeaderBinding) C3xa.bind(obj, view, R.layout.people_list_section_header);
    }

    @NonNull
    @Deprecated
    public static PeopleListSectionHeaderBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PeopleListSectionHeaderBinding) C3xa.A0B(layoutInflater, R.layout.people_list_section_header, viewGroup, z, obj);
    }

    public static PeopleListSectionHeaderBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PeopleListSectionHeaderBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PeopleListSectionHeaderBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PeopleListSectionHeaderBinding) C3xa.A0C(layoutInflater, obj, R.layout.people_list_section_header);
    }

    @NonNull
    public static PeopleListSectionHeaderBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
