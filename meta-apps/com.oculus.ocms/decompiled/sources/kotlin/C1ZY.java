package kotlin;

import android.content.Context;

/* renamed from: X.1ZY, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1ZY implements InterfaceC06451eA {
    public C05441Xq A00;
    public boolean A01;
    public final Object A02 = C04790l0.A0i();
    public final Context A03;
    public final AbstractC05421Xm A04;
    public final String A05;
    public final boolean A06;

    public static C05441Xq A00(C1ZY c1zy) {
        C05441Xq c05441Xq;
        C05441Xq c05441Xq2;
        synchronized (c1zy.A02) {
            if (c1zy.A00 == null) {
                C1XV[] c1xvArr = new C1XV[1];
                String str = c1zy.A05;
                if (str == null || !c1zy.A06) {
                    c05441Xq2 = new C05441Xq(c1zy.A03, c1zy.A04, str, c1xvArr);
                } else {
                    Context context = c1zy.A03;
                    c05441Xq2 = new C05441Xq(context, c1zy.A04, C04790l0.A0c(context.getNoBackupFilesDir(), str).getAbsolutePath(), c1xvArr);
                }
                c1zy.A00 = c05441Xq2;
                c05441Xq2.setWriteAheadLoggingEnabled(c1zy.A01);
            }
            c05441Xq = c1zy.A00;
        }
        return c05441Xq;
    }

    public C1ZY(Context context, AbstractC05421Xm abstractC05421Xm, String str, boolean z) {
        this.A03 = context;
        this.A05 = str;
        this.A04 = abstractC05421Xm;
        this.A06 = z;
    }

    @Override // kotlin.InterfaceC06451eA, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        A00(this).close();
    }
}
