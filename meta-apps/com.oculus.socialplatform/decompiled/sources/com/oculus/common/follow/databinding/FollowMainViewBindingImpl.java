package com.oculus.common.follow.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.common.follow.BR;
import com.oculus.common.follow.models.FollowMainViewModel;
import com.oculus.common.follow.views.FollowTopBarView;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSearchBar;
import com.oculus.ocui.OCSpinner;
import com.oculus.socialplatform.R;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes.dex */
public class FollowMainViewBindingImpl extends FollowMainViewBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @NonNull
    public final ConstraintLayout mboundView0;

    @Override // kotlin.C3xa
    public void executeBindings() {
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
            int i3 = 8;
            if (!loading) {
                i3 = 0;
                i2 = 8;
            }
            i = i2;
            i2 = i3;
        } else {
            i = 0;
        }
        if ((j & 7) != 0) {
            this.followList.setVisibility(i2);
            this.loadingSpinner.setVisibility(i);
        }
    }

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 4L;
        }
        requestRebind();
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

    static {
        SparseIntArray sparseIntArray = new SparseIntArray();
        sViewsWithIds = sparseIntArray;
        sparseIntArray.put(R.id.top_bar, 3);
        sparseIntArray.put(R.id.search_bar, 4);
    }

    public FollowMainViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 5, sIncludes, sViewsWithIds));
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

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((FollowMainViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((FollowMainViewModel) obj);
        return true;
    }

    public FollowMainViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCRecyclerView) objArr[2], (OCSpinner) objArr[1], (OCSearchBar) objArr[4], (FollowTopBarView) objArr[3]);
        this.mDirtyFlags = -1L;
        this.followList.setTag(null);
        this.loadingSpinner.setTag(null);
        ConstraintLayout constraintLayout = (ConstraintLayout) objArr[0];
        this.mboundView0 = constraintLayout;
        constraintLayout.setTag(null);
        setRootTag(view);
        invalidateAll();
    }
}
