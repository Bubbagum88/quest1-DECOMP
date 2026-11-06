package kotlin;

import java.io.IOException;
import java.io.InterruptedIOException;
import java.net.ProtocolException;
import java.util.List;

/* renamed from: X.1ft, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06791ft implements InterfaceC07191gu {
    public static final List<C0YJ> A04;
    public static final List<C0YJ> A05;
    public static final C0YJ A0D;
    public C06851fz A00;
    public final C06711fl A01;
    public final C1fh A02;
    public final C06801fu A03;
    public static final C0YJ A06 = C0YJ.A04("connection");
    public static final C0YJ A08 = C0YJ.A04("host");
    public static final C0YJ A09 = C0YJ.A04("keep-alive");
    public static final C0YJ A0A = C0YJ.A04("proxy-connection");
    public static final C0YJ A0C = C0YJ.A04("transfer-encoding");
    public static final C0YJ A0B = C0YJ.A04("te");
    public static final C0YJ A07 = C0YJ.A04("encoding");

    static {
        C0YJ c0yjA04 = C0YJ.A04("upgrade");
        A0D = c0yjA04;
        A04 = C06571fP.A04(A06, A08, A09, A0A, A0B, A0C, A07, c0yjA04, C07051gS.A06, C07051gS.A07, C07051gS.A08, C07051gS.A05);
        A05 = C06571fP.A04(A06, A08, A09, A0A, A0B, A0C, A07, A0D);
    }

    @Override // kotlin.InterfaceC07191gu
    public final C0YD A1s(C07001gN c07001gN, long j) {
        return this.A00.A01();
    }

    @Override // kotlin.InterfaceC07191gu
    public final void A2T() throws IOException {
        this.A03.A0F.A01();
    }

    @Override // kotlin.InterfaceC07191gu
    public final AbstractC06981gJ A4z(C06781fs c06781fs) throws IOException {
        final C06841fy c06841fy = this.A00.A08;
        return new C06391dp(c06781fs.A06, new C09i(new C0Gk(c06841fy) { // from class: X.1hY
            @Override // kotlin.C0Gk, kotlin.C0YC, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
            public final void close() throws IOException {
                C06791ft c06791ft = this.A00;
                c06791ft.A01.A05(c06791ft, false);
                super.close();
            }
        }));
    }

    @Override // kotlin.InterfaceC07191gu
    public final C06871g1 A5U(boolean z) throws NumberFormatException, IOException {
        List<C07051gS> list;
        C06851fz c06851fz = this.A00;
        synchronized (c06851fz) {
            if ((c06851fz.A06 & 1) != 1) {
                throw AnonymousClass000.A0H("servers cannot read response headers");
            }
            C1h2 c1h2 = c06851fz.A09;
            c1h2.enter();
            while (c06851fz.A02 == null && c06851fz.A03 == null) {
                try {
                    try {
                        c06851fz.wait();
                    } catch (InterruptedException unused) {
                        throw new InterruptedIOException();
                    }
                } catch (Throwable th) {
                    c1h2.A00();
                    throw th;
                }
            }
            c1h2.A00();
            list = c06851fz.A02;
            if (list == null) {
                throw new C1hZ(c06851fz.A03);
            }
            c06851fz.A02 = null;
        }
        C1FM c1fm = new C1FM();
        int size = list.size();
        C06991gM c06991gMA00 = null;
        for (int i = 0; i < size; i++) {
            C07051gS c07051gS = list.get(i);
            if (c07051gS != null) {
                C0YJ c0yj = c07051gS.A01;
                String strA0A = c07051gS.A02.A0A();
                if (c0yj.equals(C07051gS.A04)) {
                    c06991gMA00 = C06991gM.A00(AnonymousClass008.A06("HTTP/1.1 ", strA0A));
                } else if (!A05.contains(c0yj)) {
                    c1fm.A03(c0yj.A0A(), strA0A);
                }
            } else if (c06991gMA00 != null && c06991gMA00.A00 == 100) {
                c1fm = new C1FM();
                c06991gMA00 = null;
            }
        }
        if (c06991gMA00 == null) {
            throw new ProtocolException("Expected ':status' header not present");
        }
        C06871g1 c06871g1 = new C06871g1();
        c06871g1.A06 = C1gZ.HTTP_2;
        c06871g1.A00 = c06991gMA00.A00;
        c06871g1.A03 = c06991gMA00.A01;
        c06871g1.A05 = C1FM.A00(new C1FN(c1fm));
        if (z && c06871g1.A00 == 100) {
            return null;
        }
        return c06871g1;
    }

    /* JADX WARN: Removed duplicated region for block: B:27:0x00bd  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x0140  */
    /* JADX WARN: Removed duplicated region for block: B:70:0x0184 A[PHI: r1
  0x0184: PHI (r1v7 int) = (r1v6 int), (r1v13 int) binds: [B:68:0x0179, B:131:0x0184] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:72:0x0188  */
    /* JADX WARN: Removed duplicated region for block: B:73:0x0189 A[Catch: all -> 0x0272, TryCatch #0 {all -> 0x0272, blocks: (B:32:0x00cf, B:34:0x00d3, B:36:0x00d9, B:38:0x00e3, B:39:0x00e6, B:40:0x00f2, B:43:0x00fb, B:45:0x0115, B:49:0x0121, B:51:0x012f, B:53:0x0139, B:58:0x0143, B:60:0x014c, B:62:0x0158, B:64:0x0164, B:66:0x016e, B:67:0x0176, B:79:0x01ac, B:80:0x01b4, B:82:0x01bd, B:83:0x01cd, B:88:0x0203, B:84:0x01d0, B:86:0x01e0, B:87:0x01f1, B:73:0x0189, B:75:0x0195, B:77:0x019d, B:78:0x01a6, B:69:0x017b, B:89:0x0207, B:93:0x021c, B:94:0x021f, B:96:0x022c, B:99:0x0233, B:102:0x0245, B:108:0x026b, B:109:0x0271), top: B:121:0x00cf }] */
    /* JADX WARN: Removed duplicated region for block: B:82:0x01bd A[Catch: all -> 0x0272, TryCatch #0 {all -> 0x0272, blocks: (B:32:0x00cf, B:34:0x00d3, B:36:0x00d9, B:38:0x00e3, B:39:0x00e6, B:40:0x00f2, B:43:0x00fb, B:45:0x0115, B:49:0x0121, B:51:0x012f, B:53:0x0139, B:58:0x0143, B:60:0x014c, B:62:0x0158, B:64:0x0164, B:66:0x016e, B:67:0x0176, B:79:0x01ac, B:80:0x01b4, B:82:0x01bd, B:83:0x01cd, B:88:0x0203, B:84:0x01d0, B:86:0x01e0, B:87:0x01f1, B:73:0x0189, B:75:0x0195, B:77:0x019d, B:78:0x01a6, B:69:0x017b, B:89:0x0207, B:93:0x021c, B:94:0x021f, B:96:0x022c, B:99:0x0233, B:102:0x0245, B:108:0x026b, B:109:0x0271), top: B:121:0x00cf }] */
    /* JADX WARN: Removed duplicated region for block: B:84:0x01d0 A[Catch: all -> 0x0272, TryCatch #0 {all -> 0x0272, blocks: (B:32:0x00cf, B:34:0x00d3, B:36:0x00d9, B:38:0x00e3, B:39:0x00e6, B:40:0x00f2, B:43:0x00fb, B:45:0x0115, B:49:0x0121, B:51:0x012f, B:53:0x0139, B:58:0x0143, B:60:0x014c, B:62:0x0158, B:64:0x0164, B:66:0x016e, B:67:0x0176, B:79:0x01ac, B:80:0x01b4, B:82:0x01bd, B:83:0x01cd, B:88:0x0203, B:84:0x01d0, B:86:0x01e0, B:87:0x01f1, B:73:0x0189, B:75:0x0195, B:77:0x019d, B:78:0x01a6, B:69:0x017b, B:89:0x0207, B:93:0x021c, B:94:0x021f, B:96:0x022c, B:99:0x0233, B:102:0x0245, B:108:0x026b, B:109:0x0271), top: B:121:0x00cf }] */
    @Override // kotlin.InterfaceC07191gu
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A79(kotlin.C07001gN r21) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 641
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C06791ft.A79(X.1gN):void");
    }

    @Override // kotlin.InterfaceC07191gu
    public final void cancel() {
        C06851fz c06851fz = this.A00;
        if (c06851fz != null) {
            EnumC07201gv enumC07201gv = EnumC07201gv.CANCEL;
            if (C06851fz.A00(enumC07201gv, c06851fz)) {
                c06851fz.A07.A02(enumC07201gv, c06851fz.A06);
            }
        }
    }

    @Override // kotlin.InterfaceC07191gu
    public final void finishRequest() throws IOException {
        this.A00.A01().close();
    }

    public C06791ft(C1fh c1fh, C06711fl c06711fl, C06801fu c06801fu) {
        this.A02 = c1fh;
        this.A01 = c06711fl;
        this.A03 = c06801fu;
    }
}
