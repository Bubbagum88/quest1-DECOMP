package com.oculus.auth.device.noop_subscriber;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.auth.device.DeviceAuthTokenSubscriber;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class DeviceAuthTokenSubscriberMethodAutoProvider extends AbstractC008808k<DeviceAuthTokenSubscriber> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public DeviceAuthTokenSubscriber m48get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return NoOpDeviceAuthTokenSubscriber._UL__ULSEP_com_oculus_auth_device_noop_ULUNDERSCORE_subscriber_NoOpDeviceAuthTokenSubscriber_ULSEP_ACCESS_METHOD(this);
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
