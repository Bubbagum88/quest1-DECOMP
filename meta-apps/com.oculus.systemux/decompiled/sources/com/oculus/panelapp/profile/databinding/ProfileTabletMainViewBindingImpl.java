package com.oculus.panelapp.profile.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.common.follow.views.FollowMainView;
import com.oculus.panelapp.profile.BR;
import com.oculus.panelapp.profile.ProfileTabletMainView;
import com.oculus.panelapp.profile.ProfileTabletMainViewModel;
import com.oculus.panelapp.profile.ProfileView;

/* loaded from: classes2.dex */
public class ProfileTabletMainViewBindingImpl extends ProfileTabletMainViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = null;
    private long mDirtyFlags;

    public ProfileTabletMainViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 3, sIncludes, sViewsWithIds));
    }

    private ProfileTabletMainViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (FollowMainView) objArr[2], (ProfileTabletMainView) objArr[0], (ProfileView) objArr[1]);
        this.mDirtyFlags = -1L;
        this.followView.setTag(null);
        this.profileMainView.setTag(null);
        this.profileView.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 4L;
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
        setViewModel((ProfileTabletMainViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.profile.databinding.ProfileTabletMainViewBinding
    public void setViewModel(@Nullable ProfileTabletMainViewModel profileTabletMainViewModel) {
        updateRegistration(0, profileTabletMainViewModel);
        this.mViewModel = profileTabletMainViewModel;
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
        return onChangeViewModel((ProfileTabletMainViewModel) obj, i2);
    }

    private boolean onChangeViewModel(ProfileTabletMainViewModel profileTabletMainViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i != BR.profileVisible) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() {
        long j;
        int i;
        long j2;
        long j3;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        ProfileTabletMainViewModel profileTabletMainViewModel = this.mViewModel;
        long j4 = j & 7;
        int i2 = 0;
        if (j4 != 0) {
            boolean profileVisible = profileTabletMainViewModel != null ? profileTabletMainViewModel.getProfileVisible() : false;
            if (j4 != 0) {
                if (profileVisible) {
                    j2 = j | 16;
                    j3 = 64;
                } else {
                    j2 = j | 8;
                    j3 = 32;
                }
                j = j2 | j3;
            }
            i = profileVisible ? 8 : 0;
            if (!profileVisible) {
                i2 = 8;
            }
        } else {
            i = 0;
        }
        if ((j & 7) != 0) {
            this.followView.setVisibility(i);
            this.profileView.setVisibility(i2);
        }
    }
}
