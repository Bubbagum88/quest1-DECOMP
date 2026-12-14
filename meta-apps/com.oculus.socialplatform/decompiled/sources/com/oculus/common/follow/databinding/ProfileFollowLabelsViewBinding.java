package com.oculus.common.follow.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.common.follow.models.FollowTopBarViewModel;
import com.oculus.ocui.OCButton;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes.dex */
public abstract class ProfileFollowLabelsViewBinding extends C3xa {

    @NonNull
    public final OCButton followerButton;

    @NonNull
    public final OCButton followingButton;

    @Bindable
    public FollowTopBarViewModel mViewModel;

    public static ProfileFollowLabelsViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    public abstract void setViewModel(@Nullable FollowTopBarViewModel followTopBarViewModel);

    public ProfileFollowLabelsViewBinding(Object obj, View view, int i, OCButton oCButton, OCButton oCButton2) {
        super(obj, view, i);
        this.followerButton = oCButton;
        this.followingButton = oCButton2;
    }

    @NonNull
    @Deprecated
    public static ProfileFollowLabelsViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (ProfileFollowLabelsViewBinding) C3xa.inflateInternal(layoutInflater, R.layout.profile_follow_labels_view, viewGroup, z, obj);
    }

    @Nullable
    public FollowTopBarViewModel getViewModel() {
        return this.mViewModel;
    }

    @Deprecated
    public static ProfileFollowLabelsViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (ProfileFollowLabelsViewBinding) C3xa.bind(obj, view, R.layout.profile_follow_labels_view);
    }

    @NonNull
    public static ProfileFollowLabelsViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }

    @NonNull
    @Deprecated
    public static ProfileFollowLabelsViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (ProfileFollowLabelsViewBinding) C3xa.inflateInternal(layoutInflater, R.layout.profile_follow_labels_view, null, false, obj);
    }

    @NonNull
    public static ProfileFollowLabelsViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }
}
