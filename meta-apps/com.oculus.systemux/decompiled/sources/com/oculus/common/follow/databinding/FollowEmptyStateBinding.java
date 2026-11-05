package com.oculus.common.follow.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.common.follow.R;
import com.oculus.common.follow.models.FollowEmptyViewModel;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;

/* loaded from: classes2.dex */
public abstract class FollowEmptyStateBinding extends ViewDataBinding {

    @NonNull
    public final OCButton ctaButton;

    @NonNull
    public final ConstraintLayout emptyView;

    @NonNull
    public final ImageView image;

    @Bindable
    protected FollowEmptyViewModel mViewModel;

    @NonNull
    public final OCTextView title;

    public abstract void setViewModel(@Nullable FollowEmptyViewModel followEmptyViewModel);

    protected FollowEmptyStateBinding(Object obj, View view, int i, OCButton oCButton, ConstraintLayout constraintLayout, ImageView imageView, OCTextView oCTextView) {
        super(obj, view, i);
        this.ctaButton = oCButton;
        this.emptyView = constraintLayout;
        this.image = imageView;
        this.title = oCTextView;
    }

    @Nullable
    public FollowEmptyViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static FollowEmptyStateBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static FollowEmptyStateBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (FollowEmptyStateBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.follow_empty_state, viewGroup, z, obj);
    }

    @NonNull
    public static FollowEmptyStateBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static FollowEmptyStateBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (FollowEmptyStateBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.follow_empty_state, null, false, obj);
    }

    public static FollowEmptyStateBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static FollowEmptyStateBinding bind(@NonNull View view, @Nullable Object obj) {
        return (FollowEmptyStateBinding) bind(obj, view, R.layout.follow_empty_state);
    }
}
