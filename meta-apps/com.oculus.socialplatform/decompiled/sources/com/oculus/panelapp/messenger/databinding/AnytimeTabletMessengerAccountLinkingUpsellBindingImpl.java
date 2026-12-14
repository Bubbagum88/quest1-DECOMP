package com.oculus.panelapp.messenger.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Guideline;
import com.oculus.accountcenter.upsells.AccountLinkingUpsellView;
import com.oculus.common.socialtablet.navbar.SocialTabletSideNav;
import com.oculus.ocui.OCMultiLayerContainer;
import com.oculus.ocui.OCPanel;
import com.oculus.panelapp.messenger.BR;
import com.oculus.socialplatform.R;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class AnytimeTabletMessengerAccountLinkingUpsellBindingImpl extends AnytimeTabletMessengerAccountLinkingUpsellBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        Drawable drawable = null;
        boolean z = this.mIsControlBarEnabled;
        long j2 = j & 3;
        if (j2 != 0 && j2 != 0) {
            j = z ? j | 8 : j | 4;
        }
        int i = (j & 4) != 0 ? R.drawable.ocpanel_background : 0;
        int i2 = (8 & j) != 0 ? R.drawable.ocpanel_control_bar_background : 0;
        long j3 = j & 3;
        if (j3 != 0) {
            if (z) {
                i = i2;
            }
            drawable = C3xa.A07(this, i);
        }
        if (j3 != 0) {
            this.upsellView.setBackground(drawable);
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

    @Override // com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerAccountLinkingUpsellBinding
    public void setIsControlBarEnabled(boolean z) {
        this.mIsControlBarEnabled = z;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.isControlBarEnabled);
        super.requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.isControlBarEnabled != i) {
            return false;
        }
        setIsControlBarEnabled(AnonymousClass001.A1Y(obj));
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.panel_view, 1);
        A0O.put(R.id.messenger_view_container, 2);
        A0O.put(R.id.leftnav, 3);
        A0O.put(R.id.leftnav_guideline, 4);
        A0O.put(R.id.account_linking_upsell_view, 5);
    }

    public AnytimeTabletMessengerAccountLinkingUpsellBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 0, (AccountLinkingUpsellView) C3xa.A0J(objArr), (SocialTabletSideNav) C1Gc.A0o(objArr), (Guideline) C1Gd.A0j(objArr), (ConstraintLayout) C1Gd.A0i(objArr), (OCPanel) C1Gd.A0h(objArr), (OCMultiLayerContainer) objArr[0]);
        this.mDirtyFlags = -1L;
        this.upsellView.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public AnytimeTabletMessengerAccountLinkingUpsellBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0Y(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
