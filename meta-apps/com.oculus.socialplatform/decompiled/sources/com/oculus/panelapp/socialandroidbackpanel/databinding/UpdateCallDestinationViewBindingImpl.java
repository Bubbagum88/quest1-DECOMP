package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorView;
import com.oculus.panelapp.socialandroidbackpanel.views.update_call_destination.UpdateCallDestinationView;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class UpdateCallDestinationViewBindingImpl extends UpdateCallDestinationViewBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @NonNull
    public final UpdateCallDestinationView mboundView0;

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
        A0O.put(R.id.update_call_destination_selector, 1);
    }

    public UpdateCallDestinationViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 0, (DestinationSelectorView) C1Gd.A0h(objArr));
        this.mDirtyFlags = -1L;
        UpdateCallDestinationView updateCallDestinationView = (UpdateCallDestinationView) objArr[0];
        this.mboundView0 = updateCallDestinationView;
        updateCallDestinationView.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public UpdateCallDestinationViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0U(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
