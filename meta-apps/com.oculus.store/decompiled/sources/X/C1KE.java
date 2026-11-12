package X;

import com.facebook.analytics2.uploader.okhttp3.OkHttp3AnalyticsUploader;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.io.FilterWriter;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.io.Writer;
import java.net.URLEncoder;
import java.util.zip.CRC32;
import java.util.zip.Deflater;

/* renamed from: X.1KE, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1KE {
    /* JADX WARN: Type inference failed for: r0v5, types: [X.1KH] */
    public static C1KH A01(final C12470gv c12470gv, final byte[] bArr) {
        final int length = bArr.length;
        long j = length;
        byte[] bArr2 = AbstractC25731Ku.A07;
        if (j < 0 || 0 > j || j < j) {
            throw new ArrayIndexOutOfBoundsException();
        }
        return new C1KE() { // from class: X.1KH
            @Override // X.C1KE
            public final long A02() {
                return length;
            }

            @Override // X.C1KE
            public final C12470gv A03() {
                return c12470gv;
            }

            @Override // X.C1KE
            public final void A04(C1KI c1ki) {
                c1ki.AOP(bArr, 0, length);
            }
        };
    }

    public long A02() {
        int iAvailable;
        if (this instanceof C1KD) {
            C1KD c1kd = (C1KD) this;
            long j = c1kd.A00;
            if (j != -1) {
                return j;
            }
            long jA00 = C1KD.A00(c1kd, null, true);
            c1kd.A00 = jA00;
            return jA00;
        }
        if (!(this instanceof C48072Sg)) {
            return -1L;
        }
        C48072Sg c48072Sg = (C48072Sg) this;
        if (c48072Sg.$t != 0) {
            iAvailable = ((C1L8) c48072Sg.A00).A04();
        } else {
            try {
                iAvailable = ((InputStream) c48072Sg.A00).available();
            } catch (IOException unused) {
                return 0L;
            }
        }
        return iAvailable;
    }

    public C12470gv A03() {
        if (this instanceof C1KD) {
            return ((C1KD) this).A02;
        }
        if (this instanceof C48072Sg) {
            return (C12470gv) ((C48072Sg) this).A01;
        }
        if (!(this instanceof C1KG)) {
            return OkHttp3AnalyticsUploader.A01;
        }
        C12470gv c12470gvA03 = ((C1KG) this).A00.A03();
        c12470gvA03.getClass();
        return c12470gvA03;
    }

    public void A04(final C1KI c1ki) {
        if (this instanceof C1KD) {
            C1KD.A00((C1KD) this, c1ki, false);
            return;
        }
        if (this instanceof C48072Sg) {
            C48072Sg c48072Sg = (C48072Sg) this;
            if (c48072Sg.$t != 0) {
                c1ki.AON((C1L8) c48072Sg.A00);
                return;
            }
            C12060fs.A0P(c1ki, 0);
            C26101Mh c26101Mh = null;
            try {
                try {
                    C26101Mh c26101Mh2 = new C26101Mh((InputStream) c48072Sg.A00, new C1N0());
                    c26101Mh = c26101Mh2;
                    c1ki.AOQ(c26101Mh2);
                    try {
                        c26101Mh2.close();
                        return;
                    } catch (Exception unused) {
                        return;
                    }
                } catch (RuntimeException e) {
                    throw e;
                }
            } catch (Throwable th) {
                if (c26101Mh != null) {
                    try {
                        c26101Mh.close();
                        throw th;
                    } catch (Exception unused2) {
                        throw th;
                    }
                }
                throw th;
            }
        }
        if (this instanceof C1KG) {
            C1KG c1kg = (C1KG) this;
            C26091Mg c26091Mg = new C26091Mg(new InterfaceC26521Ny(c1ki) { // from class: X.1Mp
                public boolean A00;
                public final CRC32 A01;
                public final Deflater A02;
                public final C26091Mg A03;
                public final C26191Mq A04;

                {
                    C12060fs.A0P(c1ki, 0);
                    C26091Mg c26091Mg2 = new C26091Mg(c1ki);
                    this.A03 = c26091Mg2;
                    Deflater deflater = new Deflater(-1, true);
                    this.A02 = deflater;
                    this.A04 = new C26191Mq(deflater, c26091Mg2);
                    this.A01 = new CRC32();
                    C26051Mc c26051Mc = c26091Mg2.A01;
                    c26051Mc.AOX(8075);
                    c26051Mc.AOR(8);
                    c26051Mc.AOR(0);
                    c26051Mc.AOU(0);
                    c26051Mc.AOR(0);
                    c26051Mc.AOR(0);
                }

                @Override // X.InterfaceC26521Ny
                public final C1N0 ANR() {
                    return this.A03.A02.ANR();
                }

                @Override // X.InterfaceC26521Ny
                public final void AOM(C26051Mc c26051Mc, long j) {
                    C12060fs.A0P(c26051Mc, 0);
                    if (j < 0) {
                        throw new IllegalArgumentException(AbstractC10410d4.A0E("byteCount < 0: ", j));
                    }
                    if (j == 0) {
                        return;
                    }
                    long j2 = j;
                    C1ND c1nd = c26051Mc.A01;
                    while (true) {
                        C12060fs.A0O(c1nd);
                        if (j2 <= 0) {
                            this.A04.AOM(c26051Mc, j);
                            return;
                        }
                        int i = c1nd.A00;
                        int i2 = c1nd.A01;
                        int iMin = (int) Math.min(j2, i - i2);
                        this.A01.update(c1nd.A06, i2, iMin);
                        j2 -= iMin;
                        c1nd = c1nd.A02;
                    }
                }

                @Override // X.InterfaceC26521Ny, java.io.Closeable, java.lang.AutoCloseable
                public final void close() throws Throwable {
                    if (this.A00) {
                        return;
                    }
                    try {
                        C26191Mq c26191Mq = this.A04;
                        c26191Mq.A01.finish();
                        C26191Mq.A00(c26191Mq, false);
                        C26091Mg c26091Mg2 = this.A03;
                        c26091Mg2.A00((int) this.A01.getValue());
                        c26091Mg2.A00((int) this.A02.getBytesRead());
                        th = null;
                    } catch (Throwable th2) {
                        th = th2;
                    }
                    try {
                        this.A02.end();
                    } catch (Throwable th3) {
                        if (th == null) {
                            th = th3;
                        }
                    }
                    try {
                        this.A03.close();
                    } catch (Throwable th4) {
                        if (th == null) {
                            th = th4;
                        }
                    }
                    this.A00 = true;
                    if (th != null) {
                        throw th;
                    }
                }

                @Override // X.InterfaceC26521Ny, java.io.Flushable
                public final void flush() {
                    this.A04.flush();
                }
            });
            try {
                c1kg.A00.A04(c26091Mg);
                c26091Mg.close();
                return;
            } catch (Throwable th2) {
                try {
                    c26091Mg.close();
                    throw th2;
                } catch (Throwable th3) {
                    Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class).invoke(th2, th3);
                    throw th2;
                }
            }
        }
        C17L c17l = (C17L) this;
        boolean z = false;
        String str = c17l.A01;
        if (str != null) {
            c1ki.AOa(URLEncoder.encode("access_token", "UTF-8"));
            c1ki.AOa(InbandTelemetryBweEstimate.KEY_VALUE_SEPARATOR);
            c1ki.AOa(URLEncoder.encode(str, "UTF-8"));
            z = true;
        }
        if (z) {
            c1ki.AOa("&");
        }
        c1ki.AOa(URLEncoder.encode("format", "UTF-8"));
        c1ki.AOa(InbandTelemetryBweEstimate.KEY_VALUE_SEPARATOR);
        c1ki.AOa(URLEncoder.encode("json", "UTF-8"));
        c1ki.AOa("&");
        c1ki.AOa(URLEncoder.encode("compressed", "UTF-8"));
        c1ki.AOa(InbandTelemetryBweEstimate.KEY_VALUE_SEPARATOR);
        c1ki.AOa(URLEncoder.encode("0", "UTF-8"));
        InterfaceC234917s interfaceC234917s = c17l.A00;
        if (interfaceC234917s.ABl()) {
            c1ki.AOa("&");
            c1ki.AOa(URLEncoder.encode("multi_batch", "UTF-8"));
            c1ki.AOa(InbandTelemetryBweEstimate.KEY_VALUE_SEPARATOR);
            c1ki.AOa(URLEncoder.encode("1", "UTF-8"));
        }
        String strA7A = interfaceC234917s.A7A();
        if (strA7A != null && !strA7A.isEmpty()) {
            c1ki.AOa("&");
            c1ki.AOa(URLEncoder.encode("ffdb_token", "UTF-8"));
            c1ki.AOa(InbandTelemetryBweEstimate.KEY_VALUE_SEPARATOR);
            c1ki.AOa(URLEncoder.encode(strA7A, "UTF-8"));
        }
        if (interfaceC234917s.AMm()) {
            c1ki.AOa("&");
            c1ki.AOa(URLEncoder.encode("request_debug_config", "UTF-8"));
            c1ki.AOa(InbandTelemetryBweEstimate.KEY_VALUE_SEPARATOR);
            c1ki.AOa(URLEncoder.encode("1", "UTF-8"));
        }
        c1ki.AOa("&");
        c1ki.AOa(URLEncoder.encode("message", "UTF-8"));
        c1ki.AOa(InbandTelemetryBweEstimate.KEY_VALUE_SEPARATOR);
        final OutputStream outputStreamAIS = c1ki.AIS();
        final Writer writer = new Writer(outputStreamAIS) { // from class: X.0mg
            public final OutputStream A00;
            public final String A01;
            public final boolean A02;

            {
                super(outputStreamAIS);
                this.A00 = outputStreamAIS;
                this.A02 = true;
                this.A01 = "UTF-8";
            }

            private boolean A00(char c) throws IOException {
                if (c <= 127) {
                    this.A00.write((byte) c);
                    return true;
                }
                if (this.A02) {
                    throw new IllegalArgumentException(AbstractC10410d4.A0B("Non-ASCII character detected: ", c));
                }
                this.A00.write(new String(new char[]{c}).getBytes(this.A01));
                return false;
            }

            @Override // java.io.Writer, java.io.Closeable, java.lang.AutoCloseable
            public final void close() throws IOException {
                this.A00.close();
            }

            @Override // java.io.Writer, java.io.Flushable
            public final void flush() throws IOException {
                this.A00.flush();
            }

            @Override // java.io.Writer
            public final void write(char[] cArr) throws IOException {
                for (char c : cArr) {
                    A00(c);
                }
            }

            @Override // java.io.Writer
            public final void write(String str2, int i, int i2) throws IOException {
                int i3 = i;
                if ((i | i2) >= 0 && i <= str2.length() - i2) {
                    int i4 = 0;
                    while (i4 < i2) {
                        int i5 = i3 + 1;
                        if (!A00(str2.charAt(i3)) && i2 - i4 > 0) {
                            this.A00.write(str2.substring(i5).getBytes(this.A01));
                            return;
                        } else {
                            i4++;
                            i3 = i5;
                        }
                    }
                    return;
                }
                throw new StringIndexOutOfBoundsException(AbstractC10410d4.A0S("length=", "; offset=", "; count=", str2.length(), i3, i2));
            }

            @Override // java.io.Writer
            public final void write(char[] cArr, int i, int i2) throws IOException {
                int i3 = i;
                if ((i | i2) < 0 || i > cArr.length - i2) {
                    throw new ArrayIndexOutOfBoundsException(AbstractC10410d4.A0S("length=", "; offset=", "; count=", cArr.length, i3, i2));
                }
                int i4 = 0;
                while (i4 < i2) {
                    int i5 = i3 + 1;
                    if (!A00(cArr[i3]) && i2 - i4 > 0) {
                        this.A00.write(new String(cArr, i5, i2).getBytes(this.A01));
                        return;
                    } else {
                        i4++;
                        i3 = i5;
                    }
                }
            }

            @Override // java.io.Writer
            public final void write(String str2) throws IOException {
                write(str2, 0, str2.length());
            }

            @Override // java.io.Writer
            public final void write(int i) throws IOException {
                A00((char) i);
            }
        };
        interfaceC234917s.AOV(new FilterWriter(writer) { // from class: X.0mi
            public static final byte[] A01 = {48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90};
            public char A00 = 0;

            private void A00(byte b) throws IOException {
                ((FilterWriter) this).out.write(37);
                Writer writer2 = ((FilterWriter) this).out;
                byte[] bArr = A01;
                writer2.write(bArr[(b >> 4) & 15]);
                ((FilterWriter) this).out.write(bArr[b & 15]);
            }

            @Override // java.io.FilterWriter, java.io.Writer, java.io.Closeable, java.lang.AutoCloseable
            public final void close() throws IOException {
                flush();
            }

            @Override // java.io.FilterWriter, java.io.Writer, java.io.Flushable
            public final void flush() throws IOException {
                if (this.A00 != 0) {
                    A00((byte) 63);
                    this.A00 = (char) 0;
                }
                super.flush();
            }

            /* JADX WARN: Code restructure failed: missing block: B:17:0x005a, code lost:
            
                if (r1 > 122) goto L18;
             */
            /* JADX WARN: Code restructure failed: missing block: B:25:0x006a, code lost:
            
                if (r1 != 95) goto L18;
             */
            @Override // java.io.FilterWriter, java.io.Writer
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void write(int r7) throws java.io.IOException {
                /*
                    Method dump skipped, instructions count: 200
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C15460mi.write(int):void");
            }

            @Override // java.io.FilterWriter, java.io.Writer
            public final void write(String str2, int i, int i2) {
                synchronized (((Writer) this).lock) {
                    for (int i3 = i; i3 < i + i2; i3++) {
                        write(str2.charAt(i3));
                    }
                }
            }

            @Override // java.io.FilterWriter, java.io.Writer
            public final void write(char[] cArr, int i, int i2) {
                synchronized (((Writer) this).lock) {
                    for (int i3 = i; i3 < i + i2; i3++) {
                        write(cArr[i3]);
                    }
                }
            }
        });
    }
}
