package com.oculus.common.follow.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.common.follow.BR;
import com.oculus.common.follow.R;
import com.oculus.common.follow.models.FollowUserRowViewModel;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCListItem;
import com.oculus.ocui.OCProfilePhoto;

/* loaded from: classes2.dex */
public class FollowUserListItemBindingImpl extends FollowUserListItemBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    static {
        sViewsWithIds.put(R.id.icon, 1);
        sViewsWithIds.put(R.id.list_item_btn_layout, 2);
        sViewsWithIds.put(R.id.primary_rectangular_cta_button, 3);
        sViewsWithIds.put(R.id.secondary_rectangular_cta_button, 4);
    }

    public FollowUserListItemBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 5, sIncludes, sViewsWithIds));
    }

    private FollowUserListItemBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (OCProfilePhoto) objArr[1], (LinearLayout) objArr[2], (OCButton) objArr[3], (OCButton) objArr[4], (OCListItem) objArr[0]);
        this.mDirtyFlags = -1L;
        this.userListItem.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 2L;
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
        setViewModel((FollowUserRowViewModel) obj);
        return true;
    }

    @Override // com.oculus.common.follow.databinding.FollowUserListItemBinding
    public void setViewModel(@Nullable FollowUserRowViewModel followUserRowViewModel) {
        this.mViewModel = followUserRowViewModel;
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((FollowUserRowViewModel) obj, i2);
    }

    private boolean onChangeViewModel(FollowUserRowViewModel followUserRowViewModel, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() {
        synchronized (this) {
            long j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
    }
}
