package androidx.appfunctions.internal.serializableproxies;

import X.AnonymousClass000;
import X.C12060fs;
import X.C1R5;
import X.C1RO;
import X.C1RQ;
import X.C1Rt;
import java.time.Instant;

/* renamed from: androidx.appfunctions.internal.serializableproxies.$InstantFactory, reason: invalid class name */
/* loaded from: classes.dex */
public final class C$InstantFactory implements C1Rt<Instant> {
    @Override // X.C1Rt
    public Instant fromAppFunctionData(C1RO c1ro) {
        C12060fs.A0P(c1ro, 0);
        C1RO c1roA01 = C1R5.A01(c1ro, "java.time.Instant");
        Long lA0A = c1roA01.A0A("epochSecond");
        if (lA0A == null) {
            throw AnonymousClass000.A0Y("Required value was null.");
        }
        long jLongValue = lA0A.longValue();
        if (c1roA01.A09("nanoAdjustment") == null) {
            throw AnonymousClass000.A0Y("Required value was null.");
        }
        Instant instantOfEpochSecond = Instant.ofEpochSecond(jLongValue, r0.intValue());
        C12060fs.A0L(instantOfEpochSecond);
        return instantOfEpochSecond;
    }

    public /* synthetic */ C1RQ getAppFunctionDataBuilder(String str) {
        return C1R5.A00(str);
    }

    public /* synthetic */ C1RO getAppFunctionDataWithSpec(C1RO c1ro, String str) {
        return C1R5.A01(c1ro, str);
    }

    @Override // X.C1Rt
    public C1RO toAppFunctionData(Instant instant) {
        C12060fs.A0P(instant, 0);
        long epochSecond = instant.getEpochSecond();
        int nano = instant.getNano();
        C1RQ c1rqA00 = C1R5.A00("java.time.Instant");
        c1rqA00.A05("epochSecond", epochSecond);
        c1rqA00.A04("nanoAdjustment", nano);
        return c1rqA00.A00();
    }
}
