package com.oculus.panelapp.messenger.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Guideline;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class AnytimeTabletMessengerLeaveChatConfirmationBindingImpl extends AnytimeTabletMessengerLeaveChatConfirmationBinding {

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
        A0O.put(R.id.leave_chat_confirmation_header, 1);
        A0O.put(R.id.leave_chat_confirmation_body, 2);
        A0O.put(R.id.bottom_button_guideline, 3);
        A0O.put(R.id.cancel_leave_chat_btn, 4);
        A0O.put(R.id.confirm_leave_chat_btn, 5);
    }

    public AnytimeTabletMessengerLeaveChatConfirmationBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 0, (Guideline) C1Gc.A0o(objArr), C3xa.A0D(objArr), C3xa.A0E(objArr), C3xa.A09(objArr), C3xa.A0H(objArr), C3xa.A0G(objArr));
        this.mDirtyFlags = -1L;
        this.leaveChatConfirmation.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public AnytimeTabletMessengerLeaveChatConfirmationBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0Y(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
