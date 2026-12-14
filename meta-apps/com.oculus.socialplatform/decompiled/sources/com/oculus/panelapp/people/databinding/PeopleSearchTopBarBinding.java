package com.oculus.panelapp.people.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Guideline;
import com.oculus.common.socialtablet.searchbar.SocialTabletSearchbar;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSearchBar;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PeopleSearchTopBarBinding extends C3xa {

    @NonNull
    public final OCButton backButton;

    @NonNull
    public final OCSearchBar searchBarQds;

    @NonNull
    public final SocialTabletSearchbar searchBox;

    @NonNull
    public final Guideline searchGuideStart;

    public PeopleSearchTopBarBinding(Object obj, View view, int i, OCButton oCButton, OCSearchBar oCSearchBar, SocialTabletSearchbar socialTabletSearchbar, Guideline guideline) {
        super(obj, view, i);
        this.backButton = oCButton;
        this.searchBarQds = oCSearchBar;
        this.searchBox = socialTabletSearchbar;
        this.searchGuideStart = guideline;
    }

    @Deprecated
    public static PeopleSearchTopBarBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PeopleSearchTopBarBinding) C3xa.bind(obj, view, R.layout.people_search_top_bar);
    }

    @NonNull
    @Deprecated
    public static PeopleSearchTopBarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PeopleSearchTopBarBinding) C3xa.A0B(layoutInflater, R.layout.people_search_top_bar, viewGroup, z, obj);
    }

    public static PeopleSearchTopBarBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PeopleSearchTopBarBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PeopleSearchTopBarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PeopleSearchTopBarBinding) C3xa.A0C(layoutInflater, obj, R.layout.people_search_top_bar);
    }

    @NonNull
    public static PeopleSearchTopBarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
