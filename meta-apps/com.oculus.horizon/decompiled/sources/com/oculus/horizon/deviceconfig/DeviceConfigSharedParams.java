package com.oculus.horizon.deviceconfig;

import android.app.Application;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import javax.annotation.Nullable;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class DeviceConfigSharedParams {
    public static final String TAG = "DeviceConfigSharedParams";
    public static volatile DeviceConfigSharedParams _UL__ULSEP_com_oculus_horizon_deviceconfig_DeviceConfigSharedParams_ULSEP_INSTANCE;

    @Nullable
    public Boolean m_oculus_parties_enable_aui_mic_switcher_controls = null;

    @Inject
    public DeviceConfigSharedParams() {
    }
}
