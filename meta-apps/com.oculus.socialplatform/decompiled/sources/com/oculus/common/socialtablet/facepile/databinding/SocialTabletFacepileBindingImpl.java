package com.oculus.common.socialtablet.facepile.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.common.socialtablet.facepile.BR;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class SocialTabletFacepileBindingImpl extends SocialTabletFacepileBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds = null;
    public long mDirtyFlags;

    public SocialTabletFacepileBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View[] viewArr, Object[] objArr) {
        super(interfaceC01260Cc, viewArr[0], 0, (ImageView) C1Gc.A0o(objArr), (ImageView) C1Gd.A0h(objArr), (View) C1Gd.A0i(objArr), (ImageView) objArr[0]);
        this.mDirtyFlags = -1L;
        this.facepileBadge.setTag(null);
        this.facepileLeftIcon.setTag(null);
        this.facepileLeftIconBorder.setTag(null);
        this.facepileRightIcon.setTag(null);
        setRootTag(viewArr);
        invalidateAll();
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
            this.mDirtyFlags = 16L;
        }
        requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x002c, code lost:
    
        if (r8 != false) goto L15;
     */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            r21 = this;
            r7 = r21
            monitor-enter(r7)
            long r4 = r7.mDirtyFlags     // Catch: java.lang.Throwable -> L8b
            r2 = 0
            r7.mDirtyFlags = r2     // Catch: java.lang.Throwable -> L8b
            monitor-exit(r7)     // Catch: java.lang.Throwable -> L8b
            android.graphics.drawable.Drawable r11 = r7.mBadgeDrawable
            android.graphics.drawable.Drawable r14 = r7.mBadgeBackgroundDrawable
            boolean r12 = r7.mIsFacepileThreadIcon
            int r10 = r7.mBadgeTint
            r19 = 17
            long r15 = r4 & r19
            r13 = 8
            r6 = 0
            int r0 = (r15 > r2 ? 1 : (r15 == r2 ? 0 : -1))
            if (r0 == 0) goto L2e
            boolean r8 = kotlin.AnonymousClass001.A1W(r11)
            int r0 = (r15 > r2 ? 1 : (r15 == r2 ? 0 : -1))
            if (r0 == 0) goto L2a
            if (r8 == 0) goto L88
            r0 = 256(0x100, double:1.265E-321)
        L29:
            long r4 = r4 | r0
        L2a:
            r1 = 8
            if (r8 == 0) goto L2f
        L2e:
            r1 = 0
        L2f:
            r17 = 20
            long r8 = r4 & r17
            int r0 = (r8 > r2 ? 1 : (r8 == r2 ? 0 : -1))
            if (r0 == 0) goto L44
            int r0 = (r8 > r2 ? 1 : (r8 == r2 ? 0 : -1))
            if (r0 == 0) goto L40
            long r8 = kotlin.C3xa.A00(r12)
            long r4 = r4 | r8
        L40:
            if (r12 == 0) goto L43
            r13 = 0
        L43:
            r6 = r13
        L44:
            r15 = 24
            long r15 = r15 & r4
            r12 = 18
            long r8 = r4 & r12
            int r0 = (r8 > r2 ? 1 : (r8 == r2 ? 0 : -1))
            if (r0 == 0) goto L54
            android.widget.ImageView r0 = r7.facepileBadge
            r0.setBackground(r14)
        L54:
            long r8 = r4 & r19
            int r0 = (r8 > r2 ? 1 : (r8 == r2 ? 0 : -1))
            if (r0 == 0) goto L64
            android.widget.ImageView r0 = r7.facepileBadge
            r0.setImageDrawable(r11)
            android.widget.ImageView r0 = r7.facepileBadge
            r0.setVisibility(r1)
        L64:
            int r0 = (r15 > r2 ? 1 : (r15 == r2 ? 0 : -1))
            if (r0 == 0) goto L77
            int r1 = kotlin.C3xa.SDK_INT
            r0 = 21
            if (r1 < r0) goto L77
            android.widget.ImageView r1 = r7.facepileBadge
            android.content.res.ColorStateList r0 = android.content.res.ColorStateList.valueOf(r10)
            r1.setImageTintList(r0)
        L77:
            long r4 = r4 & r17
            int r0 = (r4 > r2 ? 1 : (r4 == r2 ? 0 : -1))
            if (r0 == 0) goto L87
            android.view.View r0 = r7.facepileLeftIconBorder
            r0.setVisibility(r6)
            android.widget.ImageView r0 = r7.facepileRightIcon
            r0.setVisibility(r6)
        L87:
            return
        L88:
            r0 = 128(0x80, double:6.3E-322)
            goto L29
        L8b:
            r0 = move-exception
            monitor-exit(r7)     // Catch: java.lang.Throwable -> L8b
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.socialtablet.facepile.databinding.SocialTabletFacepileBindingImpl.executeBindings():void");
    }

    @Override // com.oculus.common.socialtablet.facepile.databinding.SocialTabletFacepileBinding
    public void setBadgeBackgroundDrawable(@Nullable Drawable drawable) {
        this.mBadgeBackgroundDrawable = drawable;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.badgeBackgroundDrawable);
        super.requestRebind();
    }

    @Override // com.oculus.common.socialtablet.facepile.databinding.SocialTabletFacepileBinding
    public void setBadgeDrawable(@Nullable Drawable drawable) {
        this.mBadgeDrawable = drawable;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.badgeDrawable);
        super.requestRebind();
    }

    @Override // com.oculus.common.socialtablet.facepile.databinding.SocialTabletFacepileBinding
    public void setBadgeTint(int i) {
        this.mBadgeTint = i;
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        notifyPropertyChanged(BR.badgeTint);
        super.requestRebind();
    }

    @Override // com.oculus.common.socialtablet.facepile.databinding.SocialTabletFacepileBinding
    public void setIsFacepileThreadIcon(boolean z) {
        this.mIsFacepileThreadIcon = z;
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        notifyPropertyChanged(BR.isFacepileThreadIcon);
        super.requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.badgeDrawable == i) {
            setBadgeDrawable((Drawable) obj);
            return true;
        }
        if (BR.badgeBackgroundDrawable == i) {
            setBadgeBackgroundDrawable((Drawable) obj);
            return true;
        }
        if (BR.isFacepileThreadIcon == i) {
            setIsFacepileThreadIcon(AnonymousClass001.A1Y(obj));
            return true;
        }
        if (BR.badgeTint != i) {
            return false;
        }
        setBadgeTint(C1Gc.A07(obj));
        return true;
    }

    public SocialTabletFacepileBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View[] viewArr) {
        this(interfaceC01260Cc, viewArr, C3xa.mapBindings(interfaceC01260Cc, viewArr, 4, sIncludes, sViewsWithIds));
    }
}
