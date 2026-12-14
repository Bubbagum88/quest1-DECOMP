package com.oculus.panelapp.messenger.databinding;

import android.graphics.Typeface;
import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messenger.BR;
import kotlin.C1Gc;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class AnytimeTabletMessengerMessageItemTextBindingImpl extends AnytimeTabletMessengerMessageItemTextBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds = null;
    public long mDirtyFlags;

    public AnytimeTabletMessengerMessageItemTextBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 0, (OCTextView) objArr[0]);
        this.mDirtyFlags = -1L;
        this.textMessageText.setTag(null);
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
        String str = this.mDisplayText;
        int i = this.mDisplayTextColor;
        Typeface typeface = this.mDisplayTextTypeface;
        long j2 = 9 & j;
        long j3 = 10 & j;
        long j4 = j & 12;
        if (j2 != 0) {
            C3SF.A02(this.textMessageText, str);
        }
        if (j3 != 0) {
            this.textMessageText.setTextColor(i);
        }
        if (j4 != 0) {
            this.textMessageText.setTypeface(typeface);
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
            this.mDirtyFlags = 8L;
        }
        requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    @Override // com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageItemTextBinding
    public void setDisplayText(@Nullable String str) {
        this.mDisplayText = str;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.displayText);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageItemTextBinding
    public void setDisplayTextColor(int i) {
        this.mDisplayTextColor = i;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.displayTextColor);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageItemTextBinding
    public void setDisplayTextTypeface(@Nullable Typeface typeface) {
        this.mDisplayTextTypeface = typeface;
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        notifyPropertyChanged(BR.displayTextTypeface);
        super.requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.displayText == i) {
            setDisplayText((String) obj);
            return true;
        }
        if (BR.displayTextColor == i) {
            setDisplayTextColor(C1Gc.A07(obj));
            return true;
        }
        if (BR.displayTextTypeface != i) {
            return false;
        }
        setDisplayTextTypeface((Typeface) obj);
        return true;
    }

    public AnytimeTabletMessengerMessageItemTextBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0T(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
