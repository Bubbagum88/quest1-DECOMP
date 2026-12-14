package X;

import okio.BufferedSource;

/* renamed from: X.0ZD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ZD extends AbstractC00860pd {
    public final C0pq A00;
    public final BufferedSource A01;

    @Override // X.AbstractC00860pd
    public final long A00() {
        String A00 = this.A00.A00("Content-Length");
        if (A00 == null) {
            return -1L;
        }
        try {
            return Long.parseLong(A00);
        } catch (NumberFormatException unused) {
            return -1L;
        }
    }

    @Override // X.AbstractC00860pd
    public final C00910pl A01() {
        String A00 = this.A00.A00("Content-Type");
        if (A00 != null) {
            return C00910pl.A00(A00);
        }
        return null;
    }

    public C0ZD(C0pq c0pq, BufferedSource bufferedSource) {
        this.A00 = c0pq;
        this.A01 = bufferedSource;
    }

    @Override // X.AbstractC00860pd
    public final BufferedSource A02() {
        return this.A01;
    }
}
