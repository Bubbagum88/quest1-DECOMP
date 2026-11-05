package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.work.impl.WorkDatabase;
import java.util.Map;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.2Bo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC10442Bo implements Runnable {
    public static final String __redex_internal_original_name = "StopWorkRunnable";
    public final C2BI A00;
    public final String A01;
    public final boolean A02;

    static {
        C20A.A01(__redex_internal_original_name);
    }

    @Override // java.lang.Runnable
    public final void run() {
        Map<String, C2BR> map;
        boolean zContainsKey;
        C2BI c2bi = this.A00;
        WorkDatabase workDatabase = c2bi.A04;
        C2BU c2bu = c2bi.A03;
        C2C2 c2c2A0H = workDatabase.A0H();
        workDatabase.A07();
        try {
            String str = this.A01;
            Object obj = c2bu.A09;
            synchronized (obj) {
                try {
                    map = c2bu.A03;
                    zContainsKey = map.containsKey(str);
                } catch (Throwable th) {
                    throw th;
                }
            }
            if (this.A02) {
                synchronized (obj) {
                    try {
                        C20A.A00();
                        C2BU.A01(map.remove(str));
                    } finally {
                    }
                }
            } else {
                if (!zContainsKey && c2c2A0H.A3d(str) == C2CC.RUNNING) {
                    c2c2A0H.A7n(C2CC.ENQUEUED, str);
                }
                synchronized (obj) {
                    try {
                        C20A.A00();
                        C2BU.A01(c2bu.A02.remove(str));
                    } finally {
                    }
                }
            }
            C20A.A00();
            workDatabase.A0A();
        } finally {
            workDatabase.A09();
        }
    }

    public RunnableC10442Bo(@NonNull C2BI c2bi, @NonNull String str, boolean z) {
        this.A00 = c2bi;
        this.A01 = str;
        this.A02 = z;
    }
}
