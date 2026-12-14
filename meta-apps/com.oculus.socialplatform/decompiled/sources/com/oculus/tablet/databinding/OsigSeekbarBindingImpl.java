package com.oculus.tablet.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import android.widget.SeekBar;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.socialplatform.R;
import com.oculus.tablet.BR;
import kotlin.C165447g;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class OsigSeekbarBindingImpl extends OsigSeekbarBinding {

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
            this.mDirtyFlags = 8L;
        }
        requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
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
            r15 = drawable != null;
            if (j2 != 0) {
                j |= r15 ? 32L : 16L;
            }
        }
        long j3 = 10 & j;
        long j4 = 12 & j;
        long j5 = j & 9;
        if (j5 != 0) {
            if (!r15) {
                drawable = C165447g.A00(this.seekbar.getContext(), R.drawable.anytime_tablet_settings_seekbar_progress);
            }
            drawable3 = drawable;
        }
        if (j3 != 0) {
            this.iconImage.setImageDrawable(drawable2);
        }
        if (j4 != 0) {
            SeekBar seekBar = this.seekbar;
            if (i != seekBar.getProgress()) {
                seekBar.setProgress(i);
            }
        }
        if (j5 != 0) {
            this.seekbar.setProgressDrawable(drawable3);
        }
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

    @Override // com.oculus.tablet.databinding.OsigSeekbarBinding
    public void setProgressDrawable(@Nullable Drawable drawable) {
        this.mProgressDrawable = drawable;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.progressDrawable);
        super.requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.progressDrawable == i) {
            setProgressDrawable((Drawable) obj);
            return true;
        }
        if (BR.icon == i) {
            setIcon((Drawable) obj);
            return true;
        }
        if (BR.progress != i) {
            return false;
        }
        setProgress(C1Gc.A07(obj));
        return true;
    }

    public OsigSeekbarBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 0, (ImageView) C1Gd.A0i(objArr), (SeekBar) C1Gd.A0h(objArr), (ConstraintLayout) objArr[0]);
        this.mDirtyFlags = -1L;
        this.iconImage.setTag(null);
        this.seekbar.setTag(null);
        this.wrapper.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public OsigSeekbarBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0V(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
