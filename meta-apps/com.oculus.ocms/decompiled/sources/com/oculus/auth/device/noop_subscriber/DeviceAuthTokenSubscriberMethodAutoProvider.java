package com.oculus.auth.device.noop_subscriber;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.auth.device.DeviceAuthTokenSubscriber;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class DeviceAuthTokenSubscriberMethodAutoProvider extends C0FC<DeviceAuthTokenSubscriber> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public DeviceAuthTokenSubscriber m11get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            return NoOpDeviceAuthTokenSubscriber._UL__ULSEP_com_oculus_auth_device_noop_ULUNDERSCORE_subscriber_NoOpDeviceAuthTokenSubscriber_ULSEP_ACCESS_METHOD(this);
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
