package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.views.call_device_transfer.CallDeviceTransferView;
import com.oculus.panelapp.socialandroidbackpanel.views.call_device_transfer.CallDeviceTransferViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class CallDeviceTransferViewBinding extends C3xa {

    @NonNull
    public final OCTextView callDeviceTransferBody;

    @NonNull
    public final OCButton callDeviceTransferCancelButton;

    @NonNull
    public final OCButton callDeviceTransferSwitchButton;

    @NonNull
    public final OCTextView callDeviceTransferTitle;

    @NonNull
    public final CallDeviceTransferView callDeviceTransferView;

    @Bindable
    public CallDeviceTransferViewModel mViewModel;

    public abstract void setViewModel(@Nullable CallDeviceTransferViewModel callDeviceTransferViewModel);

    @Nullable
    public CallDeviceTransferViewModel getViewModel() {
        return this.mViewModel;
    }

    public CallDeviceTransferViewBinding(Object obj, View view, int i, OCTextView oCTextView, OCButton oCButton, OCButton oCButton2, OCTextView oCTextView2, CallDeviceTransferView callDeviceTransferView) {
        super(obj, view, i);
        this.callDeviceTransferBody = oCTextView;
        this.callDeviceTransferCancelButton = oCButton;
        this.callDeviceTransferSwitchButton = oCButton2;
        this.callDeviceTransferTitle = oCTextView2;
        this.callDeviceTransferView = callDeviceTransferView;
    }

    @Deprecated
    public static CallDeviceTransferViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (CallDeviceTransferViewBinding) C3xa.bind(obj, view, R.layout.call_device_transfer_view);
    }

    @NonNull
    @Deprecated
    public static CallDeviceTransferViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (CallDeviceTransferViewBinding) C3xa.A0B(layoutInflater, R.layout.call_device_transfer_view, viewGroup, z, obj);
    }

    public static CallDeviceTransferViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static CallDeviceTransferViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static CallDeviceTransferViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (CallDeviceTransferViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.call_device_transfer_view);
    }

    @NonNull
    public static CallDeviceTransferViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
