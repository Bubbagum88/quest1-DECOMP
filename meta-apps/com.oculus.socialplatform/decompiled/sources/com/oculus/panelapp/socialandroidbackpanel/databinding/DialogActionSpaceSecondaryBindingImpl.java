package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class DialogActionSpaceSecondaryBindingImpl extends DialogActionSpaceSecondaryBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds = null;
    public long mDirtyFlags;

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        boolean z = this.mIsButtonEnabled;
        String str = this.mButtonText;
        long j2 = 5 & j;
        long j3 = j & 6;
        if (j2 != 0) {
            this.actionSpaceSecondaryButton.setEnabled(z);
        }
        if (j3 != 0) {
            C3SF.A02(this.actionSpaceSecondaryButton, str);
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
            this.mDirtyFlags = 4L;
        }
        requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.DialogActionSpaceSecondaryBinding
    public void setButtonText(@Nullable String str) {
        this.mButtonText = str;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.buttonText);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.DialogActionSpaceSecondaryBinding
    public void setIsButtonEnabled(boolean z) {
        this.mIsButtonEnabled = z;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.isButtonEnabled);
        super.requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.isButtonEnabled == i) {
            setIsButtonEnabled(AnonymousClass001.A1Y(obj));
            return true;
        }
        if (BR.buttonText != i) {
            return false;
        }
        setButtonText((String) obj);
        return true;
    }

    public DialogActionSpaceSecondaryBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 0, C3xa.A09(objArr), (OCButton) C1Gd.A0h(objArr));
        this.mDirtyFlags = -1L;
        this.actionSpaceSecondary.setTag(null);
        this.actionSpaceSecondaryButton.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public DialogActionSpaceSecondaryBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0U(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
