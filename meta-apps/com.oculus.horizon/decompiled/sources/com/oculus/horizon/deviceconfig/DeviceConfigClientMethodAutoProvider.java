package com.oculus.horizon.deviceconfig;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import com.oculus.horizon.deviceconfig.ProviderModule;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08570qg;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class DeviceConfigClientMethodAutoProvider extends AbstractC008808k<DeviceConfigClient> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            return DeviceConfigHolder.A01(C08530qc.A06(this), new ProviderModule.AnonymousClass1((DeviceConfigSharedParams) C08570qg.A02(ProviderModule.UL_id._UL__ULSEP_com_oculus_horizon_deviceconfig_DeviceConfigSharedParams_ULSEP_BINDING_ID, this)));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
