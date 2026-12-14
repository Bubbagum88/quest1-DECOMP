package com.facebook.advancedcryptotransport;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.Nullable;
import kotlin.C08712Ld;
import kotlin.C2Le;
import kotlin.C2Lh;
import kotlin.InterfaceC08802Lt;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PlatformStorageProvider {
    public static volatile InterfaceC08802Lt sSharedPrefs;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v9, types: [X.2Lt] */
    /* JADX WARN: Type inference failed for: r5v0 */
    /* JADX WARN: Type inference failed for: r5v1, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r5v10 */
    /* JADX WARN: Type inference failed for: r5v4, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r5v6 */
    /* JADX WARN: Type inference failed for: r5v8, types: [java.lang.Boolean, java.lang.Object] */
    @DoNotStrip
    @Nullable
    public static Object platformStorageGetValue(String str) {
        int intValue;
        ?? r5 = 0;
        r5 = 0;
        if (sSharedPrefs == null || !sSharedPrefs.A20(str)) {
            return null;
        }
        try {
            try {
                try {
                    C08712Ld c08712Ld = (C08712Ld) sSharedPrefs;
                    C08712Ld.A02(c08712Ld);
                    synchronized (c08712Ld.A03) {
                        try {
                            Integer num = (Integer) c08712Ld.A05.get(str);
                            intValue = num != null ? num.intValue() : 0;
                        } catch (ClassCastException e) {
                            throw C08712Ld.A01(c08712Ld, e, str);
                        }
                    }
                    return Integer.valueOf(intValue);
                } catch (RuntimeException unused) {
                    r5 = Boolean.valueOf(sSharedPrefs.A2w(str, false));
                    return r5;
                }
            } catch (RuntimeException unused2) {
                C08712Ld c08712Ld2 = (C08712Ld) sSharedPrefs;
                C08712Ld.A02(c08712Ld2);
                synchronized (c08712Ld2.A03) {
                    try {
                        try {
                            Double d = (Double) c08712Ld2.A05.get(str);
                            return Double.valueOf(d != null ? d.doubleValue() : 0.0d);
                        } catch (RuntimeException unused3) {
                            return sSharedPrefs.A4S(str, r5);
                        }
                    } catch (ClassCastException e2) {
                        throw C08712Ld.A01(c08712Ld2, e2, str);
                    }
                }
            }
        } catch (RuntimeException unused4) {
            C08712Ld c08712Ld3 = (C08712Ld) sSharedPrefs;
            C08712Ld.A02(c08712Ld3);
            synchronized (c08712Ld3.A03) {
                try {
                    try {
                        Long l = (Long) c08712Ld3.A05.get(str);
                        return Long.valueOf(l != null ? l.longValue() : 0L);
                    } catch (ClassCastException e3) {
                        throw C08712Ld.A01(c08712Ld3, e3, str);
                    }
                } catch (RuntimeException unused5) {
                    return r5;
                }
            }
        }
    }

    @DoNotStrip
    public static void platformStorageRemoveValue(String str) {
        if (sSharedPrefs.A20(str)) {
            C2Le A00 = C08712Ld.A00(sSharedPrefs);
            A00.A00.put(str, C08712Ld.A0C);
            A00.A03();
        }
    }

    @DoNotStrip
    public static void platformStorageSaveValue(String str, Object obj) {
        C2Le A00;
        if ((obj instanceof Integer) || (obj instanceof Boolean) || (obj instanceof Double) || (obj instanceof Long)) {
            A00 = C08712Ld.A00(sSharedPrefs);
        } else {
            if (!(obj instanceof String)) {
                return;
            }
            A00 = C08712Ld.A00(sSharedPrefs);
            if (obj == null) {
                A00.A00.put(str, C08712Ld.A0C);
                A00.A03();
            }
        }
        A00.A00.put(str, obj);
        A00.A03();
    }

    public static void initialize(Context context) {
        sSharedPrefs = C2Lh.A00(context);
    }
}
