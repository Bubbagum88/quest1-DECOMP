package com.oculus.horizon.service;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.config.gatekeeper.CentralizedConfigParamProvider;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.horizon.deviceconfig.ProviderModule;
import com.oculus.horizon.service.OVRModule;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08570qg;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class CentralizedConfigParamProviderMethodAutoProvider extends AbstractC008808k<CentralizedConfigParamProvider> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public CentralizedConfigParamProvider m92get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            return new OVRModule.AnonymousClass1((DeviceConfigClient) C08570qg.A02(ProviderModule.UL_id._UL__ULSEP_com_oculus_deviceconfigclient_DeviceConfigClient_ULSEP_BINDING_ID, this), C08530qc.A06(this));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
