package com.oculus.common.follow.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.common.follow.BR;
import com.oculus.common.follow.R;
import com.oculus.common.follow.models.FollowMainViewModel;
import com.oculus.common.follow.views.FollowTopBarView;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSearchBar;
import com.oculus.ocui.OCSpinner;

/* loaded from: classes2.dex */
public class FollowMainViewBindingImpl extends FollowMainViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    @NonNull
    private final ConstraintLayout mboundView0;

    static {
        sViewsWithIds.put(R.id.top_bar, 3);
        sViewsWithIds.put(R.id.search_bar, 4);
    }

    public FollowMainViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 5, sIncludes, sViewsWithIds));
    }

    private FollowMainViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (OCRecyclerView) objArr[2], (OCSpinner) objArr[1], (OCSearchBar) objArr[4], (FollowTopBarView) objArr[3]);
        this.mDirtyFlags = -1L;
        this.followList.setTag(null);
        this.loadingSpinner.setTag(null);
        this.mboundView0 = (ConstraintLayout) objArr[0];
        this.mboundView0.setTag(null);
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
        setViewModel((FollowMainViewModel) obj);
        return true;
    }

    @Override // com.oculus.common.follow.databinding.FollowMainViewBinding
    public void setViewModel(@Nullable FollowMainViewModel followMainViewModel) {
        updateRegistration(0, followMainViewModel);
        this.mViewModel = followMainViewModel;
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
        return onChangeViewModel((FollowMainViewModel) obj, i2);
    }

    private boolean onChangeViewModel(FollowMainViewModel followMainViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i != BR.loading) {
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
        FollowMainViewModel followMainViewModel = this.mViewModel;
        long j4 = j & 7;
        int i2 = 0;
        if (j4 != 0) {
            boolean loading = followMainViewModel != null ? followMainViewModel.getLoading() : false;
            if (j4 != 0) {
                if (loading) {
                    j2 = j | 16;
                    j3 = 64;
                } else {
                    j2 = j | 8;
                    j3 = 32;
                }
                j = j2 | j3;
            }
            i = loading ? 8 : 0;
            if (!loading) {
                i2 = 8;
            }
        } else {
            i = 0;
        }
        if ((j & 7) != 0) {
            this.followList.setVisibility(i);
            this.loadingSpinner.setVisibility(i2);
        }
    }
}
