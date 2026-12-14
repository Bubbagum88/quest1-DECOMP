package com.facebook.msys.mci;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C0SF;
import X.C0Sc;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public class TransportAgnosticLogging {
    public static native void logTalEventInNative(PrivacyContext privacyContext, String str, long j, int i, boolean z, int i2, Object[] objArr);

    public static void logTalEvent(PrivacyContext privacyContext, String str, long j, int i, boolean z, int i2, Object[] objArr) {
        validateParams(privacyContext, j, i, z, i2, objArr);
        Stats.enter(223, false);
        logTalEventInNative(privacyContext, str, j, i, z, i2, objArr);
    }

    public static void validateParams(PrivacyContext privacyContext, long j, int i, boolean z, int i2, Object[] objArr) {
        int i3;
        boolean z2;
        boolean z3;
        if (privacyContext == null) {
            throw null;
        }
        if (AnonymousClass000.A1V(objArr.length, i2 << 2) && (i == 0 || i == 1 || i == 2)) {
            while (i3 < i2) {
                int i4 = i3 << 2;
                if ((objArr[i4] instanceof Integer) && (objArr[i4 + 1] instanceof Long) && (objArr[i4 + 2] instanceof Byte)) {
                    int A07 = AnonymousClass001.A07(objArr[i4]);
                    Object obj = objArr[i4 + 3];
                    if (A07 == 2) {
                        z3 = obj instanceof Boolean;
                    } else {
                        if (A07 == 20) {
                            z2 = obj instanceof Boolean;
                        } else if (A07 == 4 || A07 == 3) {
                            z2 = obj instanceof String;
                        } else if (A07 == 1) {
                            z3 = obj instanceof Double;
                        } else if (A07 == 19) {
                            z2 = obj instanceof Double;
                        } else if (A07 == 0) {
                            z3 = obj instanceof Long;
                        } else if (A07 == 18) {
                            z2 = obj instanceof Long;
                        } else if (A07 == 7 || A07 == 6 || A07 == 5 || A07 == 8 || A07 == 9) {
                            z2 = obj instanceof List;
                        } else if (A07 == 10 || A07 == 12 || A07 == 11 || A07 == 13 || A07 == 14 || A07 == 16 || A07 == 15 || A07 == 17) {
                            z2 = obj instanceof Map;
                        }
                        if (!z2 && obj != null) {
                        }
                    }
                    i3 = (z3 && obj != null) ? i3 + 1 : 0;
                }
            }
            return;
        }
        throw AnonymousClass003.A0N();
    }

    static {
        C0Sc.A00();
    }

    public static void logTalEventToPipe(PrivacyContext privacyContext, int i, boolean z, int i2, Object[] objArr, C0SF[] c0sfArr) {
        PrivacyContextSubscriberRouting.getTransportSubscriberSchemaNative(privacyContext);
        if (0 < c0sfArr.length) {
            throw AnonymousClass001.A0l("schemaId");
        }
    }
}
