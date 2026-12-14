package com.oculus.perflogs.impl.noop;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class NoOpPerformanceLoggerAutoProvider extends AnonymousClass98<NoOpPerformanceLogger> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A00 = AnonymousClass98.A00(this);
        try {
            PF.A02(this);
            return new NoOpPerformanceLogger();
        } finally {
            PF.A01();
            AnonymousClass97.A01(A00);
        }
    }
}
