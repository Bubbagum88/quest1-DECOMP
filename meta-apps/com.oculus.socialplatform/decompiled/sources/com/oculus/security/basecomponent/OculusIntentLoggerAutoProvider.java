package com.oculus.security.basecomponent;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OculusIntentLoggerAutoProvider extends C24t<OculusIntentLogger> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public OculusIntentLogger m974get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return new OculusIntentLogger(this);
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
