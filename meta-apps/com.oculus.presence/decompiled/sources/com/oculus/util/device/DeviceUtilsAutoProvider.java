package com.oculus.util.device;

import X.AbstractC03981hB;
import X.AbstractC04181hW;
import X.C03971hA;

/* loaded from: classes2.dex */
public class DeviceUtilsAutoProvider extends AbstractC04181hW {
    @Override // javax.inject.Provider
    public final /* bridge */ /* synthetic */ Object get() {
        ThreadLocal threadLocal = AbstractC03981hB.A01;
        Object A00 = AbstractC04181hW.A00(this, threadLocal);
        try {
            C03971hA.A02(this);
            return new DeviceUtils(this);
        } finally {
            C03971hA.A01();
            threadLocal.set(A00);
        }
    }
}
