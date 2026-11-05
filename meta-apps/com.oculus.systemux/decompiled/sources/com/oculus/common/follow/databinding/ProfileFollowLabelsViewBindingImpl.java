package com.oculus.common.follow.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.TextViewBindingAdapter;
import com.oculus.common.follow.BR;
import com.oculus.common.follow.models.FollowTopBarViewModel;
import com.oculus.ocui.OCButton;

/* loaded from: classes2.dex */
public class ProfileFollowLabelsViewBindingImpl extends ProfileFollowLabelsViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = null;
    private long mDirtyFlags;

    @NonNull
    private final ConstraintLayout mboundView0;

    public ProfileFollowLabelsViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 3, sIncludes, sViewsWithIds));
    }

    private ProfileFollowLabelsViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (OCButton) objArr[2], (OCButton) objArr[1]);
        this.mDirtyFlags = -1L;
        this.followerButton.setTag(null);
        this.followingButton.setTag(null);
        this.mboundView0 = (ConstraintLayout) objArr[0];
        this.mboundView0.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 16L;
        }
        requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((FollowTopBarViewModel) obj);
        return true;
    }

    @Override // com.oculus.common.follow.databinding.ProfileFollowLabelsViewBinding
    public void setViewModel(@Nullable FollowTopBarViewModel followTopBarViewModel) {
        updateRegistration(0, followTopBarViewModel);
        this.mViewModel = followTopBarViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((FollowTopBarViewModel) obj, i2);
    }

    private boolean onChangeViewModel(FollowTopBarViewModel followTopBarViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.followingTitle) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.shouldEnableFollowCountButton) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i != BR.followerTitle) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        return true;
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() {
        long j;
        String followerTitle;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        boolean shouldEnableFollowCountButton = false;
        FollowTopBarViewModel followTopBarViewModel = this.mViewModel;
        String followingTitle = null;
        if ((31 & j) != 0) {
            if ((j & 21) != 0 && followTopBarViewModel != null) {
                shouldEnableFollowCountButton = followTopBarViewModel.getShouldEnableFollowCountButton();
            }
            followerTitle = ((j & 25) == 0 || followTopBarViewModel == null) ? null : followTopBarViewModel.getFollowerTitle();
            if ((j & 19) != 0 && followTopBarViewModel != null) {
                followingTitle = followTopBarViewModel.getFollowingTitle();
            }
        } else {
            followerTitle = null;
        }
        if ((25 & j) != 0) {
            TextViewBindingAdapter.setText(this.followerButton, followerTitle);
        }
        if ((j & 21) != 0) {
            this.followerButton.setEnabled(shouldEnableFollowCountButton);
            this.followingButton.setEnabled(shouldEnableFollowCountButton);
        }
        if ((j & 19) != 0) {
            TextViewBindingAdapter.setText(this.followingButton, followingTitle);
        }
    }
}
