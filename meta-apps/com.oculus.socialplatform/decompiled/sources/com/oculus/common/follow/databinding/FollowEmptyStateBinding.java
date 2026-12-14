package com.oculus.common.follow.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.common.follow.models.FollowEmptyViewModel;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes.dex */
public abstract class FollowEmptyStateBinding extends C3xa {

    @NonNull
    public final OCButton ctaButton;

    @NonNull
    public final ConstraintLayout emptyView;

    @NonNull
    public final ImageView image;

    @Bindable
    public FollowEmptyViewModel mViewModel;

    @NonNull
    public final OCTextView title;

    public static FollowEmptyStateBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    public abstract void setViewModel(@Nullable FollowEmptyViewModel followEmptyViewModel);

    public FollowEmptyStateBinding(Object obj, View view, int i, OCButton oCButton, ConstraintLayout constraintLayout, ImageView imageView, OCTextView oCTextView) {
        super(obj, view, i);
        this.ctaButton = oCButton;
        this.emptyView = constraintLayout;
        this.image = imageView;
        this.title = oCTextView;
    }

    @NonNull
    @Deprecated
    public static FollowEmptyStateBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (FollowEmptyStateBinding) C3xa.inflateInternal(layoutInflater, R.layout.follow_empty_state, viewGroup, z, obj);
    }

    @Nullable
    public FollowEmptyViewModel getViewModel() {
        return this.mViewModel;
    }

    @Deprecated
    public static FollowEmptyStateBinding bind(@NonNull View view, @Nullable Object obj) {
        return (FollowEmptyStateBinding) C3xa.bind(obj, view, R.layout.follow_empty_state);
    }

    @NonNull
    public static FollowEmptyStateBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }

    @NonNull
    @Deprecated
    public static FollowEmptyStateBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (FollowEmptyStateBinding) C3xa.inflateInternal(layoutInflater, R.layout.follow_empty_state, null, false, obj);
    }

    @NonNull
    public static FollowEmptyStateBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }
}
