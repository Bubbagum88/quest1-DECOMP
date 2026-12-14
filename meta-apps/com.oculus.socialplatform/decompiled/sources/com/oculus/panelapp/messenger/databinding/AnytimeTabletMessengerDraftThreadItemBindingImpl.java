package com.oculus.panelapp.messenger.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class AnytimeTabletMessengerDraftThreadItemBindingImpl extends AnytimeTabletMessengerDraftThreadItemBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @Override // kotlin.C3xa
    public void executeBindings() {
        synchronized (this) {
            this.mDirtyFlags = 0L;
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
            this.mDirtyFlags = 1L;
        }
        requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.facepile_left_icon, 1);
        A0O.put(R.id.draft_text, 2);
        A0O.put(R.id.close_indicator, 3);
    }

    public AnytimeTabletMessengerDraftThreadItemBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 0, (ImageView) C1Gc.A0o(objArr), C3xa.A0H(objArr), (ImageView) C1Gd.A0h(objArr), (LinearLayout) objArr[0]);
        this.mDirtyFlags = -1L;
        this.threadItem.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public AnytimeTabletMessengerDraftThreadItemBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0W(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
