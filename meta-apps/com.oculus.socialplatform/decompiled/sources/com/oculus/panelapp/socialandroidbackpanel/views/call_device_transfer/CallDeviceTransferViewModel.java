package com.oculus.panelapp.socialandroidbackpanel.views.call_device_transfer;

import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.tablet.view.ViewModelLifecycle;
import kotlin.C3xn;

/* loaded from: classes2.dex */
public class CallDeviceTransferViewModel extends C3xn implements ViewModelLifecycle {
    public static final String TAG = LoggingUtil.tag(CallDeviceTransferViewModel.class);

    @Nullable
    public String mShortName;

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
    }

    @Bindable
    public String getShortName() {
        return this.mShortName;
    }

    public void setShortName(String str) {
        this.mShortName = str;
    }
}
