package com.oculus.auth.device;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class DeviceAuthTokenStoreAutoProvider extends C0FC<DeviceAuthTokenStore> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public DeviceAuthTokenStore m10get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            return new DeviceAuthTokenStore(this);
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
