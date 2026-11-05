package kotlin;

import android.content.Context;

/* renamed from: X.29Q, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C29Q implements C29p {
    public C29I A00;
    public boolean A01;
    public final Object A02 = AnonymousClass001.A00();
    public final Context A03;
    public final C29H A04;
    public final String A05;
    public final boolean A06;

    public static C29I A00(C29Q c29q) {
        C29I c29i;
        C29I c29i2;
        synchronized (c29q.A02) {
            if (c29q.A00 == null) {
                C21S[] c21sArr = new C21S[1];
                String str = c29q.A05;
                if (str == null || !c29q.A06) {
                    c29i2 = new C29I(c29q.A03, c29q.A04, str, c21sArr);
                } else {
                    Context context = c29q.A03;
                    c29i2 = new C29I(context, c29q.A04, AnonymousClass000.A0C(context.getNoBackupFilesDir(), str).getAbsolutePath(), c21sArr);
                }
                c29q.A00 = c29i2;
                c29i2.setWriteAheadLoggingEnabled(c29q.A01);
            }
            c29i = c29q.A00;
        }
        return c29i;
    }

    public C29Q(Context context, C29H c29h, String str, boolean z) {
        this.A03 = context;
        this.A05 = str;
        this.A04 = c29h;
        this.A06 = z;
    }

    @Override // kotlin.C29p, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        A00(this).close();
    }
}
