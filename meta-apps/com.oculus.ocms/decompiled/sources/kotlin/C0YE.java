package kotlin;

import com.oculus.ocms.installer2.AbstractInstallTask;
import javax.annotation.Nullable;

/* renamed from: X.0YE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0YE {
    public static long A00;

    @Nullable
    public static C0YF A01;

    public static C0YF A00() {
        synchronized (C0YE.class) {
            C0YF c0yf = A01;
            if (c0yf == null) {
                return new C0YF();
            }
            A01 = c0yf.A00;
            c0yf.A00 = null;
            A00 -= AbstractInstallTask.MIN_PROGRESS_CHUNK;
            return c0yf;
        }
    }

    public static void A01(C0YF c0yf) {
        if (c0yf.A00 != null || c0yf.A03 != null) {
            throw new IllegalArgumentException();
        }
        if (c0yf.A05) {
            return;
        }
        synchronized (C0YE.class) {
            long j = A00 + AbstractInstallTask.MIN_PROGRESS_CHUNK;
            if (j <= 65536) {
                A00 = j;
                c0yf.A00 = A01;
                c0yf.A01 = 0;
                c0yf.A02 = 0;
                A01 = c0yf;
            }
        }
    }
}
