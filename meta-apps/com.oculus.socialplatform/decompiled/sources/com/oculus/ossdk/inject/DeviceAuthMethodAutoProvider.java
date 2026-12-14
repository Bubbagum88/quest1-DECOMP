package com.oculus.ossdk.inject;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.os.DeviceAuth;
import kotlin.C1zk;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class DeviceAuthMethodAutoProvider extends C24t<DeviceAuth> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public DeviceAuth m324get() {
        Context A00 = C24t.A00(this);
        try {
            return OsSdkModule.provideDeviceAuth(C1zk.A00(this));
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
