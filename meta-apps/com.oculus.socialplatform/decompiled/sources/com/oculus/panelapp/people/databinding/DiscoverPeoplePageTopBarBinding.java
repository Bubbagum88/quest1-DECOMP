package com.oculus.panelapp.people.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class DiscoverPeoplePageTopBarBinding extends C3xa {

    @NonNull
    public final OCBackButton backButton;

    @NonNull
    public final OCTextView discoverPageTitle;

    @NonNull
    public final ConstraintLayout discoverPeoplePageTopBar;

    public DiscoverPeoplePageTopBarBinding(Object obj, View view, int i, OCBackButton oCBackButton, OCTextView oCTextView, ConstraintLayout constraintLayout) {
        super(obj, view, i);
        this.backButton = oCBackButton;
        this.discoverPageTitle = oCTextView;
        this.discoverPeoplePageTopBar = constraintLayout;
    }

    @Deprecated
    public static DiscoverPeoplePageTopBarBinding bind(@NonNull View view, @Nullable Object obj) {
        return (DiscoverPeoplePageTopBarBinding) C3xa.bind(obj, view, R.layout.discover_people_page_top_bar);
    }

    @NonNull
    @Deprecated
    public static DiscoverPeoplePageTopBarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (DiscoverPeoplePageTopBarBinding) C3xa.A0B(layoutInflater, R.layout.discover_people_page_top_bar, viewGroup, z, obj);
    }

    public static DiscoverPeoplePageTopBarBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static DiscoverPeoplePageTopBarBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static DiscoverPeoplePageTopBarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (DiscoverPeoplePageTopBarBinding) C3xa.A0C(layoutInflater, obj, R.layout.discover_people_page_top_bar);
    }

    @NonNull
    public static DiscoverPeoplePageTopBarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
