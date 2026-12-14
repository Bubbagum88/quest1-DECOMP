package com.oculus.panelapp.people.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Group;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.people.views.PeopleNavBarViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PeopleNavBarBinding extends C3xa {

    @NonNull
    public final OCButton filterRecentlyMetAppsButton;

    @NonNull
    public final OCButton filterSelectorButton;

    @NonNull
    public final Group filterSelectorButtonGroup;

    @NonNull
    public final OCTextView filterSelectorButtonLabel;

    @NonNull
    public final OCButton followersButton;

    @NonNull
    public final OCButton followingButton;

    @NonNull
    public final OCButton friendRequestsButton;

    @NonNull
    public final OCButton friendsButton;

    @NonNull
    public final OCTextView friendsTitle;

    @Bindable
    public PeopleNavBarViewModel mViewModel;

    @NonNull
    public final ConstraintLayout peopleNavBar;

    @NonNull
    public final OCButton recentlyMetButton;

    @NonNull
    public final OCTextView requestsCountBadge;

    public abstract void setViewModel(@Nullable PeopleNavBarViewModel peopleNavBarViewModel);

    @Nullable
    public PeopleNavBarViewModel getViewModel() {
        return this.mViewModel;
    }

    public PeopleNavBarBinding(Object obj, View view, int i, OCButton oCButton, OCButton oCButton2, Group group, OCTextView oCTextView, OCButton oCButton3, OCButton oCButton4, OCButton oCButton5, OCButton oCButton6, OCTextView oCTextView2, ConstraintLayout constraintLayout, OCButton oCButton7, OCTextView oCTextView3) {
        super(obj, view, i);
        this.filterRecentlyMetAppsButton = oCButton;
        this.filterSelectorButton = oCButton2;
        this.filterSelectorButtonGroup = group;
        this.filterSelectorButtonLabel = oCTextView;
        this.followersButton = oCButton3;
        this.followingButton = oCButton4;
        this.friendRequestsButton = oCButton5;
        this.friendsButton = oCButton6;
        this.friendsTitle = oCTextView2;
        this.peopleNavBar = constraintLayout;
        this.recentlyMetButton = oCButton7;
        this.requestsCountBadge = oCTextView3;
    }

    @Deprecated
    public static PeopleNavBarBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PeopleNavBarBinding) C3xa.bind(obj, view, R.layout.people_nav_bar);
    }

    @NonNull
    @Deprecated
    public static PeopleNavBarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PeopleNavBarBinding) C3xa.A0B(layoutInflater, R.layout.people_nav_bar, viewGroup, z, obj);
    }

    public static PeopleNavBarBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PeopleNavBarBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PeopleNavBarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PeopleNavBarBinding) C3xa.A0C(layoutInflater, obj, R.layout.people_nav_bar);
    }

    @NonNull
    public static PeopleNavBarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
