package com.oculus.perflogs.impl.fbquicklog;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.perflogs.OculusPerformanceLogger;
import kotlin.AbstractC008808k;
import kotlin.AnonymousClass123;
import kotlin.C04570f1;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OculusPerformanceLoggerMethodAutoProvider extends AbstractC008808k<OculusPerformanceLogger> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return (FbQuicklogPerformanceLogger) C04570f1.A00(AnonymousClass123.A18);
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
