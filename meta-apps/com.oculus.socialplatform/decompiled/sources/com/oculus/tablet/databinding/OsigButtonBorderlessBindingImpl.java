package com.oculus.tablet.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.ocui.OCButton;
import com.oculus.tablet.BR;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class OsigButtonBorderlessBindingImpl extends OsigButtonBorderlessBinding {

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

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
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
        boolean z2 = false;
        if (j2 != 0) {
            z = AnonymousClass001.A1W(bool);
            if (j2 != 0) {
                j |= z ? 64L : 32L;
            }
        } else {
            z = false;
        }
        long j3 = 24 & j;
        if (j3 != 0) {
            z2 = C3xa.safeUnbox(Boolean.valueOf(z ? bool.booleanValue() : true));
        }
        if (j3 != 0) {
            this.button.setEnabled(z2);
        }
        if ((20 & j) != 0) {
            C3SF.A02(this.button, str);
        }
        if ((17 & j) != 0) {
            C3SF.A01(drawable, this.button);
        }
        if ((j & 18) == 0 || C3xa.SDK_INT < 23) {
            return;
        }
        this.buttonForeground.setForeground(drawable2);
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
    public void setEnabled(@Nullable Boolean bool) {
        this.mEnabled = bool;
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        notifyPropertyChanged(BR.enabled);
        super.requestRebind();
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
    public void setText(@Nullable String str) {
        this.mText = str;
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        notifyPropertyChanged(BR.text);
        super.requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.icon == i) {
            setIcon((Drawable) obj);
            return true;
        }
        if (BR.activeIndicator == i) {
            setActiveIndicator((Drawable) obj);
            return true;
        }
        if (BR.text == i) {
            setText((String) obj);
            return true;
        }
        if (BR.enabled != i) {
            return false;
        }
        setEnabled((Boolean) obj);
        return true;
    }

    public OsigButtonBorderlessBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 0, (OCButton) C1Gd.A0h(objArr), (View) C1Gd.A0i(objArr), (ConstraintLayout) objArr[0]);
        this.mDirtyFlags = -1L;
        this.button.setTag(null);
        this.buttonForeground.setTag(null);
        this.container.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public OsigButtonBorderlessBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0V(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
