package com.oculus.panelapp.profile.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.profile.ProfileViewModel;
import com.oculus.panelapp.profile.R;

/* loaded from: classes2.dex */
public abstract class AnytimeProfileFollowRequestViewBinding extends ViewDataBinding {

    @NonNull
    public final OCButton followRequestDelete;

    @NonNull
    public final OCButton followRequestPrimary;

    @NonNull
    public final OCButton followRequestSecondary;

    @NonNull
    public final OCTextView followRequestTitle;

    @Bindable
    protected ProfileViewModel mViewModel;

    public abstract void setViewModel(@Nullable ProfileViewModel profileViewModel);

    protected AnytimeProfileFollowRequestViewBinding(Object obj, View view, int i, OCButton oCButton, OCButton oCButton2, OCButton oCButton3, OCTextView oCTextView) {
        super(obj, view, i);
        this.followRequestDelete = oCButton;
        this.followRequestPrimary = oCButton2;
        this.followRequestSecondary = oCButton3;
        this.followRequestTitle = oCTextView;
    }

    @Nullable
    public ProfileViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static AnytimeProfileFollowRequestViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeProfileFollowRequestViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeProfileFollowRequestViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_profile_follow_request_view, viewGroup, z, obj);
    }

    @NonNull
    public static AnytimeProfileFollowRequestViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeProfileFollowRequestViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeProfileFollowRequestViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_profile_follow_request_view, null, false, obj);
    }

    public static AnytimeProfileFollowRequestViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static AnytimeProfileFollowRequestViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeProfileFollowRequestViewBinding) bind(obj, view, R.layout.anytime_profile_follow_request_view);
    }
}
