package com.oculus.common.follow.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.common.follow.BR;
import com.oculus.common.follow.models.FollowTopBarViewModel;
import com.oculus.ocui.OCButton;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes.dex */
public class ProfileFollowLabelsViewBindingImpl extends ProfileFollowLabelsViewBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds = null;
    public long mDirtyFlags;

    @NonNull
    public final ConstraintLayout mboundView0;

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 16L;
        }
        requestRebind();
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

    public ProfileFollowLabelsViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 3, sIncludes, sViewsWithIds));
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

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        String str;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        boolean z = false;
        FollowTopBarViewModel followTopBarViewModel = this.mViewModel;
        String str2 = null;
        if ((31 & j) != 0) {
            if ((j & 21) != 0 && followTopBarViewModel != null) {
                z = followTopBarViewModel.getShouldEnableFollowCountButton();
            }
            String followerTitle = ((j & 25) == 0 || followTopBarViewModel == null) ? null : followTopBarViewModel.getFollowerTitle();
            if ((j & 19) != 0 && followTopBarViewModel != null) {
                str2 = followTopBarViewModel.getFollowingTitle();
            }
            str = str2;
            str2 = followerTitle;
        } else {
            str = null;
        }
        if ((j & 25) != 0) {
            C3SF.A02(this.followerButton, str2);
        }
        if ((j & 21) != 0) {
            this.followerButton.setEnabled(z);
            this.followingButton.setEnabled(z);
        }
        if ((j & 19) != 0) {
            C3SF.A02(this.followingButton, str);
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((FollowTopBarViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((FollowTopBarViewModel) obj);
        return true;
    }

    public ProfileFollowLabelsViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCButton) objArr[2], (OCButton) objArr[1]);
        this.mDirtyFlags = -1L;
        this.followerButton.setTag(null);
        this.followingButton.setTag(null);
        ConstraintLayout constraintLayout = (ConstraintLayout) objArr[0];
        this.mboundView0 = constraintLayout;
        constraintLayout.setTag(null);
        setRootTag(view);
        invalidateAll();
    }
}
