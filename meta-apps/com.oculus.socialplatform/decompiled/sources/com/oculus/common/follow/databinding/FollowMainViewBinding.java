package com.oculus.common.follow.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.common.follow.models.FollowMainViewModel;
import com.oculus.common.follow.views.FollowTopBarView;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSearchBar;
import com.oculus.ocui.OCSpinner;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes.dex */
public abstract class FollowMainViewBinding extends C3xa {

    @NonNull
    public final OCRecyclerView followList;

    @NonNull
    public final OCSpinner loadingSpinner;

    @Bindable
    public FollowMainViewModel mViewModel;

    @NonNull
    public final OCSearchBar searchBar;

    @NonNull
    public final FollowTopBarView topBar;

    public static FollowMainViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    public abstract void setViewModel(@Nullable FollowMainViewModel followMainViewModel);

    public FollowMainViewBinding(Object obj, View view, int i, OCRecyclerView oCRecyclerView, OCSpinner oCSpinner, OCSearchBar oCSearchBar, FollowTopBarView followTopBarView) {
        super(obj, view, i);
        this.followList = oCRecyclerView;
        this.loadingSpinner = oCSpinner;
        this.searchBar = oCSearchBar;
        this.topBar = followTopBarView;
    }

    @NonNull
    @Deprecated
    public static FollowMainViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (FollowMainViewBinding) C3xa.inflateInternal(layoutInflater, R.layout.follow_main_view, viewGroup, z, obj);
    }

    @Nullable
    public FollowMainViewModel getViewModel() {
        return this.mViewModel;
    }

    @Deprecated
    public static FollowMainViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (FollowMainViewBinding) C3xa.bind(obj, view, R.layout.follow_main_view);
    }

    @NonNull
    public static FollowMainViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }

    @NonNull
    @Deprecated
    public static FollowMainViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (FollowMainViewBinding) C3xa.inflateInternal(layoutInflater, R.layout.follow_main_view, null, false, obj);
    }

    @NonNull
    public static FollowMainViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }
}
