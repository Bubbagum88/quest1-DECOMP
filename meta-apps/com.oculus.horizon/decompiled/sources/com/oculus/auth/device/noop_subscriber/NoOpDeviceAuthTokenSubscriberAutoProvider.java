package com.oculus.auth.device.noop_subscriber;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class NoOpDeviceAuthTokenSubscriberAutoProvider extends AbstractC008808k<NoOpDeviceAuthTokenSubscriber> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public NoOpDeviceAuthTokenSubscriber m49get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return new NoOpDeviceAuthTokenSubscriber();
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
