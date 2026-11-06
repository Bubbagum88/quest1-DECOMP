package X;

import android.graphics.ColorSpace;
import java.io.Closeable;
import java.io.FileInputStream;
import java.io.IOException;
import java.io.InputStream;
import java.util.Collection;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.1tl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39501tl implements InterfaceC40491vZ, Closeable {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public ColorSpace A06;
    public C39741uE A07;
    public C12130g1 A08;
    public String A09;
    public boolean A0A;
    public final InterfaceC39391ta<FileInputStream> A0B;
    public final AbstractC40081ut A0C;
    public final Map<String, Object> A0D;

    public C39501tl(InterfaceC39391ta<FileInputStream> interfaceC39391ta, int i) {
        this.A07 = C39741uE.A02;
        this.A02 = -1;
        this.A00 = 0;
        this.A05 = -1;
        this.A01 = -1;
        this.A03 = 1;
        this.A04 = -1;
        this.A0D = AnonymousClass000.A0w();
        this.A0C = null;
        this.A0B = interfaceC39391ta;
        this.A04 = i;
    }

    public static final int A00(InputStream inputStream, int i, boolean z) throws IOException {
        int i2;
        int i3 = 0;
        for (int i4 = 0; i4 < i; i4++) {
            int i5 = inputStream.read();
            if (i5 == -1) {
                throw new IOException("no more bytes");
            }
            if (z) {
                i2 = (i5 & 255) << (i4 * 8);
            } else {
                i3 <<= 8;
                i2 = i5 & 255;
            }
            i3 |= i2;
        }
        return i3;
    }

    public static final C39501tl A01(C39501tl c39501tl) throws IOException {
        AbstractC40081ut abstractC40081utA04;
        C39501tl c39501tl2;
        InterfaceC39391ta<FileInputStream> interfaceC39391ta = c39501tl.A0B;
        if (interfaceC39391ta != null) {
            c39501tl2 = new C39501tl(interfaceC39391ta, c39501tl.A04);
        } else {
            AbstractC40081ut abstractC40081ut = c39501tl.A0C;
            if (abstractC40081ut == null || (abstractC40081utA04 = abstractC40081ut.A04()) == null) {
                return null;
            }
            try {
                c39501tl2 = new C39501tl(abstractC40081utA04);
            } finally {
                abstractC40081utA04.close();
            }
        }
        c39501tl2.A07(c39501tl);
        return c39501tl2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:155:0x0333, code lost:
    
        r10 = r1.A04(r5.A06);
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:78:0x0222  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A02(X.C39501tl r11) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 852
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C39501tl.A02(X.1tl):void");
    }

    public static void A03(C39501tl c39501tl) throws IOException {
        if (c39501tl.A05 < 0 || c39501tl.A01 < 0) {
            A02(c39501tl);
        }
    }

    public static final boolean A04(String str, byte[] bArr) {
        if (4 == str.length()) {
            Iterable c11300eX = new C11300eX(0, 3);
            if (!(c11300eX instanceof Collection) || !((Collection) c11300eX).isEmpty()) {
                Iterator<Integer> it = c11300eX.iterator();
                while (it.hasNext()) {
                    int iA00 = ((C05310Mf) it).A00();
                    if (((byte) str.charAt(iA00)) != bArr[iA00]) {
                    }
                }
            }
            return true;
        }
        return false;
    }

    public final int A05() {
        AbstractC40081ut abstractC40081ut = this.A0C;
        if (abstractC40081ut == null) {
            return this.A04;
        }
        abstractC40081ut.A06();
        return ((C39901uV) abstractC40081ut.A06()).A02();
    }

    public final InputStream A06() {
        InterfaceC39391ta<FileInputStream> interfaceC39391ta = this.A0B;
        if (interfaceC39391ta != null) {
            return interfaceC39391ta.get();
        }
        AbstractC40081ut abstractC40081ut = this.A0C;
        AbstractC40081ut abstractC40081utA04 = abstractC40081ut != null ? abstractC40081ut.A04() : null;
        if (abstractC40081utA04 == null) {
            return null;
        }
        try {
            return new C39521tn((C39901uV) abstractC40081utA04.A06());
        } finally {
            abstractC40081utA04.close();
        }
    }

    public final void A07(C39501tl c39501tl) throws IOException {
        A03(c39501tl);
        this.A07 = c39501tl.A07;
        A03(c39501tl);
        this.A05 = c39501tl.A05;
        A03(c39501tl);
        this.A01 = c39501tl.A01;
        A03(c39501tl);
        this.A02 = c39501tl.A02;
        A03(c39501tl);
        this.A00 = c39501tl.A00;
        this.A03 = c39501tl.A03;
        this.A04 = c39501tl.A05();
        this.A08 = c39501tl.A08;
        A03(c39501tl);
        this.A06 = c39501tl.A06;
        this.A0A = c39501tl.A0A;
        AJB(c39501tl.A0D);
    }

    /* JADX WARN: Removed duplicated region for block: B:7:0x000e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized boolean A08() {
        /*
            r2 = this;
            monitor-enter(r2)
            X.1ut r0 = r2.A0C     // Catch: java.lang.Throwable -> L11
            boolean r0 = X.AbstractC40081ut.A03(r0)     // Catch: java.lang.Throwable -> L11
            if (r0 != 0) goto Le
            X.1ta<java.io.FileInputStream> r1 = r2.A0B     // Catch: java.lang.Throwable -> L11
            r0 = 0
            if (r1 == 0) goto Lf
        Le:
            r0 = 1
        Lf:
            monitor-exit(r2)
            return r0
        L11:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L11
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C39501tl.A08():boolean");
    }

    @Override // X.InterfaceC40491vZ
    public final <T> T A77(String str) {
        return (T) this.A0D.get(str);
    }

    @Override // X.InterfaceC40491vZ
    public final Map<String, Object> A79() {
        return this.A0D;
    }

    @Override // X.InterfaceC40491vZ
    public final void AJA(String str, Object obj) {
        this.A0D.put(str, obj);
    }

    @Override // X.InterfaceC40491vZ
    public final void AJB(Map<String, ?> map) {
        if (map != null) {
            this.A0D.putAll(map);
        }
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        AbstractC40081ut abstractC40081ut = this.A0C;
        if (abstractC40081ut != null) {
            abstractC40081ut.close();
        }
    }

    public C39501tl(AbstractC40081ut abstractC40081ut) {
        this.A07 = C39741uE.A02;
        this.A02 = -1;
        this.A00 = 0;
        this.A05 = -1;
        this.A01 = -1;
        this.A03 = 1;
        this.A04 = -1;
        this.A0D = new HashMap();
        if (AbstractC40081ut.A03(abstractC40081ut)) {
            this.A0C = abstractC40081ut.A05();
            this.A0B = null;
            return;
        }
        throw new IllegalArgumentException();
    }
}
