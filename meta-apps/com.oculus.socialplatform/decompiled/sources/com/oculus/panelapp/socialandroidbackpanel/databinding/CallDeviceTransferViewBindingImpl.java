package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.views.call_device_transfer.CallDeviceTransferView;
import com.oculus.panelapp.socialandroidbackpanel.views.call_device_transfer.CallDeviceTransferViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class CallDeviceTransferViewBindingImpl extends CallDeviceTransferViewBinding {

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
        CallDeviceTransferViewModel callDeviceTransferViewModel = this.mViewModel;
        long j2 = 7 & j;
        if (j2 != 0) {
            r5 = C3xa.A0O(this.callDeviceTransferTitle.getResources(), callDeviceTransferViewModel != null ? callDeviceTransferViewModel.mShortName : null, R.string.messenger_ongoing_call_title);
        }
        if ((j & 4) != 0) {
            OCTextView oCTextView = this.callDeviceTransferBody;
            C3SF.A02(oCTextView, oCTextView.getResources().getString(R.string.messenger_ongoing_call_subtitle));
            OCButton oCButton = this.callDeviceTransferCancelButton;
            C3SF.A02(oCButton, oCButton.getResources().getString(R.string.messenger_ongoing_call_cancel_button));
            OCButton oCButton2 = this.callDeviceTransferSwitchButton;
            C3SF.A02(oCButton2, oCButton2.getResources().getString(R.string.messenger_ongoing_call_switch_button));
        }
        if (j2 != 0) {
            C3SF.A02(this.callDeviceTransferTitle, r5);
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

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.CallDeviceTransferViewBinding
    public void setViewModel(@Nullable CallDeviceTransferViewModel callDeviceTransferViewModel) {
        updateRegistration(0, callDeviceTransferViewModel);
        this.mViewModel = callDeviceTransferViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        C3xa.A0Q(this);
        super.requestRebind();
    }

    private boolean onChangeViewModel(CallDeviceTransferViewModel callDeviceTransferViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i != BR.shortName) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((CallDeviceTransferViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((CallDeviceTransferViewModel) obj);
        return true;
    }

    public CallDeviceTransferViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, C3xa.A0H(objArr), C3xa.A0D(objArr), (OCButton) C1Gc.A0o(objArr), C3xa.A0G(objArr), (CallDeviceTransferView) C1Ge.A0d(objArr));
        this.mDirtyFlags = -1L;
        this.callDeviceTransferBody.setTag("binding_2");
        this.callDeviceTransferCancelButton.setTag("binding_4");
        this.callDeviceTransferSwitchButton.setTag("binding_3");
        this.callDeviceTransferTitle.setTag("binding_1");
        this.callDeviceTransferView.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public CallDeviceTransferViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0X(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
