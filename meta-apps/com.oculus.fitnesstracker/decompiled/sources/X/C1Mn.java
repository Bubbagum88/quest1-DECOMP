package X;

import android.content.Context;
import java.io.File;

/* renamed from: X.1Mn, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Mn implements C1Mq {
    public C1Mm A00;
    public boolean A01;
    public final Object A02 = AnonymousClass001.A0F();
    public final Context A03;
    public final C1Ml A04;
    public final String A05;
    public final boolean A06;

    public static C1Mm A00(C1Mn c1Mn) {
        C1Mm c1Mm;
        C1Mm c1Mm2;
        synchronized (c1Mn.A02) {
            if (c1Mn.A00 == null) {
                C1MZ[] c1mzArr = new C1MZ[1];
                String str = c1Mn.A05;
                if (str == null || !c1Mn.A06) {
                    c1Mm2 = new C1Mm(c1Mn.A03, c1Mn.A04, str, c1mzArr);
                } else {
                    Context context = c1Mn.A03;
                    c1Mm2 = new C1Mm(context, c1Mn.A04, new File(context.getNoBackupFilesDir(), str).getAbsolutePath(), c1mzArr);
                }
                c1Mn.A00 = c1Mm2;
                c1Mm2.setWriteAheadLoggingEnabled(c1Mn.A01);
            }
            c1Mm = c1Mn.A00;
        }
        return c1Mm;
    }

    public C1Mn(Context context, C1Ml c1Ml, String str, boolean z) {
        this.A03 = context;
        this.A05 = str;
        this.A04 = c1Ml;
        this.A06 = z;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        A00(this).close();
    }
}
