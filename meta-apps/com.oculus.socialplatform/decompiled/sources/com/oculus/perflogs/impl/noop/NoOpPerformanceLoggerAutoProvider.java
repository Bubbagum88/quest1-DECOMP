package com.oculus.perflogs.impl.noop;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class NoOpPerformanceLoggerAutoProvider extends C24t<NoOpPerformanceLogger> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public NoOpPerformanceLogger m969get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return new NoOpPerformanceLogger();
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
