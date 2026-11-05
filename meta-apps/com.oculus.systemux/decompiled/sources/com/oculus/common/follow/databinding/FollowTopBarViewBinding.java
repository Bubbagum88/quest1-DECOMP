package com.oculus.common.follow.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Guideline;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.common.follow.R;
import com.oculus.common.follow.models.FollowTopBarViewModel;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;

/* loaded from: classes2.dex */
public abstract class FollowTopBarViewBinding extends ViewDataBinding {

    @NonNull
    public final OCBackButton backButton;

    @NonNull
    public final OCTextView followHeader;

    @NonNull
    public final OCButton followerButton;

    @NonNull
    public final OCButton followingButton;

    @Bindable
    protected FollowTopBarViewModel mViewModel;

    @NonNull
    public final OCButton requestButton;

    @NonNull
    public final Guideline tabsGuideline;

    public abstract void setViewModel(@Nullable FollowTopBarViewModel followTopBarViewModel);

    protected FollowTopBarViewBinding(Object obj, View view, int i, OCBackButton oCBackButton, OCTextView oCTextView, OCButton oCButton, OCButton oCButton2, OCButton oCButton3, Guideline guideline) {
        super(obj, view, i);
        this.backButton = oCBackButton;
        this.followHeader = oCTextView;
        this.followerButton = oCButton;
        this.followingButton = oCButton2;
        this.requestButton = oCButton3;
        this.tabsGuideline = guideline;
    }

    @Nullable
    public FollowTopBarViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static FollowTopBarViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static FollowTopBarViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (FollowTopBarViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.follow_top_bar_view, viewGroup, z, obj);
    }

    @NonNull
    public static FollowTopBarViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static FollowTopBarViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (FollowTopBarViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.follow_top_bar_view, null, false, obj);
    }

    public static FollowTopBarViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static FollowTopBarViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (FollowTopBarViewBinding) bind(obj, view, R.layout.follow_top_bar_view);
    }
}
