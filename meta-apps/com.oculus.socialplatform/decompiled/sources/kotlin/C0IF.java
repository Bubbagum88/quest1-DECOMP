package kotlin;

import java.io.Closeable;
import java.io.IOException;
import java.io.InputStream;
import java.nio.charset.Charset;

/* renamed from: X.0IF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0IF implements Closeable {
    public int A00;
    public int A01;
    public byte[] A02;
    public final InputStream A03;
    public final Charset A04;

    public C0IF(InputStream inputStream, Charset charset) {
        if (charset == null) {
            throw null;
        }
        if (!charset.equals(C0IG.A01)) {
            throw AnonymousClass001.A0M("Unsupported encoding");
        }
        this.A03 = inputStream;
        this.A04 = charset;
        this.A02 = new byte[8192];
    }

    /* JADX WARN: Code restructure failed: missing block: B:25:0x0035, code lost:
    
        if (r3[r2] == 13) goto L23;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String A00() throws java.io.IOException {
        /*
            r8 = this;
            java.io.InputStream r4 = r8.A03
            monitor-enter(r4)
            byte[] r3 = r8.A02     // Catch: java.lang.Throwable -> L9a
            if (r3 == 0) goto L8d
            int r6 = r8.A01     // Catch: java.lang.Throwable -> L9a
            int r2 = r8.A00     // Catch: java.lang.Throwable -> L9a
            if (r6 < r2) goto L1b
            int r0 = r3.length     // Catch: java.lang.Throwable -> L9a
            r1 = 0
            int r2 = r4.read(r3, r1, r0)     // Catch: java.lang.Throwable -> L9a
            r0 = -1
            if (r2 == r0) goto L94
            r8.A01 = r1     // Catch: java.lang.Throwable -> L9a
            r6 = 0
            r8.A00 = r2     // Catch: java.lang.Throwable -> L9a
        L1b:
            r5 = r6
        L1c:
            r7 = 10
            if (r5 == r2) goto L48
            byte[] r3 = r8.A02     // Catch: java.lang.Throwable -> L9a
            r0 = r3[r5]     // Catch: java.lang.Throwable -> L9a
            if (r0 != r7) goto L27
            goto L2a
        L27:
            int r5 = r5 + 1
            goto L1c
        L2a:
            if (r5 == r6) goto L2d
            goto L2f
        L2d:
            r2 = r5
            goto L37
        L2f:
            int r2 = r5 + (-1)
            r1 = r3[r2]     // Catch: java.lang.Throwable -> L9a
            r0 = 13
            if (r1 != r0) goto L2d
        L37:
            int r2 = r2 - r6
            java.nio.charset.Charset r0 = r8.A04     // Catch: java.lang.Throwable -> L9a
            java.lang.String r0 = r0.name()     // Catch: java.lang.Throwable -> L9a
            java.lang.String r1 = new java.lang.String     // Catch: java.lang.Throwable -> L9a
            r1.<init>(r3, r6, r2, r0)     // Catch: java.lang.Throwable -> L9a
            int r0 = r5 + 1
            r8.A01 = r0     // Catch: java.lang.Throwable -> L9a
            goto L85
        L48:
            int r2 = r2 - r6
            int r0 = r2 + 80
            X.0IE r6 = new X.0IE     // Catch: java.lang.Throwable -> L9a
            r6.<init>(r0)     // Catch: java.lang.Throwable -> L9a
        L50:
            byte[] r2 = r8.A02     // Catch: java.lang.Throwable -> L9a
            int r1 = r8.A01     // Catch: java.lang.Throwable -> L9a
            int r0 = r8.A00     // Catch: java.lang.Throwable -> L9a
            int r0 = r0 - r1
            r6.write(r2, r1, r0)     // Catch: java.lang.Throwable -> L9a
            r2 = -1
            r8.A00 = r2     // Catch: java.lang.Throwable -> L9a
            byte[] r1 = r8.A02     // Catch: java.lang.Throwable -> L9a
            int r0 = r1.length     // Catch: java.lang.Throwable -> L9a
            r5 = 0
            int r3 = r4.read(r1, r5, r0)     // Catch: java.lang.Throwable -> L9a
            if (r3 == r2) goto L87
            r8.A01 = r5     // Catch: java.lang.Throwable -> L9a
            r8.A00 = r3     // Catch: java.lang.Throwable -> L9a
            r2 = 0
        L6c:
            if (r2 == r3) goto L50
            byte[] r1 = r8.A02     // Catch: java.lang.Throwable -> L9a
            r0 = r1[r2]     // Catch: java.lang.Throwable -> L9a
            if (r0 != r7) goto L75
            goto L78
        L75:
            int r2 = r2 + 1
            goto L6c
        L78:
            if (r2 == r5) goto L7d
            r6.write(r1, r5, r2)     // Catch: java.lang.Throwable -> L9a
        L7d:
            int r0 = r2 + 1
            r8.A01 = r0     // Catch: java.lang.Throwable -> L9a
            java.lang.String r1 = r6.toString()     // Catch: java.lang.Throwable -> L9a
        L85:
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L9a
            return r1
        L87:
            java.io.EOFException r0 = new java.io.EOFException     // Catch: java.lang.Throwable -> L9a
            r0.<init>()     // Catch: java.lang.Throwable -> L9a
            goto L99
        L8d:
            java.lang.String r0 = "LineReader is closed"
            java.io.IOException r0 = kotlin.AnonymousClass001.A0J(r0)     // Catch: java.lang.Throwable -> L9a
            goto L99
        L94:
            java.io.EOFException r0 = new java.io.EOFException     // Catch: java.lang.Throwable -> L9a
            r0.<init>()     // Catch: java.lang.Throwable -> L9a
        L99:
            throw r0     // Catch: java.lang.Throwable -> L9a
        L9a:
            r0 = move-exception
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L9a
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0IF.A00():java.lang.String");
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        InputStream inputStream = this.A03;
        synchronized (inputStream) {
            if (this.A02 != null) {
                this.A02 = null;
                inputStream.close();
            }
        }
    }
}
