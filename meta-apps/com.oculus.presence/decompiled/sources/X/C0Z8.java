package X;

import java.io.EOFException;
import java.io.IOException;
import java.net.ProtocolException;
import java.net.Proxy;
import okio.Buffer;
import okio.BufferedSink;
import okio.BufferedSource;
import okio.ForwardingTimeout;
import okio.RealBufferedSource;
import okio.Sink;
import okio.Source;
import okio.Timeout;

/* renamed from: X.0Z8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Z8 implements InterfaceC00800pJ {
    public int A00 = 0;
    public final BufferedSink A01;
    public final C0ZP A02;
    public final C00810pK A03;
    public final BufferedSource A04;

    public final C0pq A00() {
        C00950pr c00950pr = new C00950pr();
        while (true) {
            String readUtf8LineStrict = this.A04.readUtf8LineStrict();
            if (readUtf8LineStrict.length() == 0) {
                return new C0pq(c00950pr);
            }
            int indexOf = readUtf8LineStrict.indexOf(":", 1);
            if (indexOf != -1) {
                c00950pr.A03(readUtf8LineStrict.substring(0, indexOf), AnonymousClass003.A0R(indexOf, readUtf8LineStrict));
            } else {
                if (readUtf8LineStrict.startsWith(":")) {
                    readUtf8LineStrict = readUtf8LineStrict.substring(1);
                }
                c00950pr.A03("", readUtf8LineStrict);
            }
        }
    }

    public final Source A01(final long j) {
        int i = this.A00;
        if (i != 4) {
            throw AnonymousClass000.A0Z(AnonymousClass003.A0S(AnonymousClass000.A0n("state: "), i));
        }
        this.A00 = 5;
        return new C0ZB(j) { // from class: X.0UR
            public long A00;

            {
                super(C0Z8.this);
                this.A00 = j;
                if (j == 0) {
                    A00(true);
                }
            }

            /* JADX WARN: Code restructure failed: missing block: B:8:0x0014, code lost:
            
                if (X.C0pY.A09(java.util.concurrent.TimeUnit.MILLISECONDS, r5, 100) == false) goto L9;
             */
            @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void close() {
                /*
                    r5 = this;
                    boolean r0 = r5.A00
                    if (r0 != 0) goto L1d
                    long r3 = r5.A00
                    r1 = 0
                    int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
                    if (r0 == 0) goto L1a
                    java.util.concurrent.TimeUnit r1 = java.util.concurrent.TimeUnit.MILLISECONDS
                    r0 = 100
                    boolean r0 = X.C0pY.A09(r1, r5, r0)     // Catch: java.io.IOException -> L16
                    if (r0 != 0) goto L1a
                L16:
                    r0 = 0
                    r5.A00(r0)
                L1a:
                    r0 = 1
                    r5.A00 = r0
                L1d:
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C0UR.close():void");
            }

            @Override // okio.Source
            public final long read(Buffer buffer, long j2) {
                if (j2 < 0) {
                    throw AnonymousClass000.A0X(C00170Hu.A07("byteCount < 0: ", j2));
                }
                if (super.A00) {
                    throw AnonymousClass000.A0Z("closed");
                }
                long j3 = this.A00;
                if (j3 == 0) {
                    return -1L;
                }
                long read = C0Z8.this.A04.read(buffer, Math.min(j3, j2));
                if (read == -1) {
                    A00(false);
                    throw new ProtocolException("unexpected end of stream");
                }
                long j4 = this.A00 - read;
                this.A00 = j4;
                if (j4 == 0) {
                    A00(true);
                }
                return read;
            }
        };
    }

    public final void A02(String str, C0pq c0pq) {
        int i = this.A00;
        if (i != 0) {
            throw AnonymousClass000.A0Z(AnonymousClass003.A0S(AnonymousClass000.A0n("state: "), i));
        }
        BufferedSink bufferedSink = this.A01;
        bufferedSink.writeUtf8(str).writeUtf8("\r\n");
        String[] strArr = c0pq.A00;
        int length = strArr.length >> 1;
        for (int i2 = 0; i2 < length; i2++) {
            int i3 = i2 << 1;
            bufferedSink.writeUtf8(strArr[i3]).writeUtf8(": ").writeUtf8(strArr[i3 + 1]).writeUtf8("\r\n");
        }
        bufferedSink.writeUtf8("\r\n");
        this.A00 = 1;
    }

    @Override // X.InterfaceC00800pJ
    public final Sink A1c(C00890ph c00890ph, final long j) {
        String str;
        int i;
        if ("chunked".equalsIgnoreCase(c00890ph.A02.A00("Transfer-Encoding"))) {
            i = this.A00;
            if (i == 1) {
                this.A00 = 2;
                return new Sink() { // from class: X.0ZA
                    public boolean A00;
                    public final ForwardingTimeout A01;

                    @Override // okio.Sink, java.io.Closeable, java.lang.AutoCloseable
                    public final synchronized void close() {
                        if (!this.A00) {
                            this.A00 = true;
                            C0Z8 c0z8 = C0Z8.this;
                            c0z8.A01.writeUtf8("0\r\n\r\n");
                            ForwardingTimeout forwardingTimeout = this.A01;
                            Timeout timeout = forwardingTimeout.delegate;
                            forwardingTimeout.setDelegate(Timeout.NONE);
                            timeout.clearDeadline();
                            timeout.clearTimeout();
                            c0z8.A00 = 3;
                        }
                    }

                    @Override // okio.Sink, java.io.Flushable
                    public final synchronized void flush() {
                        if (!this.A00) {
                            C0Z8.this.A01.flush();
                        }
                    }

                    {
                        this.A01 = new ForwardingTimeout(C0Z8.this.A01.timeout());
                    }

                    @Override // okio.Sink
                    public final void write(Buffer buffer, long j2) {
                        if (this.A00) {
                            throw AnonymousClass000.A0Z("closed");
                        }
                        if (j2 != 0) {
                            BufferedSink bufferedSink = C0Z8.this.A01;
                            bufferedSink.writeHexadecimalUnsignedLong(j2);
                            bufferedSink.writeUtf8("\r\n");
                            bufferedSink.write(buffer, j2);
                            bufferedSink.writeUtf8("\r\n");
                        }
                    }

                    @Override // okio.Sink
                    public final Timeout timeout() {
                        return this.A01;
                    }
                };
            }
        } else {
            if (j == -1) {
                str = "Cannot stream a request body without chunked encoding or a known content length!";
                throw AnonymousClass000.A0Z(str);
            }
            i = this.A00;
            if (i == 1) {
                this.A00 = 2;
                return new Sink(j) { // from class: X.0Z9
                    public long A00;
                    public boolean A01;
                    public final ForwardingTimeout A02;

                    {
                        this.A02 = new ForwardingTimeout(C0Z8.this.A01.timeout());
                        this.A00 = j;
                    }

                    @Override // okio.Sink, java.io.Closeable, java.lang.AutoCloseable
                    public final void close() {
                        if (this.A01) {
                            return;
                        }
                        this.A01 = true;
                        if (this.A00 > 0) {
                            throw new ProtocolException("unexpected end of stream");
                        }
                        C0Z8 c0z8 = C0Z8.this;
                        ForwardingTimeout forwardingTimeout = this.A02;
                        Timeout timeout = forwardingTimeout.delegate;
                        forwardingTimeout.setDelegate(Timeout.NONE);
                        timeout.clearDeadline();
                        timeout.clearTimeout();
                        c0z8.A00 = 3;
                    }

                    @Override // okio.Sink, java.io.Flushable
                    public final void flush() {
                        if (this.A01) {
                            return;
                        }
                        C0Z8.this.A01.flush();
                    }

                    @Override // okio.Sink
                    public final void write(Buffer buffer, long j2) {
                        if (this.A01) {
                            throw AnonymousClass000.A0Z("closed");
                        }
                        long j3 = buffer.size;
                        if ((0 | j2) < 0 || 0 > j3 || j3 - 0 < j2) {
                            throw new ArrayIndexOutOfBoundsException();
                        }
                        long j4 = this.A00;
                        if (j2 <= j4) {
                            C0Z8.this.A01.write(buffer, j2);
                            this.A00 -= j2;
                        } else {
                            StringBuilder A0o = AnonymousClass000.A0o("expected ");
                            A0o.append(j4);
                            A0o.append(" bytes but received ");
                            A0o.append(j2);
                            throw new ProtocolException(A0o.toString());
                        }
                    }

                    @Override // okio.Sink
                    public final Timeout timeout() {
                        return this.A02;
                    }
                };
            }
        }
        str = AnonymousClass003.A0S(AnonymousClass000.A0n("state: "), i);
        throw AnonymousClass000.A0Z(str);
    }

    @Override // X.InterfaceC00800pJ
    public final void A21() {
        this.A01.flush();
    }

    @Override // X.InterfaceC00800pJ
    public final void A23() {
        this.A01.flush();
    }

    @Override // X.InterfaceC00800pJ
    public final C00870pf A5A(boolean z) {
        int i = this.A00;
        if (i != 1 && i != 3) {
            throw AnonymousClass000.A0Z(AnonymousClass003.A0S(AnonymousClass000.A0n("state: "), i));
        }
        try {
            C0pD A00 = C0pD.A00(this.A04.readUtf8LineStrict());
            C00870pf c00870pf = new C00870pf();
            c00870pf.A06 = A00.A02;
            int i2 = A00.A00;
            c00870pf.A00 = i2;
            c00870pf.A03 = A00.A01;
            c00870pf.A05 = A00().A01();
            if (z && i2 == 100) {
                return null;
            }
            this.A00 = 4;
            return c00870pf;
        } catch (EOFException e) {
            IOException A0e = AnonymousClass002.A0e(AnonymousClass000.A0j(this.A03, AnonymousClass000.A0o("unexpected end of stream on ")));
            A0e.initCause(e);
            throw A0e;
        }
    }

    @Override // X.InterfaceC00800pJ
    public final void A74(C00890ph c00890ph) {
        Proxy.Type type = this.A03.A01().A0D.A01.type();
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(c00890ph.A01);
        A0z.append(' ');
        C00930pn c00930pn = c00890ph.A03;
        if (c00930pn.A03.equals("https") || type != Proxy.Type.HTTP) {
            String A08 = c00930pn.A08();
            String A09 = c00930pn.A09();
            if (A09 != null) {
                A08 = C00170Hu.A03(A08, '?', A09);
            }
            A0z.append(A08);
        } else {
            A0z.append(c00930pn);
        }
        A02(AnonymousClass000.A0k(" HTTP/1.1", A0z), c00890ph.A02);
    }

    public C0Z8(C0ZP c0zp, C00810pK c00810pK, BufferedSink bufferedSink, BufferedSource bufferedSource) {
        this.A02 = c0zp;
        this.A03 = c00810pK;
        this.A04 = bufferedSource;
        this.A01 = bufferedSink;
    }

    @Override // X.InterfaceC00800pJ
    public final AbstractC00860pd A4q(C0pe c0pe) {
        Source A01;
        int i;
        String str;
        if (C00770pG.A02(c0pe)) {
            C0pq c0pq = c0pe.A06;
            String A00 = c0pq.A00("Transfer-Encoding");
            if (A00 == null) {
                A00 = null;
            }
            if ("chunked".equalsIgnoreCase(A00)) {
                final C00930pn c00930pn = c0pe.A07.A03;
                i = this.A00;
                if (i == 4) {
                    this.A00 = 5;
                    A01 = new C0ZB(c00930pn, this) { // from class: X.0US
                        public long A00;
                        public boolean A01;
                        public final C00930pn A02;
                        public final /* synthetic */ C0Z8 A03;

                        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                        {
                            super(this);
                            this.A03 = this;
                            this.A00 = -1L;
                            this.A01 = true;
                            this.A02 = c00930pn;
                        }

                        /* JADX WARN: Code restructure failed: missing block: B:8:0x0010, code lost:
                        
                            if (X.C0pY.A09(java.util.concurrent.TimeUnit.MILLISECONDS, r2, 100) == false) goto L9;
                         */
                        @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
                        /*
                            Code decompiled incorrectly, please refer to instructions dump.
                            To view partially-correct add '--show-bad-code' argument
                        */
                        public final void close() {
                            /*
                                r2 = this;
                                boolean r0 = r2.A00
                                if (r0 != 0) goto L19
                                boolean r0 = r2.A01
                                if (r0 == 0) goto L16
                                java.util.concurrent.TimeUnit r1 = java.util.concurrent.TimeUnit.MILLISECONDS
                                r0 = 100
                                boolean r0 = X.C0pY.A09(r1, r2, r0)     // Catch: java.io.IOException -> L12
                                if (r0 != 0) goto L16
                            L12:
                                r0 = 0
                                r2.A00(r0)
                            L16:
                                r0 = 1
                                r2.A00 = r0
                            L19:
                                return
                            */
                            throw new UnsupportedOperationException("Method not decompiled: X.C0US.close():void");
                        }

                        @Override // okio.Source
                        public final long read(Buffer buffer, long j) {
                            if (j < 0) {
                                throw AnonymousClass000.A0X(C00170Hu.A07("byteCount < 0: ", j));
                            }
                            if (super.A00) {
                                throw AnonymousClass000.A0Z("closed");
                            }
                            if (!this.A01) {
                                return -1L;
                            }
                            long j2 = this.A00;
                            if (j2 == 0 || j2 == -1) {
                                if (j2 != -1) {
                                    this.A03.A04.readUtf8LineStrict();
                                }
                                try {
                                    C0Z8 c0z8 = this.A03;
                                    BufferedSource bufferedSource = c0z8.A04;
                                    this.A00 = bufferedSource.readHexadecimalUnsignedLong();
                                    String trim = bufferedSource.readUtf8LineStrict().trim();
                                    long j3 = this.A00;
                                    if (j3 < 0 || !(trim.isEmpty() || trim.startsWith(";"))) {
                                        StringBuilder A0z = AnonymousClass001.A0z();
                                        A0z.append("expected chunk size and optional extensions but was \"");
                                        A0z.append(j3);
                                        A0z.append(trim);
                                        throw new ProtocolException(AnonymousClass000.A0k("\"", A0z));
                                    }
                                    if (j3 == 0) {
                                        this.A01 = false;
                                        C00770pG.A01(c0z8.A02.A0F, c0z8.A00(), this.A02);
                                        A00(true);
                                    }
                                    if (!this.A01) {
                                        return -1L;
                                    }
                                } catch (NumberFormatException e) {
                                    throw new ProtocolException(e.getMessage());
                                }
                            }
                            long read = this.A03.A04.read(buffer, Math.min(j, this.A00));
                            if (read != -1) {
                                this.A00 -= read;
                                return read;
                            }
                            A00(false);
                            throw new ProtocolException("unexpected end of stream");
                        }
                    };
                }
                str = AnonymousClass003.A0S(AnonymousClass000.A0n("state: "), i);
            } else {
                String A002 = c0pq.A00("Content-Length");
                long j = -1;
                if (A002 != null) {
                    try {
                        j = Long.parseLong(A002);
                    } catch (NumberFormatException unused) {
                    }
                    if (j != -1) {
                        A01 = A01(j);
                    }
                }
                i = this.A00;
                if (i == 4) {
                    C00810pK c00810pK = this.A03;
                    if (c00810pK != null) {
                        this.A00 = 5;
                        c00810pK.A02();
                        A01 = new C0ZB() { // from class: X.0UQ
                            public boolean A00;

                            {
                                super(C0Z8.this);
                            }

                            @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
                            public final void close() {
                                if (super.A00) {
                                    return;
                                }
                                if (!this.A00) {
                                    A00(false);
                                }
                                super.A00 = true;
                            }

                            @Override // okio.Source
                            public final long read(Buffer buffer, long j2) {
                                if (j2 < 0) {
                                    throw AnonymousClass000.A0X(C00170Hu.A07("byteCount < 0: ", j2));
                                }
                                if (super.A00) {
                                    throw AnonymousClass000.A0Z("closed");
                                }
                                if (!this.A00) {
                                    long read = C0Z8.this.A04.read(buffer, j2);
                                    if (read != -1) {
                                        return read;
                                    }
                                    this.A00 = true;
                                    A00(true);
                                }
                                return -1L;
                            }
                        };
                    } else {
                        str = "streamAllocation == null";
                    }
                }
                str = AnonymousClass003.A0S(AnonymousClass000.A0n("state: "), i);
            }
            throw AnonymousClass000.A0Z(str);
        }
        A01 = A01(0L);
        return new C0ZD(c0pe.A06, new RealBufferedSource(A01));
    }
}
