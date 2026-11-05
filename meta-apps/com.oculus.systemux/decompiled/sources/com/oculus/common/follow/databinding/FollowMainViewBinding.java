package com.oculus.common.follow.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.common.follow.R;
import com.oculus.common.follow.models.FollowMainViewModel;
import com.oculus.common.follow.views.FollowTopBarView;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSearchBar;
import com.oculus.ocui.OCSpinner;

/* loaded from: classes2.dex */
public abstract class FollowMainViewBinding extends ViewDataBinding {

    @NonNull
    public final OCRecyclerView followList;

    @NonNull
    public final OCSpinner loadingSpinner;

    @Bindable
    protected FollowMainViewModel mViewModel;

    @NonNull
    public final OCSearchBar searchBar;

    @NonNull
    public final FollowTopBarView topBar;

    public abstract void setViewModel(@Nullable FollowMainViewModel followMainViewModel);

    protected FollowMainViewBinding(Object obj, View view, int i, OCRecyclerView oCRecyclerView, OCSpinner oCSpinner, OCSearchBar oCSearchBar, FollowTopBarView followTopBarView) {
        super(obj, view, i);
        this.followList = oCRecyclerView;
        this.loadingSpinner = oCSpinner;
        this.searchBar = oCSearchBar;
        this.topBar = followTopBarView;
    }

    @Nullable
    public FollowMainViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static FollowMainViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static FollowMainViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (FollowMainViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.follow_main_view, viewGroup, z, obj);
    }

    @NonNull
    public static FollowMainViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static FollowMainViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (FollowMainViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.follow_main_view, null, false, obj);
    }

    public static FollowMainViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static FollowMainViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (FollowMainViewBinding) bind(obj, view, R.layout.follow_main_view);
    }
}
