package com.oculus.panelapp.messenger.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.messenger.BR;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class AnytimeTabletMessengerQuickReplySmallItemBindingImpl extends AnytimeTabletMessengerQuickReplySmallItemBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds = null;
    public long mDirtyFlags;

    public AnytimeTabletMessengerQuickReplySmallItemBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 0, (OCButton) objArr[0]);
        this.mDirtyFlags = -1L;
        this.quickReply.setTag(null);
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
        String str = this.mReply;
        if ((j & 3) != 0) {
            C3SF.A02(this.quickReply, str);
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
            this.mDirtyFlags = 2L;
        }
        requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    @Override // com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerQuickReplySmallItemBinding
    public void setReply(@Nullable String str) {
        this.mReply = str;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.reply);
        super.requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.reply != i) {
            return false;
        }
        setReply((String) obj);
        return true;
    }

    public AnytimeTabletMessengerQuickReplySmallItemBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0T(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
