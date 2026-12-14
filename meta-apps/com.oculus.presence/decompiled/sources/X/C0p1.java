package X;

import java.io.Closeable;
import java.io.EOFException;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ExecutorService;
import java.util.logging.Level;
import java.util.logging.Logger;
import kotlin.jvm.internal.IntCompanionObject;
import okio.Buffer;
import okio.BufferedSink;
import okio.BufferedSource;

/* renamed from: X.0p1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0p1 implements Closeable {
    public static final Logger A03 = AnonymousClass003.A0b(C0p5.class);
    public final C0p8 A00;
    public final BufferedSource A01;
    public final C0Yv A02;

    public static int A00(byte b, int i, short s) {
        if ((b & 8) != 0) {
            i--;
        }
        if (s <= i) {
            return (short) (i - s);
        }
        throw AnonymousClass002.A0e(AnonymousClass002.A0s("PROTOCOL_ERROR padding %s > remaining length %s", AnonymousClass002.A1Y(Short.valueOf(s), i)));
    }

    /* JADX WARN: Code restructure failed: missing block: B:47:0x011d, code lost:
    
        if (r4 <= (r1.length - 1)) goto L58;
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x00c3, code lost:
    
        if (r4 <= (r1.length - 1)) goto L38;
     */
    /* JADX WARN: Code restructure failed: missing block: B:83:0x0148, code lost:
    
        r0 = "Header index too large ";
        r1 = r4 + 1;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.util.List A01(byte r8, int r9, int r10, short r11) {
        /*
            Method dump skipped, instructions count: 361
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0p1.A01(byte, int, int, short):java.util.List");
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        this.A01.close();
    }

    public C0p1(BufferedSource bufferedSource) {
        this.A01 = bufferedSource;
        C0Yv c0Yv = new C0Yv(bufferedSource);
        this.A02 = c0Yv;
        this.A00 = new C0p8(c0Yv);
    }

    public final boolean A02(final C0Yw c0Yw, boolean z) {
        Object[] A1b;
        String str;
        String str2;
        boolean z2;
        Buffer buffer;
        boolean A1U;
        C0p0[] c0p0Arr;
        C0p0[] c0p0Arr2;
        long j;
        int i;
        boolean z3;
        try {
            BufferedSource bufferedSource = this.A01;
            bufferedSource.require(9L);
            int readByte = (bufferedSource.readByte() & 255) | ((bufferedSource.readByte() & 255) << 16) | ((bufferedSource.readByte() & 255) << 8);
            if (readByte >= 0 && readByte <= 16384) {
                byte readByte2 = (byte) (bufferedSource.readByte() & 255);
                if (z && readByte2 != 4) {
                    A1b = new Object[]{Byte.valueOf(readByte2)};
                    str = "Expected a SETTINGS frame but was %s";
                } else {
                    byte readByte3 = (byte) (bufferedSource.readByte() & 255);
                    final int readInt = bufferedSource.readInt() & IntCompanionObject.MAX_VALUE;
                    Logger logger = A03;
                    if (logger.isLoggable(Level.FINE)) {
                        logger.fine(C0p5.A00(readByte2, readByte3, readInt, readByte, true));
                    }
                    switch (readByte2) {
                        case 0:
                            boolean A1S = AnonymousClass000.A1S(readByte3 & 1);
                            if ((readByte3 & 32) != 0) {
                                A1b = new Object[0];
                                str = "PROTOCOL_ERROR: FLAG_COMPRESSED without SETTINGS_COMPRESS_DATA";
                                break;
                            } else {
                                short readByte4 = (readByte3 & 8) != 0 ? (short) (bufferedSource.readByte() & 255) : (short) 0;
                                final int A00 = A00(readByte3, readByte, readByte4);
                                final C0p2 c0p2 = c0Yw.A01;
                                if (readInt != 0 && (readInt & 1) == 0) {
                                    final Buffer buffer2 = new Buffer();
                                    long j2 = A00;
                                    bufferedSource.require(j2);
                                    bufferedSource.read(buffer2, j2);
                                    long j3 = buffer2.size;
                                    if (j3 == j2) {
                                        ExecutorService executorService = c0p2.A0D;
                                        final Object[] A1Y = AnonymousClass002.A1Y(c0p2.A0A, readInt);
                                        executorService.execute(new AbstractRunnableC00840pa(A1Y) { // from class: X.0Z1
                                            public static final String __redex_internal_original_name = "Http2Connection$6";

                                            @Override // X.AbstractRunnableC00840pa
                                            public final void A00() {
                                                try {
                                                    C0p2 c0p22 = C0p2.this;
                                                    int i2 = readInt;
                                                    buffer2.skip(A00);
                                                    c0p22.A0F.A03(C0pA.CANCEL, i2);
                                                    synchronized (c0p22) {
                                                        c0p22.A0C.remove(Integer.valueOf(i2));
                                                    }
                                                } catch (IOException unused) {
                                                }
                                            }
                                        });
                                    } else {
                                        StringBuilder A0z = AnonymousClass001.A0z();
                                        A0z.append(j3);
                                        str2 = AnonymousClass001.A0x(" != ", A0z, A00);
                                        throw AnonymousClass002.A0e(str2);
                                    }
                                } else {
                                    C0p0 A002 = c0p2.A00(readInt);
                                    if (A002 == null) {
                                        c0p2.A02(C0pA.PROTOCOL_ERROR, readInt);
                                        bufferedSource.skip(A00);
                                    } else {
                                        C0Yt c0Yt = A002.A08;
                                        long j4 = A00;
                                        while (true) {
                                            if (j4 > 0) {
                                                C0p0 c0p0 = c0Yt.A05;
                                                synchronized (c0p0) {
                                                    z2 = c0Yt.A01;
                                                    buffer = c0Yt.A03;
                                                    A1U = AnonymousClass000.A1U(((buffer.size + j4) > c0Yt.A02 ? 1 : ((buffer.size + j4) == c0Yt.A02 ? 0 : -1)));
                                                }
                                                if (A1U) {
                                                    bufferedSource.skip(j4);
                                                    C0pA c0pA = C0pA.FLOW_CONTROL_ERROR;
                                                    if (C0p0.A00(c0pA, c0p0)) {
                                                        c0p0.A07.A02(c0pA, c0p0.A06);
                                                    }
                                                } else if (z2) {
                                                    bufferedSource.skip(j4);
                                                } else {
                                                    Buffer buffer3 = c0Yt.A04;
                                                    long read = bufferedSource.read(buffer3, j4);
                                                    if (read != -1) {
                                                        j4 -= read;
                                                        synchronized (c0p0) {
                                                            boolean z4 = buffer.size == 0;
                                                            buffer.writeAll(buffer3);
                                                            if (z4) {
                                                                c0p0.notifyAll();
                                                            }
                                                        }
                                                    } else {
                                                        throw new EOFException();
                                                    }
                                                }
                                            }
                                        }
                                        if (A1S) {
                                            A002.A04();
                                        }
                                    }
                                }
                                bufferedSource.skip(readByte4);
                                return true;
                            }
                        case 1:
                            short s = 0;
                            if (readInt != 0) {
                                boolean A1S2 = AnonymousClass000.A1S(readByte3 & 1);
                                if ((readByte3 & 8) != 0) {
                                    s = (short) (bufferedSource.readByte() & 255);
                                }
                                if ((readByte3 & 32) != 0) {
                                    bufferedSource.readInt();
                                    bufferedSource.readByte();
                                    readByte -= 5;
                                }
                                final List A01 = A01(readByte3, A00(readByte3, readByte, s), readInt, s);
                                final C0p2 c0p22 = c0Yw.A01;
                                if ((readInt & 1) == 0) {
                                    ExecutorService executorService2 = c0p22.A0D;
                                    final Object[] A1Y2 = AnonymousClass002.A1Y(c0p22.A0A, readInt);
                                    executorService2.execute(new AbstractRunnableC00840pa(A1Y2) { // from class: X.0Z2
                                        public static final String __redex_internal_original_name = "Http2Connection$5";

                                        @Override // X.AbstractRunnableC00840pa
                                        public final void A00() {
                                            C0p2 c0p23 = c0p22;
                                            int i2 = readInt;
                                            try {
                                                c0p23.A0F.A03(C0pA.CANCEL, i2);
                                                synchronized (c0p23) {
                                                    c0p23.A0C.remove(Integer.valueOf(i2));
                                                }
                                            } catch (IOException unused) {
                                            }
                                        }
                                    });
                                    return true;
                                }
                                synchronized (c0p22) {
                                    if (!c0p22.A06) {
                                        C0p0 A003 = c0p22.A00(readInt);
                                        if (A003 == null) {
                                            if (readInt > c0p22.A01 && readInt % 2 != c0p22.A02 % 2) {
                                                final C0p0 c0p02 = new C0p0(A01, c0p22, readInt, false, A1S2);
                                                c0p22.A01 = readInt;
                                                Map map = c0p22.A0B;
                                                Integer valueOf = Integer.valueOf(readInt);
                                                map.put(valueOf, c0p02);
                                                ExecutorService executorService3 = C0p2.A0H;
                                                final Object[] objArr = {c0p22.A0A, valueOf};
                                                executorService3.execute(new AbstractRunnableC00840pa(objArr) { // from class: X.0Yz
                                                    public static final String __redex_internal_original_name = "Http2Connection$ReaderRunnable$1";

                                                    @Override // X.AbstractRunnableC00840pa
                                                    public final void A00() {
                                                        try {
                                                            c0p02.A05(C0pA.REFUSED_STREAM);
                                                        } catch (IOException e) {
                                                            C0oo.A00.A04(AnonymousClass000.A0k(C0Yw.this.A01.A0A, AnonymousClass000.A0n("Http2Connection.Listener failure for ")), e, 4);
                                                            try {
                                                                c0p02.A05(C0pA.PROTOCOL_ERROR);
                                                            } catch (IOException unused) {
                                                            }
                                                        }
                                                    }
                                                });
                                            }
                                        } else {
                                            synchronized (A003) {
                                                z3 = true;
                                                A003.A04 = true;
                                                List list = A003.A02;
                                                if (list == null) {
                                                    A003.A02 = A01;
                                                    z3 = A003.A06();
                                                    A003.notifyAll();
                                                } else {
                                                    ArrayList A0v = AnonymousClass000.A0v();
                                                    A0v.addAll(list);
                                                    A0v.add(null);
                                                    A0v.addAll(A01);
                                                    A003.A02 = A0v;
                                                }
                                            }
                                            if (!z3) {
                                                A003.A07.A01(A003.A06);
                                            }
                                            if (A1S2) {
                                                A003.A04();
                                                return true;
                                            }
                                            return true;
                                        }
                                    }
                                    return true;
                                }
                            }
                            A1b = new Object[0];
                            str = "PROTOCOL_ERROR: TYPE_HEADERS streamId == 0";
                            break;
                        case 2:
                            if (readByte != 5) {
                                A1b = AnonymousClass001.A1b(readByte);
                                str = "TYPE_PRIORITY length: %d != 5";
                                break;
                            } else {
                                if (readInt != 0) {
                                    bufferedSource.readInt();
                                    bufferedSource.readByte();
                                    return true;
                                }
                                A1b = new Object[0];
                                str = "TYPE_PRIORITY streamId == 0";
                                break;
                            }
                        case 3:
                            if (readByte == 4) {
                                if (readInt != 0) {
                                    int readInt2 = bufferedSource.readInt();
                                    for (C0pA c0pA2 : C0pA.values()) {
                                        if (c0pA2.httpCode == readInt2) {
                                            final C0p2 c0p23 = c0Yw.A01;
                                            if ((readInt & 1) == 0) {
                                                ExecutorService executorService4 = c0p23.A0D;
                                                final Object[] A1Y3 = AnonymousClass002.A1Y(c0p23.A0A, readInt);
                                                executorService4.execute(new AbstractRunnableC00840pa(A1Y3) { // from class: X.0Z0
                                                    public static final String __redex_internal_original_name = "Http2Connection$7";

                                                    @Override // X.AbstractRunnableC00840pa
                                                    public final void A00() {
                                                        C0p2 c0p24 = C0p2.this;
                                                        int i2 = readInt;
                                                        synchronized (c0p24) {
                                                            c0p24.A0C.remove(Integer.valueOf(i2));
                                                        }
                                                    }
                                                });
                                                return true;
                                            }
                                            C0p0 A012 = c0p23.A01(readInt);
                                            if (A012 != null) {
                                                synchronized (A012) {
                                                    if (A012.A03 == null) {
                                                        A012.A03 = c0pA2;
                                                        A012.notifyAll();
                                                    }
                                                }
                                                return true;
                                            }
                                            return true;
                                        }
                                    }
                                    A1b = AnonymousClass001.A1b(readInt2);
                                    str = "TYPE_RST_STREAM unexpected error code: %d";
                                    break;
                                } else {
                                    A1b = new Object[0];
                                    str = "TYPE_RST_STREAM streamId == 0";
                                    break;
                                }
                            } else {
                                A1b = AnonymousClass001.A1b(readByte);
                                str = "TYPE_RST_STREAM length: %d != 4";
                                break;
                            }
                        case 4:
                            if (readInt == 0) {
                                if ((readByte3 & 1) != 0) {
                                    if (readByte != 0) {
                                        A1b = new Object[0];
                                        str = "FRAME_SIZE_ERROR ack frame should be empty!";
                                        break;
                                    }
                                    return true;
                                }
                                if (readByte % 6 == 0) {
                                    final C0ou c0ou = new C0ou();
                                    for (int i2 = 0; i2 < readByte; i2 += 6) {
                                        short readShort = bufferedSource.readShort();
                                        int readInt3 = bufferedSource.readInt();
                                        switch (readShort) {
                                            case 2:
                                                if (readInt3 != 0 && readInt3 != 1) {
                                                    A1b = new Object[0];
                                                    str = "PROTOCOL_ERROR SETTINGS_ENABLE_PUSH != 0 or 1";
                                                    break;
                                                }
                                                break;
                                            case 3:
                                                readShort = 4;
                                                break;
                                            case 4:
                                                readShort = 7;
                                                if (readInt3 < 0) {
                                                    A1b = new Object[0];
                                                    str = "PROTOCOL_ERROR SETTINGS_INITIAL_WINDOW_SIZE > 2^31 - 1";
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            case 5:
                                                if (readInt3 < 16384 || readInt3 > 16777215) {
                                                    A1b = AnonymousClass001.A1b(readInt3);
                                                    str = "PROTOCOL_ERROR SETTINGS_MAX_FRAME_SIZE: %s";
                                                    break;
                                                } else {
                                                    break;
                                                }
                                                break;
                                        }
                                        c0ou.A01(readShort, readInt3);
                                    }
                                    C0p2 c0p24 = c0Yw.A01;
                                    synchronized (c0p24) {
                                        C0ou c0ou2 = c0p24.A0G;
                                        int A004 = c0ou2.A00();
                                        int i3 = 0;
                                        do {
                                            if (((1 << i3) & c0ou.A00) != 0) {
                                                c0ou2.A01(i3, c0ou.A01[i3]);
                                            }
                                            i3++;
                                        } while (i3 < 10);
                                        ExecutorService executorService5 = C0p2.A0H;
                                        String str3 = c0p24.A0A;
                                        final Object[] objArr2 = {str3};
                                        executorService5.execute(new AbstractRunnableC00840pa(objArr2) { // from class: X.0Yx
                                            public static final String __redex_internal_original_name = "Http2Connection$ReaderRunnable$3";

                                            @Override // X.AbstractRunnableC00840pa
                                            public final void A00() {
                                                int i4;
                                                C0p7 c0p7;
                                                int min;
                                                int i5;
                                                try {
                                                    C0oz c0oz = C0Yw.this.A01.A0F;
                                                    C0ou c0ou3 = c0ou;
                                                    synchronized (c0oz) {
                                                        if (c0oz.A01) {
                                                            throw AnonymousClass002.A0e("closed");
                                                        }
                                                        int i6 = c0oz.A00;
                                                        int i7 = c0ou3.A00;
                                                        if ((i7 & 32) != 0) {
                                                            i6 = c0ou3.A01[5];
                                                        }
                                                        c0oz.A00 = i6;
                                                        if ((i7 & 2) != 0 && (i4 = c0ou3.A01[1]) != -1 && (i5 = (c0p7 = c0oz.A02).A02) != (min = Math.min(i4, 16384))) {
                                                            if (min < i5) {
                                                                c0p7.A04 = Math.min(c0p7.A04, min);
                                                            }
                                                            c0p7.A05 = true;
                                                            c0p7.A02 = min;
                                                            int i8 = c0p7.A00;
                                                            if (min < i8) {
                                                                if (min == 0) {
                                                                    Arrays.fill(c0p7.A06, (Object) null);
                                                                    c0p7.A03 = c0p7.A06.length - 1;
                                                                    c0p7.A01 = 0;
                                                                    c0p7.A00 = 0;
                                                                } else {
                                                                    C0p7.A00(c0p7, i8 - min);
                                                                }
                                                            }
                                                        }
                                                        C0oz.A00(c0oz, (byte) 4, (byte) 1, 0, 0);
                                                        c0oz.A04.flush();
                                                    }
                                                } catch (IOException unused) {
                                                }
                                            }
                                        });
                                        int A005 = c0ou2.A00();
                                        c0p0Arr2 = null;
                                        if (A005 != -1 && A005 != A004) {
                                            j = A005 - A004;
                                            if (!c0p24.A05) {
                                                c0p24.A03 += j;
                                                if (j > 0) {
                                                    c0p24.notifyAll();
                                                }
                                                c0p24.A05 = true;
                                            }
                                            Map map2 = c0p24.A0B;
                                            if (!map2.isEmpty()) {
                                                c0p0Arr2 = (C0p0[]) map2.values().toArray(new C0p0[map2.size()]);
                                            }
                                        } else {
                                            j = 0;
                                        }
                                        final Object[] objArr3 = {str3};
                                        executorService5.execute(new AbstractRunnableC00840pa(objArr3) { // from class: X.0Yy
                                            public static final String __redex_internal_original_name = "Http2Connection$ReaderRunnable$2";

                                            @Override // X.AbstractRunnableC00840pa
                                            public final void A00() {
                                                int i4;
                                                C0p2 c0p25 = C0Yw.this.A01;
                                                C0ZH c0zh = (C0ZH) c0p25.A08;
                                                synchronized (c0zh.A0C) {
                                                    synchronized (c0p25) {
                                                        C0ou c0ou3 = c0p25.A0G;
                                                        i4 = IntCompanionObject.MAX_VALUE;
                                                        if ((c0ou3.A00 & 16) != 0) {
                                                            i4 = c0ou3.A01[4];
                                                        }
                                                    }
                                                    c0zh.A00 = i4;
                                                }
                                            }
                                        });
                                    }
                                    if (c0p0Arr2 != null && j != 0) {
                                        for (C0p0 c0p03 : c0p0Arr2) {
                                            synchronized (c0p03) {
                                                c0p03.A01 += j;
                                                if (j > 0) {
                                                    c0p03.notifyAll();
                                                }
                                            }
                                        }
                                    }
                                    return true;
                                }
                                A1b = AnonymousClass001.A1b(readByte);
                                str = "TYPE_SETTINGS length %% 6 != 0: %s";
                                break;
                                throw AnonymousClass002.A0e(str2);
                            }
                            A1b = new Object[0];
                            str = "TYPE_SETTINGS streamId != 0";
                            break;
                            break;
                        case 5:
                            short s2 = 0;
                            if (readInt != 0) {
                                if ((readByte3 & 8) != 0) {
                                    s2 = (short) (bufferedSource.readByte() & 255);
                                }
                                final int readInt4 = bufferedSource.readInt() & IntCompanionObject.MAX_VALUE;
                                final List A013 = A01(readByte3, A00(readByte3, readByte - 4, s2), readInt, s2);
                                final C0p2 c0p25 = c0Yw.A01;
                                synchronized (c0p25) {
                                    Set set = c0p25.A0C;
                                    Integer valueOf2 = Integer.valueOf(readInt4);
                                    if (set.contains(valueOf2)) {
                                        c0p25.A02(C0pA.PROTOCOL_ERROR, readInt4);
                                        return true;
                                    }
                                    set.add(valueOf2);
                                    ExecutorService executorService6 = c0p25.A0D;
                                    final Object[] objArr4 = {c0p25.A0A, valueOf2};
                                    executorService6.execute(new AbstractRunnableC00840pa(objArr4) { // from class: X.0Z3
                                        public static final String __redex_internal_original_name = "Http2Connection$4";

                                        @Override // X.AbstractRunnableC00840pa
                                        public final void A00() {
                                            C0p2 c0p26 = c0p25;
                                            int i4 = readInt4;
                                            try {
                                                c0p26.A0F.A03(C0pA.CANCEL, i4);
                                                synchronized (c0p26) {
                                                    c0p26.A0C.remove(Integer.valueOf(i4));
                                                }
                                            } catch (IOException unused) {
                                            }
                                        }
                                    });
                                    return true;
                                }
                            }
                            A1b = new Object[0];
                            str = "PROTOCOL_ERROR: TYPE_PUSH_PROMISE streamId == 0";
                            break;
                        case 6:
                            if (readByte == 8) {
                                if (readInt == 0) {
                                    final int readInt5 = bufferedSource.readInt();
                                    final int readInt6 = bufferedSource.readInt();
                                    boolean z5 = (readByte3 & 1) != 0;
                                    final C0p2 c0p26 = c0Yw.A01;
                                    if (z5) {
                                        synchronized (c0p26) {
                                        }
                                        return true;
                                    }
                                    ExecutorService executorService7 = C0p2.A0H;
                                    final Object[] A1Z = AnonymousClass002.A1Z(c0p26.A0A, readInt5, readInt6);
                                    executorService7.execute(new AbstractRunnableC00840pa(A1Z) { // from class: X.0Z4
                                        public static final String __redex_internal_original_name = "Http2Connection$3";

                                        @Override // X.AbstractRunnableC00840pa
                                        public final void A00() {
                                            try {
                                                C0p2 c0p27 = C0p2.this;
                                                int i4 = readInt5;
                                                int i5 = readInt6;
                                                C0oz c0oz = c0p27.A0F;
                                                synchronized (c0oz) {
                                                    if (c0oz.A01) {
                                                        throw AnonymousClass002.A0e("closed");
                                                    }
                                                    C0oz.A00(c0oz, (byte) 6, (byte) 1, 0, 8);
                                                    BufferedSink bufferedSink = c0oz.A04;
                                                    bufferedSink.writeInt(i4);
                                                    bufferedSink.writeInt(i5);
                                                    bufferedSink.flush();
                                                }
                                            } catch (IOException unused) {
                                            }
                                        }
                                    });
                                    return true;
                                }
                                A1b = new Object[0];
                                str = "TYPE_PING streamId != 0";
                                break;
                            } else {
                                A1b = AnonymousClass001.A1b(readByte);
                                str = "TYPE_PING length != 8: %s";
                                break;
                            }
                        case 7:
                            if (readByte >= 8) {
                                if (readInt == 0) {
                                    int readInt7 = bufferedSource.readInt();
                                    int readInt8 = bufferedSource.readInt();
                                    int i4 = readByte - 8;
                                    for (C0pA c0pA3 : C0pA.values()) {
                                        if (c0pA3.httpCode == readInt8) {
                                            if (i4 > 0) {
                                                bufferedSource.readByteString(i4);
                                            }
                                            C0p2 c0p27 = c0Yw.A01;
                                            synchronized (c0p27) {
                                                Map map3 = c0p27.A0B;
                                                c0p0Arr = (C0p0[]) map3.values().toArray(new C0p0[map3.size()]);
                                                c0p27.A06 = true;
                                            }
                                            for (C0p0 c0p04 : c0p0Arr) {
                                                if (c0p04.A06 > readInt7 && (c0p04.A06 & 1) == 1) {
                                                    C0pA c0pA4 = C0pA.REFUSED_STREAM;
                                                    synchronized (c0p04) {
                                                        if (c0p04.A03 == null) {
                                                            c0p04.A03 = c0pA4;
                                                            c0p04.notifyAll();
                                                        }
                                                    }
                                                    c0p27.A01(c0p04.A06);
                                                }
                                            }
                                            return true;
                                        }
                                    }
                                    A1b = AnonymousClass001.A1b(readInt8);
                                    str = "TYPE_GOAWAY unexpected error code: %d";
                                    break;
                                } else {
                                    A1b = new Object[0];
                                    str = "TYPE_GOAWAY streamId != 0";
                                    break;
                                }
                            } else {
                                A1b = AnonymousClass001.A1b(readByte);
                                str = "TYPE_GOAWAY length < 8: %s";
                                break;
                            }
                        case 8:
                            if (readByte == 4) {
                                long readInt9 = bufferedSource.readInt() & 2147483647L;
                                if (readInt9 != 0) {
                                    C0p2 c0p28 = c0Yw.A01;
                                    if (readInt == 0) {
                                        synchronized (c0p28) {
                                            c0p28.A03 += readInt9;
                                            c0p28.notifyAll();
                                        }
                                        return true;
                                    }
                                    C0p0 A006 = c0p28.A00(readInt);
                                    if (A006 != null) {
                                        synchronized (A006) {
                                            A006.A01 += readInt9;
                                            if (readInt9 > 0) {
                                                A006.notifyAll();
                                            }
                                        }
                                        return true;
                                    }
                                    return true;
                                }
                                A1b = AnonymousClass003.A13(readInt9);
                                str = "windowSizeIncrement was 0";
                                break;
                            } else {
                                A1b = AnonymousClass001.A1b(readByte);
                                str = "TYPE_WINDOW_UPDATE length !=4: %s";
                                break;
                            }
                        default:
                            bufferedSource.skip(readByte);
                            return true;
                    }
                }
            } else {
                A1b = AnonymousClass001.A1b(readByte);
                str = "FRAME_SIZE_ERROR: %s";
            }
            str2 = AnonymousClass002.A0s(str, A1b);
            throw AnonymousClass002.A0e(str2);
        } catch (IOException unused) {
            return false;
        }
    }
}
