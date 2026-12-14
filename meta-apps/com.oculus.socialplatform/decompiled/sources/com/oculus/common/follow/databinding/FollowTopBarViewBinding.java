package com.oculus.common.follow.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Guideline;
import androidx.databinding.Bindable;
import com.oculus.common.follow.models.FollowTopBarViewModel;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes.dex */
public abstract class FollowTopBarViewBinding extends C3xa {

    @NonNull
    public final OCBackButton backButton;

    @NonNull
    public final OCTextView followHeader;

    @NonNull
    public final OCButton followerButton;

    @NonNull
    public final OCButton followingButton;

    @Bindable
    public FollowTopBarViewModel mViewModel;

    @NonNull
    public final OCButton requestButton;

    @NonNull
    public final Guideline tabsGuideline;

    public static FollowTopBarViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    public abstract void setViewModel(@Nullable FollowTopBarViewModel followTopBarViewModel);

    public FollowTopBarViewBinding(Object obj, View view, int i, OCBackButton oCBackButton, OCTextView oCTextView, OCButton oCButton, OCButton oCButton2, OCButton oCButton3, Guideline guideline) {
        super(obj, view, i);
        this.backButton = oCBackButton;
        this.followHeader = oCTextView;
        this.followerButton = oCButton;
        this.followingButton = oCButton2;
        this.requestButton = oCButton3;
        this.tabsGuideline = guideline;
    }

    @NonNull
    @Deprecated
    public static FollowTopBarViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (FollowTopBarViewBinding) C3xa.inflateInternal(layoutInflater, R.layout.follow_top_bar_view, viewGroup, z, obj);
    }

    @Nullable
    public FollowTopBarViewModel getViewModel() {
        return this.mViewModel;
    }

    @Deprecated
    public static FollowTopBarViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (FollowTopBarViewBinding) C3xa.bind(obj, view, R.layout.follow_top_bar_view);
    }

    @NonNull
    public static FollowTopBarViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }

    @NonNull
    @Deprecated
    public static FollowTopBarViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (FollowTopBarViewBinding) C3xa.inflateInternal(layoutInflater, R.layout.follow_top_bar_view, null, false, obj);
    }

    @NonNull
    public static FollowTopBarViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }
}
