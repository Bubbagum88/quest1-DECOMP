package com.oculus.horizon.capture;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class CaptureDelegateFactoryAutoProvider extends AbstractC008808k<CaptureDelegateFactory> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return new CaptureDelegateFactory(this);
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
