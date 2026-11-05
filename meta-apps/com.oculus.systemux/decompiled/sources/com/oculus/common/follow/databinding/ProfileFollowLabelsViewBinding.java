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
import com.oculus.common.follow.models.FollowTopBarViewModel;
import com.oculus.ocui.OCButton;

/* loaded from: classes2.dex */
public abstract class ProfileFollowLabelsViewBinding extends ViewDataBinding {

    @NonNull
    public final OCButton followerButton;

    @NonNull
    public final OCButton followingButton;

    @Bindable
    protected FollowTopBarViewModel mViewModel;

    public abstract void setViewModel(@Nullable FollowTopBarViewModel followTopBarViewModel);

    protected ProfileFollowLabelsViewBinding(Object obj, View view, int i, OCButton oCButton, OCButton oCButton2) {
        super(obj, view, i);
        this.followerButton = oCButton;
        this.followingButton = oCButton2;
    }

    @Nullable
    public FollowTopBarViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static ProfileFollowLabelsViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static ProfileFollowLabelsViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (ProfileFollowLabelsViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.profile_follow_labels_view, viewGroup, z, obj);
    }

    @NonNull
    public static ProfileFollowLabelsViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static ProfileFollowLabelsViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (ProfileFollowLabelsViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.profile_follow_labels_view, null, false, obj);
    }

    public static ProfileFollowLabelsViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static ProfileFollowLabelsViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (ProfileFollowLabelsViewBinding) bind(obj, view, R.layout.profile_follow_labels_view);
    }
}
