package com.oculus.tablet.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.TextViewBindingAdapter;
import com.oculus.ocui.OCButton;
import com.oculus.tablet.BR;

/* loaded from: classes.dex */
public class OsigButtonBorderlessBindingImpl extends OsigButtonBorderlessBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = null;
    private long mDirtyFlags;

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    public OsigButtonBorderlessBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 3, sIncludes, sViewsWithIds));
    }

    private OsigButtonBorderlessBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 0, (OCButton) objArr[1], (View) objArr[2], (ConstraintLayout) objArr[0]);
        this.mDirtyFlags = -1L;
        this.button.setTag(null);
        this.buttonForeground.setTag(null);
        this.container.setTag(null);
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
        if (BR.icon == i) {
            setIcon((Drawable) obj);
        } else if (BR.activeIndicator == i) {
            setActiveIndicator((Drawable) obj);
        } else if (BR.text == i) {
            setText((String) obj);
        } else {
            if (BR.enabled != i) {
                return false;
            }
            setEnabled((Boolean) obj);
        }
        return true;
    }

    @Override // com.oculus.tablet.databinding.OsigButtonBorderlessBinding
    public void setIcon(@Nullable Drawable drawable) {
        this.mIcon = drawable;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.icon);
        super.requestRebind();
    }

    @Override // com.oculus.tablet.databinding.OsigButtonBorderlessBinding
    public void setActiveIndicator(@Nullable Drawable drawable) {
        this.mActiveIndicator = drawable;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.activeIndicator);
        super.requestRebind();
    }

    @Override // com.oculus.tablet.databinding.OsigButtonBorderlessBinding
    public void setText(@Nullable String str) {
        this.mText = str;
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        notifyPropertyChanged(BR.text);
        super.requestRebind();
    }

    @Override // com.oculus.tablet.databinding.OsigButtonBorderlessBinding
    public void setEnabled(@Nullable Boolean bool) {
        this.mEnabled = bool;
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        notifyPropertyChanged(BR.enabled);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() {
        long j;
        boolean z;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        Drawable drawable = this.mIcon;
        Drawable drawable2 = this.mActiveIndicator;
        String str = this.mText;
        Boolean bool = this.mEnabled;
        long j2 = j & 24;
        boolean zSafeUnbox = false;
        if (j2 != 0) {
            z = bool != null;
            if (j2 != 0) {
                j |= z ? 64L : 32L;
            }
        } else {
            z = false;
        }
        long j3 = 24 & j;
        if (j3 != 0) {
            zSafeUnbox = ViewDataBinding.safeUnbox(Boolean.valueOf(z ? bool.booleanValue() : true));
        }
        if (j3 != 0) {
            this.button.setEnabled(zSafeUnbox);
        }
        if ((20 & j) != 0) {
            TextViewBindingAdapter.setText(this.button, str);
        }
        if ((17 & j) != 0) {
            TextViewBindingAdapter.setDrawableTop(this.button, drawable);
        }
        if ((j & 18) == 0 || getBuildSdkInt() < 23) {
            return;
        }
        this.buttonForeground.setForeground(drawable2);
    }
}
