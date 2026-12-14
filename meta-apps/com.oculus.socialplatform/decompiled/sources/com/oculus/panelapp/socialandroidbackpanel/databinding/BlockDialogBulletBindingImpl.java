package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.qplclient.Utils;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class BlockDialogBulletBindingImpl extends BlockDialogBulletBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds = null;
    public long mDirtyFlags;

    @NonNull
    public final OCTextView mboundView0;

    public BlockDialogBulletBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 0);
        this.mDirtyFlags = -1L;
        OCTextView oCTextView = (OCTextView) objArr[0];
        this.mboundView0 = oCTextView;
        oCTextView.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        float f = this.mAlpha;
        long j2 = j & 3;
        float f2 = Utils.MEMORY_PRESSURE_0;
        if (j2 != 0) {
            r7 = f == Utils.MEMORY_PRESSURE_0;
            if (j2 != 0) {
                j |= r7 ? 8L : 4L;
            }
        }
        long j3 = j & 3;
        if (j3 != 0) {
            if (r7) {
                f = 1.0f;
            }
            f2 = f;
        }
        if (j3 == 0 || C3xa.SDK_INT < 11) {
            return;
        }
        this.mboundView0.setAlpha(f2);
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

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.BlockDialogBulletBinding
    public void setAlpha(float f) {
        this.mAlpha = f;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.alpha);
        super.requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.alpha != i) {
            return false;
        }
        setAlpha(((Float) obj).floatValue());
        return true;
    }

    public BlockDialogBulletBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0T(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
