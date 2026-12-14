package com.oculus.common.follow.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.common.follow.BR;
import com.oculus.common.follow.models.FollowEmptyViewModel;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes.dex */
public class FollowEmptyStateBindingImpl extends FollowEmptyStateBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds = null;
    public long mDirtyFlags;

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

    public FollowEmptyStateBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 4, sIncludes, sViewsWithIds));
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

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        Drawable drawable;
        String str;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        FollowEmptyViewModel followEmptyViewModel = this.mViewModel;
        String str2 = null;
        r10 = null;
        Drawable drawable2 = null;
        if ((31 & j) != 0) {
            str = ((j & 21) == 0 || followEmptyViewModel == null) ? null : followEmptyViewModel.getTitle();
            String ctaText = ((j & 25) == 0 || followEmptyViewModel == null) ? null : followEmptyViewModel.getCtaText();
            if ((j & 19) != 0 && followEmptyViewModel != null) {
                drawable2 = followEmptyViewModel.getImage();
            }
            drawable = drawable2;
            str2 = ctaText;
        } else {
            drawable = null;
            str = null;
        }
        if ((25 & j) != 0) {
            C3SF.A02(this.ctaButton, str2);
        }
        if ((19 & j) != 0) {
            this.image.setImageDrawable(drawable);
        }
        if ((j & 21) != 0) {
            C3SF.A02(this.title, str);
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((FollowEmptyViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((FollowEmptyViewModel) obj);
        return true;
    }

    public FollowEmptyStateBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCButton) objArr[3], (ConstraintLayout) objArr[0], (ImageView) objArr[1], (OCTextView) objArr[2]);
        this.mDirtyFlags = -1L;
        this.ctaButton.setTag(null);
        this.emptyView.setTag(null);
        this.image.setTag(null);
        this.title.setTag(null);
        setRootTag(view);
        invalidateAll();
    }
}
