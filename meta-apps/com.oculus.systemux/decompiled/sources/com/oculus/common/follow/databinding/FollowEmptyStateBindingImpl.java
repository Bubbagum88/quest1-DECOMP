package com.oculus.common.follow.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.ImageViewBindingAdapter;
import androidx.databinding.adapters.TextViewBindingAdapter;
import com.oculus.common.follow.BR;
import com.oculus.common.follow.models.FollowEmptyViewModel;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;

/* loaded from: classes2.dex */
public class FollowEmptyStateBindingImpl extends FollowEmptyStateBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = null;
    private long mDirtyFlags;

    public FollowEmptyStateBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 4, sIncludes, sViewsWithIds));
    }

    private FollowEmptyStateBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (OCButton) objArr[3], (ConstraintLayout) objArr[0], (ImageView) objArr[1], (OCTextView) objArr[2]);
        this.mDirtyFlags = -1L;
        this.ctaButton.setTag(null);
        this.emptyView.setTag(null);
        this.image.setTag(null);
        this.title.setTag(null);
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
        setViewModel((FollowEmptyViewModel) obj);
        return true;
    }

    @Override // com.oculus.common.follow.databinding.FollowEmptyStateBinding
    public void setViewModel(@Nullable FollowEmptyViewModel followEmptyViewModel) {
        updateRegistration(0, followEmptyViewModel);
        this.mViewModel = followEmptyViewModel;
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
        return onChangeViewModel((FollowEmptyViewModel) obj, i2);
    }

    private boolean onChangeViewModel(FollowEmptyViewModel followEmptyViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.image) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.title) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i != BR.ctaText) {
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
        String title;
        String ctaText;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        FollowEmptyViewModel followEmptyViewModel = this.mViewModel;
        Drawable image = null;
        if ((31 & j) != 0) {
            title = ((j & 21) == 0 || followEmptyViewModel == null) ? null : followEmptyViewModel.getTitle();
            ctaText = ((j & 25) == 0 || followEmptyViewModel == null) ? null : followEmptyViewModel.getCtaText();
            if ((j & 19) != 0 && followEmptyViewModel != null) {
                image = followEmptyViewModel.getImage();
            }
        } else {
            title = null;
            ctaText = null;
        }
        if ((25 & j) != 0) {
            TextViewBindingAdapter.setText(this.ctaButton, ctaText);
        }
        if ((19 & j) != 0) {
            ImageViewBindingAdapter.setImageDrawable(this.image, image);
        }
        if ((j & 21) != 0) {
            TextViewBindingAdapter.setText(this.title, title);
        }
    }
}
