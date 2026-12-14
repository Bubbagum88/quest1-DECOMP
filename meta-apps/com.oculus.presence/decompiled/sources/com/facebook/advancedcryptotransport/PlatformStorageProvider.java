package com.facebook.advancedcryptotransport;

import X.C00640j3;
import X.C00650j4;
import X.C0KT;
import X.C1Y2;
import android.content.Context;
import java.util.Map;

/* loaded from: classes2.dex */
public class PlatformStorageProvider {
    public static volatile C0KT sSharedPrefs;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v9, types: [X.0KT] */
    /* JADX WARN: Type inference failed for: r5v0 */
    /* JADX WARN: Type inference failed for: r5v1, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r5v10 */
    /* JADX WARN: Type inference failed for: r5v4, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r5v6 */
    /* JADX WARN: Type inference failed for: r5v8, types: [java.lang.Boolean, java.lang.Object] */
    public static Object platformStorageGetValue(String str) {
        int intValue;
        ?? r5 = 0;
        r5 = 0;
        if (sSharedPrefs == null || !sSharedPrefs.A1Y(str)) {
            return null;
        }
        try {
            try {
                try {
                    C00640j3 c00640j3 = (C00640j3) sSharedPrefs;
                    C00640j3.A01(c00640j3);
                    synchronized (c00640j3.A03) {
                        try {
                            Integer num = (Integer) c00640j3.A05.get(str);
                            intValue = num != null ? num.intValue() : 0;
                        } catch (ClassCastException e) {
                            throw C00640j3.A00(c00640j3, e, str);
                        }
                    }
                    return Integer.valueOf(intValue);
                } catch (RuntimeException unused) {
                    r5 = Boolean.valueOf(sSharedPrefs.A26(str, false));
                    return r5;
                }
            } catch (RuntimeException unused2) {
                C00640j3 c00640j32 = (C00640j3) sSharedPrefs;
                C00640j3.A01(c00640j32);
                synchronized (c00640j32.A03) {
                    try {
                        try {
                            Double d = (Double) c00640j32.A05.get(str);
                            return Double.valueOf(d != null ? d.doubleValue() : 0.0d);
                        } catch (RuntimeException unused3) {
                            return sSharedPrefs.A37(str, r5);
                        }
                    } catch (ClassCastException e2) {
                        throw C00640j3.A00(c00640j32, e2, str);
                    }
                }
            }
        } catch (RuntimeException unused4) {
            C00640j3 c00640j33 = (C00640j3) sSharedPrefs;
            C00640j3.A01(c00640j33);
            synchronized (c00640j33.A03) {
                try {
                    try {
                        Long l = (Long) c00640j33.A05.get(str);
                        return Long.valueOf(l != null ? l.longValue() : 0L);
                    } catch (ClassCastException e3) {
                        throw C00640j3.A00(c00640j33, e3, str);
                    }
                } catch (RuntimeException unused5) {
                    return r5;
                }
            }
        }
    }

    public static void platformStorageRemoveValue(String str) {
        if (sSharedPrefs.A1Y(str)) {
            C00640j3 c00640j3 = (C00640j3) sSharedPrefs;
            C00640j3.A01(c00640j3);
            C00650j4 c00650j4 = new C00650j4(c00640j3);
            C00650j4.A02(c00650j4);
            Map map = c00650j4.A00;
            if (str == null) {
                throw null;
            }
            map.put(str, C00640j3.A0C);
            c00650j4.A04();
        }
    }

    public static void platformStorageSaveValue(String str, Object obj) {
        C00650j4 c00650j4;
        if ((obj instanceof Integer) || (obj instanceof Boolean) || (obj instanceof Double) || (obj instanceof Long)) {
            C00640j3 c00640j3 = (C00640j3) sSharedPrefs;
            C00640j3.A01(c00640j3);
            c00650j4 = new C00650j4(c00640j3);
            C00650j4.A02(c00650j4);
            Map map = c00650j4.A00;
            if (str == null) {
                throw null;
            }
            map.put(str, obj);
        } else {
            if (!(obj instanceof String)) {
                return;
            }
            C00640j3 c00640j32 = (C00640j3) sSharedPrefs;
            C00640j3.A01(c00640j32);
            c00650j4 = new C00650j4(c00640j32);
            c00650j4.A05(str, (String) obj);
        }
        c00650j4.A04();
    }

    public static void initialize(Context context) {
        sSharedPrefs = C1Y2.A00(context);
    }
}
