package com.oculus.common.follow.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.common.follow.BR;
import com.oculus.common.follow.models.FollowUserRowViewModel;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCListItem;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.socialplatform.R;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes.dex */
public class FollowUserListItemBindingImpl extends FollowUserListItemBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @Override // kotlin.C3xa
    public void executeBindings() {
        synchronized (this) {
            this.mDirtyFlags = 0L;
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
            this.mDirtyFlags = 2L;
        }
        requestRebind();
    }

    static {
        SparseIntArray sparseIntArray = new SparseIntArray();
        sViewsWithIds = sparseIntArray;
        sparseIntArray.put(R.id.icon, 1);
        sparseIntArray.put(R.id.list_item_btn_layout, 2);
        sparseIntArray.put(R.id.primary_rectangular_cta_button, 3);
        sparseIntArray.put(R.id.secondary_rectangular_cta_button, 4);
    }

    public FollowUserListItemBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 5, sIncludes, sViewsWithIds));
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

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((FollowUserRowViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        this.mViewModel = (FollowUserRowViewModel) obj;
        return true;
    }

    @Override // com.oculus.common.follow.databinding.FollowUserListItemBinding
    public void setViewModel(@Nullable FollowUserRowViewModel followUserRowViewModel) {
        this.mViewModel = followUserRowViewModel;
    }

    public FollowUserListItemBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCProfilePhoto) objArr[1], (LinearLayout) objArr[2], (OCButton) objArr[3], (OCButton) objArr[4], (OCListItem) objArr[0]);
        this.mDirtyFlags = -1L;
        this.userListItem.setTag(null);
        setRootTag(view);
        invalidateAll();
    }
}
