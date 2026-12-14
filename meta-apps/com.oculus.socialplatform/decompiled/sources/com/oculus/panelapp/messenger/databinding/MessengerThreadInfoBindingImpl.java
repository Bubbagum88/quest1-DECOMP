package com.oculus.panelapp.messenger.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.common.socialtablet.facepile.SocialTabletFacepile;
import com.oculus.ocui.OCLink;
import com.oculus.panelapp.messenger.BR;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class MessengerThreadInfoBindingImpl extends MessengerThreadInfoBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds = null;
    public long mDirtyFlags;

    public MessengerThreadInfoBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View[] viewArr, Object[] objArr) {
        super(interfaceC01260Cc, viewArr[0], 0, (SocialTabletFacepile) objArr[0], (OCLink) C1Gd.A0i(objArr), C3xa.A0G(objArr));
        this.mDirtyFlags = -1L;
        this.facepile.setTag(null);
        this.threadInfoSubtitle.setTag(null);
        this.threadInfoTitle.setTag(null);
        setRootTag(viewArr);
        invalidateAll();
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        String str = this.mThreadInfoTitle;
        boolean z = this.mIsSubtitleShown;
        long j2 = j & 12;
        int i = 0;
        if (j2 != 0) {
            if (j2 != 0) {
                j |= z ? 32L : 16L;
            }
            if (!z) {
                i = 8;
            }
        }
        if ((12 & j) != 0) {
            this.threadInfoSubtitle.setVisibility(i);
        }
        if ((8 & j) != 0) {
            this.threadInfoSubtitle.setUri("https://www.facebook.com/help/messenger-app/786613221989782?ref=learn_more");
        }
        if ((j & 9) != 0) {
            C3SF.A02(this.threadInfoTitle, str);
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

    @Override // com.oculus.panelapp.messenger.databinding.MessengerThreadInfoBinding
    public void setIsSubtitleShown(boolean z) {
        this.mIsSubtitleShown = z;
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        notifyPropertyChanged(BR.isSubtitleShown);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.messenger.databinding.MessengerThreadInfoBinding
    public void setIsThreadInfoShown(boolean z) {
        this.mIsThreadInfoShown = z;
    }

    @Override // com.oculus.panelapp.messenger.databinding.MessengerThreadInfoBinding
    public void setThreadInfoTitle(@Nullable String str) {
        this.mThreadInfoTitle = str;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.threadInfoTitle);
        super.requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.threadInfoTitle == i) {
            setThreadInfoTitle((String) obj);
            return true;
        }
        if (BR.isThreadInfoShown == i) {
            this.mIsThreadInfoShown = AnonymousClass001.A1Y(obj);
            return true;
        }
        if (BR.isSubtitleShown != i) {
            return false;
        }
        setIsSubtitleShown(AnonymousClass001.A1Y(obj));
        return true;
    }

    public MessengerThreadInfoBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View[] viewArr) {
        this(interfaceC01260Cc, viewArr, C3xa.mapBindings(interfaceC01260Cc, viewArr, 3, sIncludes, sViewsWithIds));
    }
}
