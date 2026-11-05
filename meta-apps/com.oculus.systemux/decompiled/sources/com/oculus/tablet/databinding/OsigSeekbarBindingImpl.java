package com.oculus.tablet.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import android.widget.SeekBar;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.appcompat.content.res.AppCompatResources;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.ImageViewBindingAdapter;
import androidx.databinding.adapters.SeekBarBindingAdapter;
import com.oculus.tablet.BR;
import com.oculus.tablet.R;

/* loaded from: classes.dex */
public class OsigSeekbarBindingImpl extends OsigSeekbarBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = null;
    private long mDirtyFlags;

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    public OsigSeekbarBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 3, sIncludes, sViewsWithIds));
    }

    private OsigSeekbarBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 0, (ImageView) objArr[2], (SeekBar) objArr[1], (ConstraintLayout) objArr[0]);
        this.mDirtyFlags = -1L;
        this.iconImage.setTag(null);
        this.seekbar.setTag(null);
        this.wrapper.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 8L;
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
        if (BR.progressDrawable == i) {
            setProgressDrawable((Drawable) obj);
        } else if (BR.icon == i) {
            setIcon((Drawable) obj);
        } else {
            if (BR.progress != i) {
                return false;
            }
            setProgress(((Integer) obj).intValue());
        }
        return true;
    }

    @Override // com.oculus.tablet.databinding.OsigSeekbarBinding
    public void setProgressDrawable(@Nullable Drawable drawable) {
        this.mProgressDrawable = drawable;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.progressDrawable);
        super.requestRebind();
    }

    @Override // com.oculus.tablet.databinding.OsigSeekbarBinding
    public void setIcon(@Nullable Drawable drawable) {
        this.mIcon = drawable;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.icon);
        super.requestRebind();
    }

    @Override // com.oculus.tablet.databinding.OsigSeekbarBinding
    public void setProgress(int i) {
        this.mProgress = i;
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        notifyPropertyChanged(BR.progress);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() {
        long j;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        Drawable drawable = this.mProgressDrawable;
        Drawable drawable2 = this.mIcon;
        Drawable drawable3 = null;
        int i = this.mProgress;
        long j2 = j & 9;
        if (j2 != 0) {
            z = drawable != null;
            if (j2 != 0) {
                j |= z ? 32L : 16L;
            }
        }
        long j3 = 10 & j;
        long j4 = 12 & j;
        long j5 = j & 9;
        if (j5 != 0) {
            if (!z) {
                drawable = AppCompatResources.getDrawable(this.seekbar.getContext(), R.drawable.anytime_tablet_settings_seekbar_progress);
            }
            drawable3 = drawable;
        }
        if (j3 != 0) {
            ImageViewBindingAdapter.setImageDrawable(this.iconImage, drawable2);
        }
        if (j4 != 0) {
            SeekBarBindingAdapter.setProgress(this.seekbar, i);
        }
        if (j5 != 0) {
            this.seekbar.setProgressDrawable(drawable3);
        }
    }
}
