package kotlin;

import java.io.IOException;
import java.io.InterruptedIOException;
import java.net.ProtocolException;
import java.util.List;

/* renamed from: X.0BF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BF implements InterfaceC04730fc {
    public static final List<C05060gd> A04;
    public static final List<C05060gd> A05;
    public static final C05060gd A0D;
    public C04910fz A00;
    public final C04720fb A01;
    public final C0BX A02;
    public final C04890fx A03;
    public static final C05060gd A06 = C05060gd.A04(C1Zy.HEADER_CONNECTION);
    public static final C05060gd A08 = C05060gd.A04("host");
    public static final C05060gd A09 = C05060gd.A04("keep-alive");
    public static final C05060gd A0A = C05060gd.A04("proxy-connection");
    public static final C05060gd A0C = C05060gd.A04("transfer-encoding");
    public static final C05060gd A0B = C05060gd.A04("te");
    public static final C05060gd A07 = C05060gd.A04("encoding");

    static {
        C05060gd c05060gdA04 = C05060gd.A04(C1Zy.HEADER_UPGRADE);
        A0D = c05060gdA04;
        A04 = C0fT.A04(A06, A08, A09, A0A, A0B, A0C, A07, c05060gdA04, C04820fp.A06, C04820fp.A07, C04820fp.A08, C04820fp.A05);
        A05 = C0fT.A04(A06, A08, A09, A0A, A0B, A0C, A07, A0D);
    }

    @Override // kotlin.InterfaceC04730fc
    public final InterfaceC05180gr A1x(C0fJ c0fJ, long j) {
        return this.A00.A01();
    }

    @Override // kotlin.InterfaceC04730fc
    public final void A2R() throws IOException {
        this.A03.A0F.A01();
    }

    @Override // kotlin.InterfaceC04730fc
    public final C0fN A62(C04660fM c04660fM) throws IOException {
        final C01100At c01100At = this.A00.A08;
        return new C0BL(c04660fM.A06, new C06M(new C0AT(c01100At) { // from class: X.06U
            @Override // kotlin.C0AT, kotlin.InterfaceC05190gs, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
            public final void close() throws IOException {
                C0BF c0bf = this.A00;
                c0bf.A01.A05(c0bf, false);
                super.close();
            }
        }));
    }

    @Override // kotlin.InterfaceC04730fc
    public final C0fL A6t(boolean z) throws NumberFormatException, IOException {
        List<C04820fp> list;
        C04910fz c04910fz = this.A00;
        synchronized (c04910fz) {
            if ((c04910fz.A06 & 1) != 1) {
                throw AnonymousClass000.A0J("servers cannot read response headers");
            }
            C06Q c06q = c04910fz.A09;
            c06q.enter();
            while (c04910fz.A02 == null && c04910fz.A03 == null) {
                try {
                    try {
                        c04910fz.wait();
                    } catch (InterruptedException unused) {
                        throw new InterruptedIOException();
                    }
                } catch (Throwable th) {
                    c06q.A00();
                    throw th;
                }
            }
            c06q.A00();
            list = c04910fz.A02;
            if (list == null) {
                throw new C0gJ(c04910fz.A03);
            }
            c04910fz.A02 = null;
        }
        C04540ew c04540ew = new C04540ew();
        int size = list.size();
        C04790fi c04790fiA00 = null;
        for (int i = 0; i < size; i++) {
            C04820fp c04820fp = list.get(i);
            if (c04820fp != null) {
                C05060gd c05060gd = c04820fp.A01;
                String strA0A = c04820fp.A02.A0A();
                if (c05060gd.equals(C04820fp.A04)) {
                    c04790fiA00 = C04790fi.A00(AnonymousClass000.A0U(strA0A, AnonymousClass000.A0e("HTTP/1.1 ")));
                } else if (!A05.contains(c05060gd)) {
                    c04540ew.A02(c05060gd.A0A(), strA0A);
                }
            } else if (c04790fiA00 != null && c04790fiA00.A00 == 100) {
                c04540ew = new C04540ew();
                c04790fiA00 = null;
            }
        }
        if (c04790fiA00 == null) {
            throw new ProtocolException("Expected ':status' header not present");
        }
        C0fL c0fL = new C0fL();
        c0fL.A06 = C0fG.HTTP_2;
        c0fL.A00 = c04790fiA00.A00;
        c0fL.A03 = c04790fiA00.A01;
        c0fL.A05 = new C04560ey(c04540ew).A01();
        if (z && c0fL.A00 == 100) {
            return null;
        }
        return c0fL;
    }

    /* JADX WARN: Removed duplicated region for block: B:27:0x00bd  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x0140  */
    /* JADX WARN: Removed duplicated region for block: B:70:0x0183 A[PHI: r1
      0x0183: PHI (r1v7 int) = (r1v6 int), (r1v13 int) binds: [B:68:0x0179, B:130:0x0183] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:72:0x0187 A[Catch: all -> 0x0270, TryCatch #0 {all -> 0x0270, blocks: (B:32:0x00cf, B:34:0x00d3, B:36:0x00d9, B:38:0x00e3, B:39:0x00e6, B:40:0x00f2, B:43:0x00fb, B:45:0x0115, B:49:0x0121, B:51:0x012f, B:53:0x0139, B:58:0x0143, B:60:0x014c, B:62:0x0158, B:64:0x0164, B:66:0x016e, B:67:0x0176, B:72:0x0187, B:79:0x01b2, B:81:0x01bb, B:82:0x01cb, B:87:0x0201, B:83:0x01ce, B:85:0x01de, B:86:0x01ef, B:73:0x0190, B:75:0x019c, B:77:0x01a4, B:78:0x01ad, B:69:0x017b, B:88:0x0205, B:92:0x021a, B:93:0x021d, B:95:0x022a, B:98:0x0231, B:101:0x0243, B:107:0x0269, B:108:0x026f), top: B:120:0x00cf }] */
    /* JADX WARN: Removed duplicated region for block: B:73:0x0190 A[Catch: all -> 0x0270, TryCatch #0 {all -> 0x0270, blocks: (B:32:0x00cf, B:34:0x00d3, B:36:0x00d9, B:38:0x00e3, B:39:0x00e6, B:40:0x00f2, B:43:0x00fb, B:45:0x0115, B:49:0x0121, B:51:0x012f, B:53:0x0139, B:58:0x0143, B:60:0x014c, B:62:0x0158, B:64:0x0164, B:66:0x016e, B:67:0x0176, B:72:0x0187, B:79:0x01b2, B:81:0x01bb, B:82:0x01cb, B:87:0x0201, B:83:0x01ce, B:85:0x01de, B:86:0x01ef, B:73:0x0190, B:75:0x019c, B:77:0x01a4, B:78:0x01ad, B:69:0x017b, B:88:0x0205, B:92:0x021a, B:93:0x021d, B:95:0x022a, B:98:0x0231, B:101:0x0243, B:107:0x0269, B:108:0x026f), top: B:120:0x00cf }] */
    /* JADX WARN: Removed duplicated region for block: B:81:0x01bb A[Catch: all -> 0x0270, TryCatch #0 {all -> 0x0270, blocks: (B:32:0x00cf, B:34:0x00d3, B:36:0x00d9, B:38:0x00e3, B:39:0x00e6, B:40:0x00f2, B:43:0x00fb, B:45:0x0115, B:49:0x0121, B:51:0x012f, B:53:0x0139, B:58:0x0143, B:60:0x014c, B:62:0x0158, B:64:0x0164, B:66:0x016e, B:67:0x0176, B:72:0x0187, B:79:0x01b2, B:81:0x01bb, B:82:0x01cb, B:87:0x0201, B:83:0x01ce, B:85:0x01de, B:86:0x01ef, B:73:0x0190, B:75:0x019c, B:77:0x01a4, B:78:0x01ad, B:69:0x017b, B:88:0x0205, B:92:0x021a, B:93:0x021d, B:95:0x022a, B:98:0x0231, B:101:0x0243, B:107:0x0269, B:108:0x026f), top: B:120:0x00cf }] */
    /* JADX WARN: Removed duplicated region for block: B:83:0x01ce A[Catch: all -> 0x0270, TryCatch #0 {all -> 0x0270, blocks: (B:32:0x00cf, B:34:0x00d3, B:36:0x00d9, B:38:0x00e3, B:39:0x00e6, B:40:0x00f2, B:43:0x00fb, B:45:0x0115, B:49:0x0121, B:51:0x012f, B:53:0x0139, B:58:0x0143, B:60:0x014c, B:62:0x0158, B:64:0x0164, B:66:0x016e, B:67:0x0176, B:72:0x0187, B:79:0x01b2, B:81:0x01bb, B:82:0x01cb, B:87:0x0201, B:83:0x01ce, B:85:0x01de, B:86:0x01ef, B:73:0x0190, B:75:0x019c, B:77:0x01a4, B:78:0x01ad, B:69:0x017b, B:88:0x0205, B:92:0x021a, B:93:0x021d, B:95:0x022a, B:98:0x0231, B:101:0x0243, B:107:0x0269, B:108:0x026f), top: B:120:0x00cf }] */
    @Override // kotlin.InterfaceC04730fc
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A9E(kotlin.C0fJ r21) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 639
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0BF.A9E(X.0fJ):void");
    }

    @Override // kotlin.InterfaceC04730fc
    public final void cancel() {
        C04910fz c04910fz = this.A00;
        if (c04910fz != null) {
            EnumC04810fn enumC04810fn = EnumC04810fn.CANCEL;
            if (C04910fz.A00(enumC04810fn, c04910fz)) {
                c04910fz.A07.A02(enumC04810fn, c04910fz.A06);
            }
        }
    }

    @Override // kotlin.InterfaceC04730fc
    public final void finishRequest() throws IOException {
        this.A00.A01().close();
    }

    public C0BF(C0BX c0bx, C04720fb c04720fb, C04890fx c04890fx) {
        this.A02 = c0bx;
        this.A01 = c04720fb;
        this.A03 = c04890fx;
    }
}
