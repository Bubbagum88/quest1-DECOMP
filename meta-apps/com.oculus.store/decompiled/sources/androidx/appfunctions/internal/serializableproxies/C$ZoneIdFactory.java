package androidx.appfunctions.internal.serializableproxies;

import X.AnonymousClass001;
import X.C12060fs;
import X.C1R5;
import X.C1RO;
import X.C1RQ;
import X.C1Rt;
import java.time.ZoneId;

/* renamed from: androidx.appfunctions.internal.serializableproxies.$ZoneIdFactory, reason: invalid class name */
/* loaded from: classes.dex */
public final class C$ZoneIdFactory implements C1Rt<ZoneId> {
    @Override // X.C1Rt
    public ZoneId fromAppFunctionData(C1RO c1ro) {
        C12060fs.A0P(c1ro, 0);
        String strA0E = C1R5.A01(c1ro, "java.time.ZoneId").A0E("zoneID");
        if (strA0E == null) {
            throw AnonymousClass001.A0W();
        }
        ZoneId zoneIdOf = ZoneId.of(strA0E);
        C12060fs.A0L(zoneIdOf);
        return zoneIdOf;
    }

    public /* synthetic */ C1RQ getAppFunctionDataBuilder(String str) {
        return C1R5.A00(str);
    }

    public /* synthetic */ C1RO getAppFunctionDataWithSpec(C1RO c1ro, String str) {
        return C1R5.A01(c1ro, str);
    }

    @Override // X.C1Rt
    public C1RO toAppFunctionData(ZoneId zoneId) {
        C12060fs.A0P(zoneId, 0);
        String id = zoneId.getId();
        C12060fs.A0L(id);
        C1RQ c1rqA00 = C1R5.A00("java.time.ZoneId");
        c1rqA00.A06("zoneID", id);
        return c1rqA00.A00();
    }
}
