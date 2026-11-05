package kotlin;

import com.squareup.okhttp.internal.framed.Http2;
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

/* renamed from: X.0fy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04900fy implements Closeable {
    public static final Logger A03 = Logger.getLogger(C04860fu.class.getName());
    public final C04830fq A00;
    public final C0AW A01;
    public final C01120Av A02;

    public static int A00(int i, byte b, short s) throws IOException {
        if ((b & 8) != 0) {
            i--;
        }
        if (s <= i) {
            return (short) (i - s);
        }
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        objArrA1Z[0] = Short.valueOf(s);
        AnonymousClass000.A1G(objArrA1Z, i, 1);
        throw AnonymousClass000.A0E(AnonymousClass000.A0W("PROTOCOL_ERROR padding %s > remaining length %s", objArrA1Z));
    }

    /* JADX WARN: Code restructure failed: missing block: B:63:0x0147, code lost:
    
        r0 = kotlin.C003303x.A00(r1, "Invalid dynamic table size update ");
     */
    /* JADX WARN: Removed duplicated region for block: B:34:0x00b3  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x0118  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.util.List<kotlin.C04820fp> A01(int r8, short r9, byte r10, int r11) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 361
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C04900fy.A01(int, short, byte, int):java.util.List");
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A01.close();
    }

    public C04900fy(C0AW c0aw) {
        this.A01 = c0aw;
        C01120Av c01120Av = new C01120Av(c0aw);
        this.A02 = c01120Av;
        this.A00 = new C04830fq(c01120Av);
    }

    public final boolean A02(final C01130Aw c01130Aw, boolean z) throws IOException {
        Object[] objArr;
        String str;
        String strA0W;
        boolean z2;
        C06P c06p;
        boolean zA1P;
        boolean zA06;
        C04910fz[] c04910fzArr;
        long j;
        int i;
        C04910fz[] c04910fzArr2;
        try {
            C0AW c0aw = this.A01;
            c0aw.A7G(9L);
            int i2 = (c0aw.readByte() & 255) | ((c0aw.readByte() & 255) << 16) | ((c0aw.readByte() & 255) << 8);
            if (i2 >= 0 && i2 <= 16384) {
                byte b = (byte) (c0aw.readByte() & 255);
                if (z && b != 4) {
                    objArr = new Object[]{Byte.valueOf(b)};
                    str = "Expected a SETTINGS frame but was %s";
                } else {
                    byte b2 = (byte) (c0aw.readByte() & 255);
                    final int i3 = c0aw.readInt() & Integer.MAX_VALUE;
                    Logger logger = A03;
                    if (logger.isLoggable(Level.FINE)) {
                        logger.fine(C04860fu.A00(true, i3, i2, b, b2));
                    }
                    switch (b) {
                        case 0:
                            boolean zA1M = AnonymousClass000.A1M(b2 & 1);
                            if ((b2 & 32) != 0) {
                                objArr = new Object[0];
                                str = "PROTOCOL_ERROR: FLAG_COMPRESSED without SETTINGS_COMPRESS_DATA";
                                break;
                            } else {
                                short s = (b2 & 8) != 0 ? (short) (c0aw.readByte() & 255) : (short) 0;
                                final int iA00 = A00(i2, b2, s);
                                final C04890fx c04890fx = c01130Aw.A01;
                                if (i3 != 0 && (i3 & 1) == 0) {
                                    final C06P c06p2 = new C06P();
                                    long j2 = iA00;
                                    c0aw.A7G(j2);
                                    c0aw.read(c06p2, j2);
                                    long j3 = c06p2.A00;
                                    if (j3 == j2) {
                                        ExecutorService executorService = c04890fx.A0D;
                                        final Object[] objArrA1Z = AnonymousClass000.A1Z();
                                        objArrA1Z[0] = c04890fx.A0A;
                                        AnonymousClass000.A1G(objArrA1Z, i3, 1);
                                        executorService.execute(new C0fQ(objArrA1Z) { // from class: X.0B3
                                            public static final String __redex_internal_original_name = "Http2Connection$6";

                                            @Override // kotlin.C0fQ
                                            public final void A00() {
                                                try {
                                                    C04890fx c04890fx2 = c04890fx;
                                                    int i4 = i3;
                                                    c06p2.A7z(iA00);
                                                    c04890fx2.A0F.A03(EnumC04810fn.CANCEL, i4);
                                                    synchronized (c04890fx2) {
                                                        c04890fx2.A0C.remove(Integer.valueOf(i4));
                                                    }
                                                } catch (IOException unused) {
                                                }
                                            }
                                        });
                                    } else {
                                        StringBuilder sbA0b = AnonymousClass000.A0b();
                                        sbA0b.append(j3);
                                        strA0W = AnonymousClass000.A0V(" != ", sbA0b, iA00);
                                        throw AnonymousClass000.A0E(strA0W);
                                    }
                                } else {
                                    C04910fz c04910fzA00 = c04890fx.A00(i3);
                                    if (c04910fzA00 == null) {
                                        c04890fx.A02(EnumC04810fn.PROTOCOL_ERROR, i3);
                                        c0aw.A7z(iA00);
                                    } else {
                                        C01100At c01100At = c04910fzA00.A08;
                                        long j4 = iA00;
                                        while (true) {
                                            if (j4 > 0) {
                                                C04910fz c04910fz = c01100At.A05;
                                                synchronized (c04910fz) {
                                                    z2 = c01100At.A01;
                                                    c06p = c01100At.A03;
                                                    zA1P = AnonymousClass000.A1P(((c06p.A00 + j4) > c01100At.A02 ? 1 : ((c06p.A00 + j4) == c01100At.A02 ? 0 : -1)));
                                                }
                                                if (zA1P) {
                                                    c0aw.A7z(j4);
                                                    EnumC04810fn enumC04810fn = EnumC04810fn.FLOW_CONTROL_ERROR;
                                                    if (C04910fz.A00(enumC04810fn, c04910fz)) {
                                                        c04910fz.A07.A02(enumC04810fn, c04910fz.A06);
                                                    }
                                                } else if (z2) {
                                                    c0aw.A7z(j4);
                                                } else {
                                                    C06P c06p3 = c01100At.A04;
                                                    long j5 = c0aw.read(c06p3, j4);
                                                    if (j5 != -1) {
                                                        j4 -= j5;
                                                        synchronized (c04910fz) {
                                                            boolean z3 = c06p.A00 == 0;
                                                            c06p.A98(c06p3);
                                                            if (z3) {
                                                                c04910fz.notifyAll();
                                                            }
                                                        }
                                                    } else {
                                                        throw new EOFException();
                                                    }
                                                }
                                            }
                                        }
                                        if (zA1M) {
                                            c04910fzA00.A04();
                                        }
                                    }
                                }
                                c0aw.A7z(s);
                                return true;
                            }
                        case 1:
                            short s2 = 0;
                            if (i3 != 0) {
                                boolean zA1M2 = AnonymousClass000.A1M(b2 & 1);
                                if ((b2 & 8) != 0) {
                                    s2 = (short) (c0aw.readByte() & 255);
                                }
                                if ((b2 & 32) != 0) {
                                    c0aw.readInt();
                                    c0aw.readByte();
                                    i2 -= 5;
                                }
                                final List<C04820fp> listA01 = A01(A00(i2, b2, s2), s2, b2, i3);
                                final C04890fx c04890fx2 = c01130Aw.A01;
                                if ((i3 & 1) == 0) {
                                    ExecutorService executorService2 = c04890fx2.A0D;
                                    final Object[] objArrA1Z2 = AnonymousClass000.A1Z();
                                    objArrA1Z2[0] = c04890fx2.A0A;
                                    AnonymousClass000.A1G(objArrA1Z2, i3, 1);
                                    executorService2.execute(new C0fQ(objArrA1Z2) { // from class: X.0B5
                                        public static final String __redex_internal_original_name = "Http2Connection$5";

                                        @Override // kotlin.C0fQ
                                        public final void A00() {
                                            C04890fx c04890fx3 = c04890fx2;
                                            int i4 = i3;
                                            try {
                                                c04890fx3.A0F.A03(EnumC04810fn.CANCEL, i4);
                                                synchronized (c04890fx3) {
                                                    c04890fx3.A0C.remove(Integer.valueOf(i4));
                                                }
                                            } catch (IOException unused) {
                                            }
                                        }
                                    });
                                    return true;
                                }
                                synchronized (c04890fx2) {
                                    if (!c04890fx2.A06) {
                                        C04910fz c04910fzA002 = c04890fx2.A00(i3);
                                        if (c04910fzA002 == null) {
                                            if (i3 > c04890fx2.A01 && i3 % 2 != c04890fx2.A02 % 2) {
                                                final C04910fz c04910fz2 = new C04910fz(listA01, c04890fx2, i3, false, zA1M2);
                                                c04890fx2.A01 = i3;
                                                Map<Integer, C04910fz> map = c04890fx2.A0B;
                                                Integer numValueOf = Integer.valueOf(i3);
                                                map.put(numValueOf, c04910fz2);
                                                ExecutorService executorService3 = C04890fx.A0H;
                                                final Object[] objArr2 = {c04890fx2.A0A, numValueOf};
                                                executorService3.execute(new C0fQ(objArr2) { // from class: X.0B1
                                                    public static final String __redex_internal_original_name = "Http2Connection$ReaderRunnable$1";

                                                    @Override // kotlin.C0fQ
                                                    public final void A00() {
                                                        try {
                                                            c04910fz2.A05(EnumC04810fn.REFUSED_STREAM);
                                                        } catch (IOException e) {
                                                            C04950gN.A00.A04(AnonymousClass000.A0U(c01130Aw.A01.A0A, AnonymousClass000.A0e("Http2Connection.Listener failure for ")), e, 4);
                                                            try {
                                                                c04910fz2.A05(EnumC04810fn.PROTOCOL_ERROR);
                                                            } catch (IOException unused) {
                                                            }
                                                        }
                                                    }
                                                });
                                            }
                                        } else {
                                            synchronized (c04910fzA002) {
                                                zA06 = true;
                                                c04910fzA002.A04 = true;
                                                List<C04820fp> list = c04910fzA002.A02;
                                                if (list == null) {
                                                    c04910fzA002.A02 = listA01;
                                                    zA06 = c04910fzA002.A06();
                                                    c04910fzA002.notifyAll();
                                                } else {
                                                    ArrayList arrayListA0j = AnonymousClass000.A0j();
                                                    arrayListA0j.addAll(list);
                                                    arrayListA0j.add(null);
                                                    arrayListA0j.addAll(listA01);
                                                    c04910fzA002.A02 = arrayListA0j;
                                                }
                                            }
                                            if (!zA06) {
                                                c04910fzA002.A07.A01(c04910fzA002.A06);
                                            }
                                            if (zA1M2) {
                                                c04910fzA002.A04();
                                                return true;
                                            }
                                            return true;
                                        }
                                    }
                                    return true;
                                }
                            }
                            objArr = new Object[0];
                            str = "PROTOCOL_ERROR: TYPE_HEADERS streamId == 0";
                            break;
                        case 2:
                            if (i2 != 5) {
                                objArr = new Object[1];
                                AnonymousClass000.A1G(objArr, i2, 0);
                                str = "TYPE_PRIORITY length: %d != 5";
                                break;
                            } else {
                                if (i3 != 0) {
                                    c0aw.readInt();
                                    c0aw.readByte();
                                    return true;
                                }
                                objArr = new Object[0];
                                str = "TYPE_PRIORITY streamId == 0";
                                break;
                            }
                        case 3:
                            if (i2 == 4) {
                                if (i3 != 0) {
                                    int i4 = c0aw.readInt();
                                    EnumC04810fn enumC04810fnFromHttp2 = EnumC04810fn.fromHttp2(i4);
                                    if (enumC04810fnFromHttp2 != null) {
                                        final C04890fx c04890fx3 = c01130Aw.A01;
                                        if ((i3 & 1) == 0) {
                                            ExecutorService executorService4 = c04890fx3.A0D;
                                            final Object[] objArrA1Z3 = AnonymousClass000.A1Z();
                                            objArrA1Z3[0] = c04890fx3.A0A;
                                            AnonymousClass000.A1G(objArrA1Z3, i3, 1);
                                            executorService4.execute(new C0fQ(objArrA1Z3) { // from class: X.0B2
                                                public static final String __redex_internal_original_name = "Http2Connection$7";

                                                @Override // kotlin.C0fQ
                                                public final void A00() {
                                                    C04890fx c04890fx4 = c04890fx3;
                                                    int i5 = i3;
                                                    synchronized (c04890fx4) {
                                                        c04890fx4.A0C.remove(Integer.valueOf(i5));
                                                    }
                                                }
                                            });
                                            return true;
                                        }
                                        C04910fz c04910fzA01 = c04890fx3.A01(i3);
                                        if (c04910fzA01 != null) {
                                            synchronized (c04910fzA01) {
                                                if (c04910fzA01.A03 == null) {
                                                    c04910fzA01.A03 = enumC04810fnFromHttp2;
                                                    c04910fzA01.notifyAll();
                                                }
                                            }
                                            return true;
                                        }
                                        return true;
                                    }
                                    objArr = new Object[1];
                                    AnonymousClass000.A1G(objArr, i4, 0);
                                    str = "TYPE_RST_STREAM unexpected error code: %d";
                                    break;
                                } else {
                                    objArr = new Object[0];
                                    str = "TYPE_RST_STREAM streamId == 0";
                                    break;
                                }
                            } else {
                                objArr = new Object[1];
                                AnonymousClass000.A1G(objArr, i2, 0);
                                str = "TYPE_RST_STREAM length: %d != 4";
                                break;
                            }
                        case 4:
                            if (i3 == 0) {
                                if ((b2 & 1) != 0) {
                                    if (i2 != 0) {
                                        objArr = new Object[0];
                                        str = "FRAME_SIZE_ERROR ack frame should be empty!";
                                        break;
                                    }
                                    return true;
                                }
                                if (i2 % 6 == 0) {
                                    final C0gG c0gG = new C0gG();
                                    for (int i5 = 0; i5 < i2; i5 += 6) {
                                        short s3 = c0aw.readShort();
                                        int i6 = c0aw.readInt();
                                        switch (s3) {
                                            case 2:
                                                if (i6 != 0 && i6 != 1) {
                                                    objArr = new Object[0];
                                                    str = "PROTOCOL_ERROR SETTINGS_ENABLE_PUSH != 0 or 1";
                                                    break;
                                                } else {
                                                    break;
                                                }
                                                break;
                                            case 3:
                                                s3 = 4;
                                                break;
                                            case 4:
                                                s3 = 7;
                                                if (i6 < 0) {
                                                    objArr = new Object[0];
                                                    str = "PROTOCOL_ERROR SETTINGS_INITIAL_WINDOW_SIZE > 2^31 - 1";
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            case 5:
                                                if (i6 < 16384 || i6 > 16777215) {
                                                    objArr = new Object[1];
                                                    AnonymousClass000.A1G(objArr, i6, 0);
                                                    str = "PROTOCOL_ERROR SETTINGS_MAX_FRAME_SIZE: %s";
                                                    break;
                                                } else {
                                                    break;
                                                }
                                                break;
                                        }
                                        c0gG.A01(s3, i6);
                                    }
                                    C04890fx c04890fx4 = c01130Aw.A01;
                                    synchronized (c04890fx4) {
                                        C0gG c0gG2 = c04890fx4.A0G;
                                        int iA002 = c0gG2.A00();
                                        int i7 = 0;
                                        do {
                                            if (((1 << i7) & c0gG.A00) != 0) {
                                                c0gG2.A01(i7, c0gG.A01[i7]);
                                            }
                                            i7++;
                                        } while (i7 < 10);
                                        ExecutorService executorService5 = C04890fx.A0H;
                                        String str2 = c04890fx4.A0A;
                                        final Object[] objArr3 = {str2};
                                        executorService5.execute(new C0fQ(objArr3) { // from class: X.0Az
                                            public static final String __redex_internal_original_name = "Http2Connection$ReaderRunnable$3";

                                            @Override // kotlin.C0fQ
                                            public final void A00() {
                                                int i8;
                                                C04840fr c04840fr;
                                                int iMin;
                                                int i9;
                                                try {
                                                    C0g0 c0g0 = c01130Aw.A01.A0F;
                                                    C0gG c0gG3 = c0gG;
                                                    synchronized (c0g0) {
                                                        if (c0g0.A01) {
                                                            throw AnonymousClass000.A0E("closed");
                                                        }
                                                        int i10 = c0g0.A00;
                                                        int i11 = c0gG3.A00;
                                                        if ((i11 & 32) != 0) {
                                                            i10 = c0gG3.A01[5];
                                                        }
                                                        c0g0.A00 = i10;
                                                        if ((i11 & 2) != 0 && (i8 = c0gG3.A01[1]) != -1 && (i9 = (c04840fr = c0g0.A02).A02) != (iMin = Math.min(i8, Http2.INITIAL_MAX_FRAME_SIZE))) {
                                                            if (iMin < i9) {
                                                                c04840fr.A04 = Math.min(c04840fr.A04, iMin);
                                                            }
                                                            c04840fr.A05 = true;
                                                            c04840fr.A02 = iMin;
                                                            int i12 = c04840fr.A00;
                                                            if (iMin < i12) {
                                                                if (iMin == 0) {
                                                                    Arrays.fill(c04840fr.A06, (Object) null);
                                                                    c04840fr.A03 = c04840fr.A06.length - 1;
                                                                    c04840fr.A01 = 0;
                                                                    c04840fr.A00 = 0;
                                                                } else {
                                                                    C04840fr.A00(c04840fr, i12 - iMin);
                                                                }
                                                            }
                                                        }
                                                        C0g0.A00(c0g0, (byte) 4, (byte) 1, 0, 0);
                                                        c0g0.A04.flush();
                                                    }
                                                } catch (IOException unused) {
                                                }
                                            }
                                        });
                                        int iA003 = c0gG2.A00();
                                        c04910fzArr = null;
                                        if (iA003 != -1 && iA003 != iA002) {
                                            j = iA003 - iA002;
                                            if (!c04890fx4.A05) {
                                                c04890fx4.A03 += j;
                                                if (j > 0) {
                                                    c04890fx4.notifyAll();
                                                }
                                                c04890fx4.A05 = true;
                                            }
                                            Map<Integer, C04910fz> map2 = c04890fx4.A0B;
                                            if (!map2.isEmpty()) {
                                                c04910fzArr = (C04910fz[]) map2.values().toArray(new C04910fz[map2.size()]);
                                            }
                                        } else {
                                            j = 0;
                                        }
                                        final Object[] objArr4 = {str2};
                                        executorService5.execute(new C0fQ(objArr4) { // from class: X.0B0
                                            public static final String __redex_internal_original_name = "Http2Connection$ReaderRunnable$2";

                                            @Override // kotlin.C0fQ
                                            public final void A00() {
                                                int i8;
                                                C04890fx c04890fx5 = c01130Aw.A01;
                                                C0BP c0bp = (C0BP) c04890fx5.A08;
                                                synchronized (c0bp.A0C) {
                                                    synchronized (c04890fx5) {
                                                        C0gG c0gG3 = c04890fx5.A0G;
                                                        i8 = (c0gG3.A00 & 16) != 0 ? c0gG3.A01[4] : Integer.MAX_VALUE;
                                                    }
                                                    c0bp.A00 = i8;
                                                }
                                            }
                                        });
                                    }
                                    if (c04910fzArr != null && j != 0) {
                                        for (C04910fz c04910fz3 : c04910fzArr) {
                                            synchronized (c04910fz3) {
                                                c04910fz3.A01 += j;
                                                if (j > 0) {
                                                    c04910fz3.notifyAll();
                                                }
                                            }
                                        }
                                    }
                                    return true;
                                }
                                objArr = new Object[1];
                                AnonymousClass000.A1G(objArr, i2, 0);
                                str = "TYPE_SETTINGS length %% 6 != 0: %s";
                                break;
                                throw AnonymousClass000.A0E(strA0W);
                            }
                            objArr = new Object[0];
                            str = "TYPE_SETTINGS streamId != 0";
                            break;
                            break;
                        case 5:
                            short s4 = 0;
                            if (i3 != 0) {
                                if ((b2 & 8) != 0) {
                                    s4 = (short) (c0aw.readByte() & 255);
                                }
                                final int i8 = c0aw.readInt() & Integer.MAX_VALUE;
                                final List<C04820fp> listA012 = A01(A00(i2 - 4, b2, s4), s4, b2, i3);
                                final C04890fx c04890fx5 = c01130Aw.A01;
                                synchronized (c04890fx5) {
                                    Set<Integer> set = c04890fx5.A0C;
                                    Integer numValueOf2 = Integer.valueOf(i8);
                                    if (set.contains(numValueOf2)) {
                                        c04890fx5.A02(EnumC04810fn.PROTOCOL_ERROR, i8);
                                        return true;
                                    }
                                    set.add(numValueOf2);
                                    ExecutorService executorService6 = c04890fx5.A0D;
                                    final Object[] objArrA1Z4 = AnonymousClass000.A1Z();
                                    objArrA1Z4[0] = c04890fx5.A0A;
                                    objArrA1Z4[1] = numValueOf2;
                                    executorService6.execute(new C0fQ(objArrA1Z4) { // from class: X.0B6
                                        public static final String __redex_internal_original_name = "Http2Connection$4";

                                        @Override // kotlin.C0fQ
                                        public final void A00() {
                                            C04890fx c04890fx6 = c04890fx5;
                                            int i9 = i8;
                                            try {
                                                c04890fx6.A0F.A03(EnumC04810fn.CANCEL, i9);
                                                synchronized (c04890fx6) {
                                                    c04890fx6.A0C.remove(Integer.valueOf(i9));
                                                }
                                            } catch (IOException unused) {
                                            }
                                        }
                                    });
                                    return true;
                                }
                            }
                            objArr = new Object[0];
                            str = "PROTOCOL_ERROR: TYPE_PUSH_PROMISE streamId == 0";
                            break;
                        case 6:
                            if (i2 == 8) {
                                if (i3 == 0) {
                                    final int i9 = c0aw.readInt();
                                    final int i10 = c0aw.readInt();
                                    boolean z4 = (b2 & 1) != 0;
                                    final C04890fx c04890fx6 = c01130Aw.A01;
                                    if (z4) {
                                        synchronized (c04890fx6) {
                                        }
                                        return true;
                                    }
                                    ExecutorService executorService7 = C04890fx.A0H;
                                    final Object[] objArr5 = new Object[3];
                                    objArr5[0] = c04890fx6.A0A;
                                    AnonymousClass000.A1G(objArr5, i9, 1);
                                    objArr5[2] = Integer.valueOf(i10);
                                    executorService7.execute(new C0fQ(objArr5) { // from class: X.0B7
                                        public static final String __redex_internal_original_name = "Http2Connection$3";

                                        @Override // kotlin.C0fQ
                                        public final void A00() {
                                            try {
                                                C04890fx c04890fx7 = c04890fx6;
                                                int i11 = i9;
                                                int i12 = i10;
                                                C0g0 c0g0 = c04890fx7.A0F;
                                                synchronized (c0g0) {
                                                    if (c0g0.A01) {
                                                        throw AnonymousClass000.A0E("closed");
                                                    }
                                                    C0g0.A00(c0g0, (byte) 6, (byte) 1, 0, 8);
                                                    C0AY c0ay = c0g0.A04;
                                                    c0ay.A9D(i11);
                                                    c0ay.A9D(i12);
                                                    c0ay.flush();
                                                }
                                            } catch (IOException unused) {
                                            }
                                        }
                                    });
                                    return true;
                                }
                                objArr = new Object[0];
                                str = "TYPE_PING streamId != 0";
                                break;
                            } else {
                                objArr = new Object[1];
                                AnonymousClass000.A1G(objArr, i2, 0);
                                str = "TYPE_PING length != 8: %s";
                                break;
                            }
                        case 7:
                            if (i2 >= 8) {
                                if (i3 == 0) {
                                    int i11 = c0aw.readInt();
                                    int i12 = c0aw.readInt();
                                    int i13 = i2 - 8;
                                    if (EnumC04810fn.fromHttp2(i12) != null) {
                                        if (i13 > 0) {
                                            c0aw.A6o(i13);
                                        }
                                        C04890fx c04890fx7 = c01130Aw.A01;
                                        synchronized (c04890fx7) {
                                            Map<Integer, C04910fz> map3 = c04890fx7.A0B;
                                            c04910fzArr2 = (C04910fz[]) map3.values().toArray(new C04910fz[map3.size()]);
                                            c04890fx7.A06 = true;
                                        }
                                        for (C04910fz c04910fz4 : c04910fzArr2) {
                                            if (c04910fz4.A06 > i11 && (c04910fz4.A06 & 1) == 1) {
                                                EnumC04810fn enumC04810fn2 = EnumC04810fn.REFUSED_STREAM;
                                                synchronized (c04910fz4) {
                                                    if (c04910fz4.A03 == null) {
                                                        c04910fz4.A03 = enumC04810fn2;
                                                        c04910fz4.notifyAll();
                                                    }
                                                }
                                                c04890fx7.A01(c04910fz4.A06);
                                            }
                                        }
                                        return true;
                                    }
                                    objArr = new Object[1];
                                    AnonymousClass000.A1G(objArr, i12, 0);
                                    str = "TYPE_GOAWAY unexpected error code: %d";
                                    break;
                                } else {
                                    objArr = new Object[0];
                                    str = "TYPE_GOAWAY streamId != 0";
                                    break;
                                }
                            } else {
                                objArr = new Object[1];
                                AnonymousClass000.A1G(objArr, i2, 0);
                                str = "TYPE_GOAWAY length < 8: %s";
                                break;
                            }
                            break;
                        case 8:
                            if (i2 != 4) {
                                objArr = new Object[1];
                                AnonymousClass000.A1G(objArr, i2, 0);
                                str = "TYPE_WINDOW_UPDATE length !=4: %s";
                                break;
                            } else {
                                long j6 = c0aw.readInt() & 2147483647L;
                                if (j6 != 0) {
                                    C04890fx c04890fx8 = c01130Aw.A01;
                                    if (i3 == 0) {
                                        synchronized (c04890fx8) {
                                            c04890fx8.A03 += j6;
                                            c04890fx8.notifyAll();
                                        }
                                        return true;
                                    }
                                    C04910fz c04910fzA003 = c04890fx8.A00(i3);
                                    if (c04910fzA003 != null) {
                                        synchronized (c04910fzA003) {
                                            c04910fzA003.A01 += j6;
                                            if (j6 > 0) {
                                                c04910fzA003.notifyAll();
                                            }
                                        }
                                        return true;
                                    }
                                    return true;
                                }
                                objArr = new Object[1];
                                AnonymousClass000.A1H(objArr, 0, j6);
                                str = "windowSizeIncrement was 0";
                                break;
                            }
                        default:
                            c0aw.A7z(i2);
                            return true;
                    }
                }
            } else {
                objArr = new Object[1];
                AnonymousClass000.A1G(objArr, i2, 0);
                str = "FRAME_SIZE_ERROR: %s";
            }
            strA0W = AnonymousClass000.A0W(str, objArr);
            throw AnonymousClass000.A0E(strA0W);
        } catch (IOException unused) {
            return false;
        }
    }
}
