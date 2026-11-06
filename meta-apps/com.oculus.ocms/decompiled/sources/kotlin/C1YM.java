package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.work.impl.WorkDatabase;
import java.util.Map;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1YM, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1YM implements Runnable {
    public final C05481Xx A00;
    public final String A01;
    public final boolean A02;
    public static final String __redex_internal_original_name = "StopWorkRunnable";
    public static final String A03 = C1WM.A01(__redex_internal_original_name);

    @Override // java.lang.Runnable
    public final void run() {
        Map<String, C1YD> map;
        boolean zContainsKey;
        boolean zA01;
        C05481Xx c05481Xx = this.A00;
        WorkDatabase workDatabase = c05481Xx.A04;
        C1YE c1ye = c05481Xx.A03;
        C1Yw c1YwA0J = workDatabase.A0J();
        workDatabase.A08();
        try {
            String str = this.A01;
            Object obj = c1ye.A09;
            synchronized (obj) {
                try {
                    map = c1ye.A03;
                    zContainsKey = map.containsKey(str);
                } catch (Throwable th) {
                    throw th;
                }
            }
            if (this.A02) {
                synchronized (obj) {
                    try {
                        C1WM.A02(C1WM.A00(), "Processor stopping foreground work %s", C1YE.A0B, new Object[]{str});
                        zA01 = C1YE.A01(map.remove(str), str);
                    } finally {
                    }
                }
            } else {
                if (!zContainsKey && c1YwA0J.A3T(str) == C1ZI.RUNNING) {
                    c1YwA0J.A6H(C1ZI.ENQUEUED, str);
                }
                synchronized (obj) {
                    try {
                        C1WM.A02(C1WM.A00(), "Processor stopping background work %s", C1YE.A0B, new Object[]{str});
                        zA01 = C1YE.A01(c1ye.A02.remove(str), str);
                    } finally {
                    }
                }
            }
            C1WM c1wmA00 = C1WM.A00();
            String str2 = A03;
            Object[] objArrA1S = C04790l0.A1S();
            objArrA1S[0] = str;
            C04790l0.A1L(objArrA1S, 1, zA01);
            C1WM.A02(c1wmA00, "StopWorkRunnable for %s; Processor.stopWork = %s", str2, objArrA1S);
            workDatabase.A0B();
        } finally {
            workDatabase.A0A();
        }
    }

    public C1YM(@NonNull C05481Xx c05481Xx, @NonNull String str, boolean z) {
        this.A00 = c05481Xx;
        this.A01 = str;
        this.A02 = z;
    }
}
