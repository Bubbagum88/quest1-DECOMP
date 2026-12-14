package X;

import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;
import java.util.List;

/* renamed from: X.1Cm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15661Cm {
    public final QuickPerformanceLogger A00 = QuickPerformanceLoggerProvider.getQPLInstance();
    public final String A01;

    public final void A02(int i, int i2) {
        QuickPerformanceLogger quickPerformanceLogger = this.A00;
        if (quickPerformanceLogger != null) {
            quickPerformanceLogger.markerStart(i, i2);
            quickPerformanceLogger.markerAnnotate(i, i2, "product_use_case", this.A01);
        }
    }

    public final void A03(int i, int i2, String str) {
        QuickPerformanceLogger quickPerformanceLogger = this.A00;
        if (quickPerformanceLogger != null) {
            quickPerformanceLogger.markerPoint(i, i2, str);
        }
    }

    public final void A04(int i, int i2, short s) {
        QuickPerformanceLogger quickPerformanceLogger = this.A00;
        if (quickPerformanceLogger != null) {
            quickPerformanceLogger.markerEnd(i, i2, s);
        }
    }

    public final void A05(String str, Throwable th, int i, int i2) {
        QuickPerformanceLogger quickPerformanceLogger = this.A00;
        if (quickPerformanceLogger != null) {
            if (th != null) {
                str = th.getMessage();
            }
            if (str != null) {
                quickPerformanceLogger.markerAnnotate(i, i2, "failure_reason", str);
            }
        }
    }

    public C15661Cm(String str) {
        this.A01 = str;
    }

    public static void A00(C15661Cm c15661Cm, String str, Throwable th, int i, int i2) {
        c15661Cm.A05(str, th, i, i2);
        c15661Cm.A04(i, i2, (short) 3);
    }

    public static void A01(C15661Cm c15661Cm, List list, int i, int i2) {
        String valueOf = String.valueOf(list.size());
        QuickPerformanceLogger quickPerformanceLogger = c15661Cm.A00;
        if (quickPerformanceLogger != null) {
            quickPerformanceLogger.markerAnnotate(i, i2, "key_count", valueOf);
        }
    }
}
