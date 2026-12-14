package com.oculus.perflogs.impl.noop;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.perflogs.OculusPerformanceLogger;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OculusPerformanceLoggerMethodAutoProvider extends C24t<OculusPerformanceLogger> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public OculusPerformanceLogger m970get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return NoOpPerformanceLogger._UL__ULSEP_com_oculus_perflogs_impl_noop_NoOpPerformanceLogger_ULSEP_ACCESS_METHOD(this);
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
