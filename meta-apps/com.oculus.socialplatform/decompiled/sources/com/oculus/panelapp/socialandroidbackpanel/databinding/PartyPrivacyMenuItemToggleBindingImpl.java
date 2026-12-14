package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCTextView;
import com.oculus.ocui.OCToggle;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PartyPrivacyMenuItemToggleBindingImpl extends PartyPrivacyMenuItemToggleBinding {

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
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        String str = this.mBottomText;
        String str2 = this.mTopText;
        Drawable drawable = this.mIcon;
        boolean z = this.mChecked;
        long j2 = 17 & j;
        long j3 = 18 & j;
        long j4 = 20 & j;
        long j5 = j & 24;
        if (j2 != 0) {
            C3SF.A02(this.menuItemBottomText, str);
        }
        if (j4 != 0) {
            this.menuItemIconImage.setImageDrawable(drawable);
        }
        if (j3 != 0) {
            C3SF.A02(this.menuItemTopText, str2);
        }
        if (j5 != 0) {
            OCToggle oCToggle = this.toggle;
            if (oCToggle.isChecked() != z) {
                oCToggle.setChecked(z);
            }
        }
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.PartyPrivacyMenuItemToggleBinding
    public void setBottomText(@Nullable String str) {
        this.mBottomText = str;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.bottomText);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.PartyPrivacyMenuItemToggleBinding
    public void setChecked(boolean z) {
        this.mChecked = z;
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        notifyPropertyChanged(BR.checked);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.PartyPrivacyMenuItemToggleBinding
    public void setIcon(@Nullable Drawable drawable) {
        this.mIcon = drawable;
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        notifyPropertyChanged(BR.icon);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.PartyPrivacyMenuItemToggleBinding
    public void setTopText(@Nullable String str) {
        this.mTopText = str;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.topText);
        super.requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.bottomText == i) {
            setBottomText((String) obj);
            return true;
        }
        if (BR.topText == i) {
            setTopText((String) obj);
            return true;
        }
        if (BR.icon == i) {
            setIcon((Drawable) obj);
            return true;
        }
        if (BR.checked != i) {
            return false;
        }
        setChecked(AnonymousClass001.A1Y(obj));
        return true;
    }

    public PartyPrivacyMenuItemToggleBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 0, (OCTextView) C1Gc.A0o(objArr), (ImageView) C1Gd.A0h(objArr), C3xa.A09(objArr), C3xa.A0H(objArr), (OCToggle) C1Gd.A0j(objArr));
        this.mDirtyFlags = -1L;
        this.menuItemBottomText.setTag(null);
        this.menuItemIconImage.setTag(null);
        this.menuItemToggle.setTag(null);
        this.menuItemTopText.setTag(null);
        this.toggle.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public PartyPrivacyMenuItemToggleBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0X(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
