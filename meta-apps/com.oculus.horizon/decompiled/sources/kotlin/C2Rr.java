package kotlin;

import java.io.IOException;
import java.io.InputStream;

/* renamed from: X.2Rr, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Rr extends InputStream {
    public C2SC A00 = new C2SC();
    public InterfaceC11402Sr A01;

    @Override // java.io.InputStream
    public final synchronized void mark(int i) {
        this.A00.mark(i);
    }

    @Override // java.io.InputStream
    public final synchronized void reset() throws IOException {
        this.A00.reset();
    }

    @Override // java.io.InputStream
    public final int available() throws IOException {
        return this.A00.available();
    }

    @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A00.close();
    }

    /* JADX WARN: Removed duplicated region for block: B:31:0x0060  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x0064 A[EDGE_INSN: B:63:0x0064->B:33:0x0064 BREAK  A[LOOP:1: B:54:0x0037->B:64:?], SYNTHETIC] */
    @Override // java.io.InputStream
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int read(byte[] r10, int r11, int r12) throws java.io.IOException {
        /*
            r9 = this;
            if (r10 == 0) goto L75
            r7 = 0
            if (r12 == 0) goto L9c
            int r1 = r11 + r12
            int r0 = r10.length
            if (r1 <= r0) goto L11
            java.lang.String r0 = "Not enough space in destination buffer."
        Lc:
            java.io.IOException r0 = kotlin.AnonymousClass000.A0E(r0)
            throw r0
        L11:
            X.2SC r6 = r9.A00
            int r0 = r6.available()
            if (r0 <= 0) goto L2f
            int r3 = java.lang.Math.min(r12, r0)
            int r2 = r6.read(r10, r11, r3)
            if (r2 > r3) goto L6c
            int r11 = r11 + r3
            int r12 = r12 - r3
            int r7 = r7 + r3
        L26:
            int r0 = r6.available()
            if (r0 == 0) goto L9c
            if (r7 < r12) goto L11
            return r7
        L2f:
            X.2Sr r3 = r9.A01
            X.2Rk r3 = (kotlin.C2Rk) r3
            r5 = 80
            r2 = 0
            r4 = 2
        L37:
            X.2Rn r0 = r3.A05     // Catch: java.lang.Exception -> L7b kotlin.C2SS -> L90
            X.2Rz r8 = r0.A0G     // Catch: java.lang.Exception -> L7b kotlin.C2SS -> L90
            monitor-enter(r8)     // Catch: java.lang.Exception -> L7b kotlin.C2SS -> L90
            X.2Si r1 = r8.A00()     // Catch: java.lang.Throwable -> L78
            monitor-exit(r8)     // Catch: java.lang.Exception -> L7b kotlin.C2SS -> L90
            boolean r0 = r1 instanceof kotlin.C11322Sj     // Catch: java.lang.Exception -> L7b kotlin.C2SS -> L90
            if (r0 != 0) goto L4e
            boolean r0 = r1 instanceof kotlin.C11302Sh     // Catch: java.lang.Exception -> L7b kotlin.C2SS -> L90
            if (r0 != 0) goto L64
            X.2S8 r0 = r3.A08     // Catch: java.lang.Exception -> L7b kotlin.C2SS -> L90
            r0.A00(r1)     // Catch: java.lang.Exception -> L7b kotlin.C2SS -> L90
        L4e:
            X.2SM<X.2Rn> r0 = kotlin.C2S9.A0B
            java.lang.Class r8 = r0.getClass()
            X.2S8 r0 = r3.A08
            X.2SL<X.2Rn> r0 = r0.A00
            X.2SM<E extends X.0ZI> r0 = r0.A00
            boolean r0 = r8.isInstance(r0)
            if (r0 == 0) goto L64
            boolean r0 = r1 instanceof kotlin.C11272Se
            if (r0 == 0) goto L37
        L64:
            boolean r0 = r1 instanceof kotlin.C11302Sh
            if (r0 == 0) goto L26
            kotlin.C2Rk.A03(r1, r3)
            goto L8e
        L6c:
            java.lang.String r1 = "Read returned more than requested bytes. "
            java.lang.String r0 = " > "
            java.lang.String r0 = kotlin.C003303x.A07(r1, r0, r2, r3)
            goto Lc
        L75:
            java.lang.String r0 = "Buffer is null"
            goto Lc
        L78:
            r0 = move-exception
            monitor-exit(r8)     // Catch: java.lang.Exception -> L7b kotlin.C2SS -> L90
            throw r0     // Catch: java.lang.Exception -> L7b kotlin.C2SS -> L90
        L7b:
            r1 = move-exception
            java.lang.Throwable r0 = r1.getCause()
            if (r0 == 0) goto L86
            java.lang.Throwable r1 = r1.getCause()
        L86:
            javax.net.ssl.SSLException r0 = new javax.net.ssl.SSLException
            r0.<init>(r1)
            kotlin.C2Rk.A05(r3, r0, r4, r5, r2)
        L8e:
            r0 = 0
            throw r0
        L90:
            r0 = move-exception
            byte r2 = r0.description
            boolean r1 = r0.errorTransient
            javax.net.ssl.SSLException r0 = r0.ex
            kotlin.C2Rk.A05(r3, r0, r4, r2, r1)
            r0 = 0
            throw r0
        L9c:
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2Rr.read(byte[], int, int):int");
    }

    @Override // java.io.InputStream
    public final long skip(long j) throws IOException {
        return this.A00.skip(j);
    }

    public C2Rr(InterfaceC11402Sr interfaceC11402Sr) {
        this.A01 = interfaceC11402Sr;
    }

    @Override // java.io.InputStream
    public final boolean markSupported() {
        return true;
    }

    @Override // java.io.InputStream
    public final int read(byte[] bArr) throws IOException {
        if (bArr != null) {
            return read(bArr, 0, bArr.length);
        }
        throw AnonymousClass000.A0E("Buffer is null.");
    }

    @Override // java.io.InputStream
    public final int read() throws IOException {
        int i = read(new byte[1]);
        if (i <= 1) {
            if (i == 1) {
                return (short) (r1[0] & 255);
            }
            return -1;
        }
        throw AnonymousClass000.A0E("Read returned more than 1 byte");
    }
}
