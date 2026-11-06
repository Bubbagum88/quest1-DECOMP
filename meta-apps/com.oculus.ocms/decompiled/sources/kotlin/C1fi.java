package kotlin;

import com.facebook.acra.util.HttpRequestMultipart;
import com.oculus.appmanager.info.ApkUpdateStorage;
import com.oculus.appmanager.installer.service.InstallerServiceDownloadHelper;
import java.io.EOFException;
import java.io.IOException;
import java.net.ProtocolException;
import java.net.Proxy;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1fi, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1fi implements InterfaceC07191gu {
    public int A00 = 0;
    public final InterfaceC01160Go A01;
    public final C1fh A02;
    public final C06711fl A03;
    public final C0Gn A04;

    public static final void A00(C01150Gj c01150Gj) {
        C0YB c0yb = c01150Gj.A00;
        C0YB c0yb2 = C0YB.NONE;
        if (c0yb2 == null) {
            throw AnonymousClass000.A0G("delegate == null");
        }
        c01150Gj.A00 = c0yb2;
        c0yb.clearDeadline();
        c0yb.clearTimeout();
    }

    public final C1FN A01() throws IOException {
        C1FM c1fm = new C1FM();
        while (true) {
            String strA5X = this.A04.A5X();
            if (strA5X.length() == 0) {
                return new C1FN(c1fm);
            }
            int iIndexOf = strA5X.indexOf(ApkUpdateStorage.LIST_DELIMITER, 1);
            if (iIndexOf != -1) {
                c1fm.A03(strA5X.substring(0, iIndexOf), strA5X.substring(iIndexOf + 1));
            } else {
                if (strA5X.startsWith(ApkUpdateStorage.LIST_DELIMITER)) {
                    strA5X = strA5X.substring(1);
                }
                c1fm.A03("", strA5X);
            }
        }
    }

    public final void A02(String str, C1FN c1fn) throws IOException {
        int i = this.A00;
        if (i != 0) {
            throw AnonymousClass000.A0H(AnonymousClass008.A05("state: ", i));
        }
        InterfaceC01160Go interfaceC01160Go = this.A01;
        interfaceC01160Go.A7B(str);
        interfaceC01160Go.A7B(HttpRequestMultipart.LINE_FEED);
        String[] strArr = c1fn.A00;
        int length = strArr.length >> 1;
        for (int i2 = 0; i2 < length; i2++) {
            int i3 = i2 << 1;
            interfaceC01160Go.A7B(strArr[i3]);
            interfaceC01160Go.A7B(": ");
            interfaceC01160Go.A7B(strArr[i3 + 1]);
            interfaceC01160Go.A7B(HttpRequestMultipart.LINE_FEED);
        }
        interfaceC01160Go.A7B(HttpRequestMultipart.LINE_FEED);
        this.A00 = 1;
    }

    @Override // kotlin.InterfaceC07191gu
    public final C0YD A1s(C07001gN c07001gN, final long j) {
        String strA05;
        int i;
        if ("chunked".equalsIgnoreCase(c07001gN.A02.A00("Transfer-Encoding"))) {
            i = this.A00;
            if (i == 1) {
                this.A00 = 2;
                return new C0YD() { // from class: X.1gY
                    public boolean A00;
                    public final C01150Gj A01;

                    @Override // kotlin.C0YD, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
                    public final synchronized void close() throws IOException {
                        if (!this.A00) {
                            this.A00 = true;
                            C1fi c1fi = this.A02;
                            c1fi.A01.A7B("0\r\n\r\n");
                            C1fi.A00(this.A01);
                            c1fi.A00 = 3;
                        }
                    }

                    @Override // kotlin.C0YD, java.io.Flushable
                    public final synchronized void flush() throws IOException {
                        if (!this.A00) {
                            this.A02.A01.flush();
                        }
                    }

                    {
                        this.A01 = new C01150Gj(this.A02.A01.timeout());
                    }

                    @Override // kotlin.C0YD
                    public final void write(C09n c09n, long j2) throws IOException {
                        if (this.A00) {
                            throw AnonymousClass000.A0H("closed");
                        }
                        if (j2 != 0) {
                            InterfaceC01160Go interfaceC01160Go = this.A02.A01;
                            interfaceC01160Go.A77(j2);
                            interfaceC01160Go.A7B(HttpRequestMultipart.LINE_FEED);
                            interfaceC01160Go.write(c09n, j2);
                            interfaceC01160Go.A7B(HttpRequestMultipart.LINE_FEED);
                        }
                    }

                    @Override // kotlin.C0YD
                    public final C0YB timeout() {
                        return this.A01;
                    }
                };
            }
        } else {
            if (j == -1) {
                strA05 = "Cannot stream a request body without chunked encoding or a known content length!";
                throw AnonymousClass000.A0H(strA05);
            }
            i = this.A00;
            if (i == 1) {
                this.A00 = 2;
                return new C0YD(j) { // from class: X.1gC
                    public long A00;
                    public boolean A01;
                    public final C01150Gj A02;

                    {
                        this.A02 = new C01150Gj(this.A03.A01.timeout());
                        this.A00 = j;
                    }

                    @Override // kotlin.C0YD, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
                    public final void close() throws IOException {
                        if (this.A01) {
                            return;
                        }
                        this.A01 = true;
                        if (this.A00 > 0) {
                            throw new ProtocolException("unexpected end of stream");
                        }
                        C1fi c1fi = this.A03;
                        C1fi.A00(this.A02);
                        c1fi.A00 = 3;
                    }

                    @Override // kotlin.C0YD, java.io.Flushable
                    public final void flush() throws IOException {
                        if (this.A01) {
                            return;
                        }
                        this.A03.A01.flush();
                    }

                    @Override // kotlin.C0YD
                    public final void write(C09n c09n, long j2) throws IOException {
                        if (this.A01) {
                            throw AnonymousClass000.A0H("closed");
                        }
                        long j3 = c09n.A00;
                        if ((0 | j2) < 0 || 0 > j3 || j3 - 0 < j2) {
                            throw new ArrayIndexOutOfBoundsException();
                        }
                        long j4 = this.A00;
                        if (j2 <= j4) {
                            this.A03.A01.write(c09n, j2);
                            this.A00 -= j2;
                        } else {
                            StringBuilder sbA0Y = AnonymousClass000.A0Y("expected ");
                            sbA0Y.append(j4);
                            sbA0Y.append(" bytes but received ");
                            sbA0Y.append(j2);
                            throw new ProtocolException(sbA0Y.toString());
                        }
                    }

                    @Override // kotlin.C0YD
                    public final C0YB timeout() {
                        return this.A02;
                    }
                };
            }
        }
        strA05 = AnonymousClass008.A05("state: ", i);
        throw AnonymousClass000.A0H(strA05);
    }

    @Override // kotlin.InterfaceC07191gu
    public final void A2T() throws IOException {
        this.A01.flush();
    }

    @Override // kotlin.InterfaceC07191gu
    public final C06871g1 A5U(boolean z) throws IOException {
        int i = this.A00;
        if (i != 1 && i != 3) {
            throw AnonymousClass000.A0H(AnonymousClass008.A05("state: ", i));
        }
        try {
            C06991gM c06991gMA00 = C06991gM.A00(this.A04.A5X());
            C06871g1 c06871g1 = new C06871g1();
            c06871g1.A06 = c06991gMA00.A02;
            int i2 = c06991gMA00.A00;
            c06871g1.A00 = i2;
            c06871g1.A03 = c06991gMA00.A01;
            c06871g1.A05 = C1FM.A00(A01());
            if (z && i2 == 100) {
                return null;
            }
            this.A00 = 4;
            return c06871g1;
        } catch (EOFException e) {
            IOException iOExceptionA0D = AnonymousClass000.A0D(AnonymousClass000.A0O(this.A03, AnonymousClass000.A0Y("unexpected end of stream on ")));
            iOExceptionA0D.initCause(e);
            throw iOExceptionA0D;
        }
    }

    @Override // kotlin.InterfaceC07191gu
    public final void A79(C07001gN c07001gN) throws IOException {
        Proxy.Type type = this.A03.A01().A0D.A01.type();
        StringBuilder sbA0U = AnonymousClass000.A0U();
        sbA0U.append(c07001gN.A01);
        sbA0U.append(' ');
        C06611fV c06611fV = c07001gN.A03;
        if (c06611fV.A03.equals(InstallerServiceDownloadHelper.HTTPS_CHANNEL) || type != Proxy.Type.HTTP) {
            String strA08 = c06611fV.A08();
            String strA09 = c06611fV.A09();
            if (strA09 != null) {
                strA08 = AnonymousClass008.A08(strA08, strA09, '?');
            }
            sbA0U.append(strA08);
        } else {
            sbA0U.append(c06611fV);
        }
        A02(AnonymousClass000.A0Q(" HTTP/1.1", sbA0U), c07001gN.A02);
    }

    @Override // kotlin.InterfaceC07191gu
    public final void cancel() throws IOException {
        C06701fk c06701fkA01 = this.A03.A01();
        if (c06701fkA01 != null) {
            C06571fP.A06(c06701fkA01.A03);
        }
    }

    @Override // kotlin.InterfaceC07191gu
    public final void finishRequest() throws IOException {
        this.A01.flush();
    }

    public C1fi(C1fh c1fh, C06711fl c06711fl, InterfaceC01160Go interfaceC01160Go, C0Gn c0Gn) {
        this.A02 = c1fh;
        this.A03 = c06711fl;
        this.A04 = c0Gn;
        this.A01 = interfaceC01160Go;
    }

    @Override // kotlin.InterfaceC07191gu
    public final AbstractC06981gJ A4z(C06781fs c06781fs) throws IOException, NumberFormatException {
        long j;
        int i;
        String strA05;
        C0YC c06931gB;
        if (C05321Uw.A02(c06781fs)) {
            C1FN c1fn = c06781fs.A06;
            String strA00 = c1fn.A00("Transfer-Encoding");
            if (strA00 == null) {
                strA00 = null;
            }
            if ("chunked".equalsIgnoreCase(strA00)) {
                final C06611fV c06611fV = c06781fs.A07.A03;
                i = this.A00;
                if (i == 4) {
                    this.A00 = 5;
                    c06931gB = new AbstractC07021gP(c06611fV, this) { // from class: X.1fn
                        public long A00;
                        public boolean A01;
                        public final C06611fV A02;
                        public final /* synthetic */ C1fi A03;

                        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                        {
                            super(this);
                            this.A03 = this;
                            this.A00 = -1L;
                            this.A01 = true;
                            this.A02 = c06611fV;
                        }

                        @Override // kotlin.C0YC, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
                        public final void close() throws IOException {
                            if (super.A00) {
                                return;
                            }
                            if (this.A01) {
                                if (!C06571fP.A09(this, 100, TimeUnit.MILLISECONDS)) {
                                    A00(false);
                                }
                            }
                            super.A00 = true;
                        }

                        @Override // kotlin.C0YC
                        public final long read(C09n c09n, long j2) throws IOException {
                            if (j2 < 0) {
                                throw AnonymousClass000.A0G(AnonymousClass008.A02(j2, "byteCount < 0: "));
                            }
                            if (super.A00) {
                                throw AnonymousClass000.A0H("closed");
                            }
                            if (!this.A01) {
                                return -1L;
                            }
                            long j3 = this.A00;
                            if (j3 == 0 || j3 == -1) {
                                if (j3 != -1) {
                                    this.A03.A04.A5X();
                                }
                                try {
                                    C1fi c1fi = this.A03;
                                    C0Gn c0Gn = c1fi.A04;
                                    this.A00 = c0Gn.A5R();
                                    String strTrim = c0Gn.A5X().trim();
                                    long j4 = this.A00;
                                    if (j4 < 0 || !(strTrim.isEmpty() || strTrim.startsWith(";"))) {
                                        StringBuilder sbA0U = AnonymousClass000.A0U();
                                        sbA0U.append("expected chunk size and optional extensions but was \"");
                                        sbA0U.append(j4);
                                        sbA0U.append(strTrim);
                                        throw new ProtocolException(AnonymousClass000.A0Q("\"", sbA0U));
                                    }
                                    if (j4 == 0) {
                                        this.A01 = false;
                                        C05321Uw.A01(c1fi.A02.A0H, c1fi.A01(), this.A02);
                                        A00(true);
                                    }
                                    if (!this.A01) {
                                        return -1L;
                                    }
                                } catch (NumberFormatException e) {
                                    throw new ProtocolException(e.getMessage());
                                }
                            }
                            long j5 = this.A03.A04.read(c09n, Math.min(j2, this.A00));
                            if (j5 != -1) {
                                this.A00 -= j5;
                                return j5;
                            }
                            A00(false);
                            throw new ProtocolException("unexpected end of stream");
                        }
                    };
                    return new C06391dp(c06781fs.A06, new C09i(c06931gB));
                }
                strA05 = AnonymousClass008.A05("state: ", i);
            } else {
                String strA002 = c1fn.A00("Content-Length");
                j = -1;
                if (strA002 != null) {
                    try {
                        j = Long.parseLong(strA002);
                    } catch (NumberFormatException unused) {
                    }
                    if (j != -1) {
                    }
                }
                i = this.A00;
                if (i == 4) {
                    C06711fl c06711fl = this.A03;
                    if (c06711fl != null) {
                        this.A00 = 5;
                        c06711fl.A02();
                        c06931gB = new AbstractC07021gP() { // from class: X.1gX
                            public boolean A00;

                            {
                                super(this.A01);
                            }

                            @Override // kotlin.C0YC, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
                            public final void close() throws IOException {
                                if (super.A00) {
                                    return;
                                }
                                if (!this.A00) {
                                    A00(false);
                                }
                                super.A00 = true;
                            }

                            @Override // kotlin.C0YC
                            public final long read(C09n c09n, long j2) throws IOException {
                                if (j2 < 0) {
                                    throw AnonymousClass000.A0G(AnonymousClass008.A02(j2, "byteCount < 0: "));
                                }
                                if (super.A00) {
                                    throw AnonymousClass000.A0H("closed");
                                }
                                if (!this.A00) {
                                    long j3 = this.A01.A04.read(c09n, j2);
                                    if (j3 != -1) {
                                        return j3;
                                    }
                                    this.A00 = true;
                                    A00(true);
                                }
                                return -1L;
                            }
                        };
                        return new C06391dp(c06781fs.A06, new C09i(c06931gB));
                    }
                    strA05 = "streamAllocation == null";
                } else {
                    strA05 = AnonymousClass008.A05("state: ", i);
                }
            }
            throw AnonymousClass000.A0H(strA05);
        }
        j = 0;
        i = this.A00;
        if (i == 4) {
            this.A00 = 5;
            c06931gB = new C06931gB(this, j);
            return new C06391dp(c06781fs.A06, new C09i(c06931gB));
        }
        strA05 = AnonymousClass008.A05("state: ", i);
        throw AnonymousClass000.A0H(strA05);
    }
}
