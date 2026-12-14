package kotlin;

import android.content.Context;

/* renamed from: X.2oe, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2oe implements InterfaceC11372ol {
    public C11332oh A00;
    public boolean A01;
    public final Object A02 = C1Gd.A0e();
    public final Context A03;
    public final AbstractC11322og A04;
    public final String A05;
    public final boolean A06;

    public static C11332oh A00(C2oe c2oe) {
        C11332oh c11332oh;
        C11332oh c11332oh2;
        synchronized (c2oe.A02) {
            if (c2oe.A00 == null) {
                C11342oi[] c11342oiArr = new C11342oi[1];
                String str = c2oe.A05;
                if (str == null || !c2oe.A06) {
                    c11332oh2 = new C11332oh(c2oe.A03, c2oe.A04, str, c11342oiArr);
                } else {
                    Context context = c2oe.A03;
                    c11332oh2 = new C11332oh(context, c2oe.A04, AnonymousClass002.A01(context.getNoBackupFilesDir(), str).getAbsolutePath(), c11342oiArr);
                }
                c2oe.A00 = c11332oh2;
                c11332oh2.setWriteAheadLoggingEnabled(c2oe.A01);
            }
            c11332oh = c2oe.A00;
        }
        return c11332oh;
    }

    public C2oe(Context context, AbstractC11322og abstractC11322og, String str, boolean z) {
        this.A03 = context;
        this.A05 = str;
        this.A04 = abstractC11322og;
        this.A06 = z;
    }

    @Override // kotlin.InterfaceC11372ol, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        A00(this).close();
    }
}
