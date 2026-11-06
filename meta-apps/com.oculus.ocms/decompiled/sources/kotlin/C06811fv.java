package kotlin;

import java.io.Closeable;
import java.io.EOFException;
import java.io.IOException;
import java.util.ArrayList;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ExecutorService;
import java.util.logging.Level;
import java.util.logging.Logger;

/* renamed from: X.1fv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06811fv implements Closeable {
    public static final Logger A03 = Logger.getLogger(C1g5.class.getName());
    public final C06891g3 A00;
    public final C0Gn A01;
    public final C06921gA A02;

    public final boolean A02(C07081ga c07081ga, boolean z) throws IOException {
        Object[] objArr;
        String str;
        String strA0p;
        boolean z2;
        C09n c09n;
        boolean zA1D;
        C06851fz[] c06851fzArr;
        C06851fz[] c06851fzArr2;
        long j;
        int i;
        boolean zA06;
        try {
            C0Gn c0Gn = this.A01;
            c0Gn.A5q(9L);
            int i2 = (c0Gn.readByte() & 255) | ((c0Gn.readByte() & 255) << 16) | ((c0Gn.readByte() & 255) << 8);
            if (i2 < 0 || i2 > 16384) {
                objArr = new Object[1];
                AnonymousClass000.A16(objArr, i2, 0);
                str = "FRAME_SIZE_ERROR: %s";
            } else {
                byte b = (byte) (c0Gn.readByte() & 255);
                if (!z || b == 4) {
                    byte b2 = (byte) (c0Gn.readByte() & 255);
                    int i3 = c0Gn.readInt() & Integer.MAX_VALUE;
                    Logger logger = A03;
                    if (logger.isLoggable(Level.FINE)) {
                        logger.fine(C1g5.A00(true, i3, i2, b, b2));
                    }
                    switch (b) {
                        case 0:
                            boolean zA1A = AnonymousClass000.A1A(b2 & 1);
                            if ((b2 & 32) == 0) {
                                short s = (b2 & 8) != 0 ? (short) (c0Gn.readByte() & 255) : (short) 0;
                                int iA00 = A00(i2, b2, s);
                                C06801fu c06801fu = c07081ga.A01;
                                if (i3 == 0 || (i3 & 1) != 0) {
                                    C06851fz c06851fzA00 = c06801fu.A00(i3);
                                    if (c06851fzA00 == null) {
                                        c06801fu.A02(EnumC07201gv.PROTOCOL_ERROR, i3);
                                        c0Gn.A6O(iA00);
                                    } else {
                                        C06841fy c06841fy = c06851fzA00.A08;
                                        long j2 = iA00;
                                        while (true) {
                                            if (j2 > 0) {
                                                C06851fz c06851fz = c06841fy.A05;
                                                synchronized (c06851fz) {
                                                    z2 = c06841fy.A01;
                                                    c09n = c06841fy.A03;
                                                    zA1D = AnonymousClass000.A1D(((c09n.A00 + j2) > c06841fy.A02 ? 1 : ((c09n.A00 + j2) == c06841fy.A02 ? 0 : -1)));
                                                }
                                                if (zA1D) {
                                                    c0Gn.A6O(j2);
                                                    EnumC07201gv enumC07201gv = EnumC07201gv.FLOW_CONTROL_ERROR;
                                                    if (C06851fz.A00(enumC07201gv, c06851fz)) {
                                                        c06851fz.A07.A02(enumC07201gv, c06851fz.A06);
                                                    }
                                                } else if (z2) {
                                                    c0Gn.A6O(j2);
                                                } else {
                                                    C09n c09n2 = c06841fy.A04;
                                                    long j3 = c0Gn.read(c09n2, j2);
                                                    if (j3 == -1) {
                                                        throw new EOFException();
                                                    }
                                                    j2 -= j3;
                                                    synchronized (c06851fz) {
                                                        boolean z3 = c09n.A00 == 0;
                                                        c09n.A74(c09n2);
                                                        if (z3) {
                                                            c06851fz.notifyAll();
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (zA1A) {
                                            c06851fzA00.A04();
                                        }
                                    }
                                } else {
                                    C09n c09n3 = new C09n();
                                    long j4 = iA00;
                                    c0Gn.A5q(j4);
                                    c0Gn.read(c09n3, j4);
                                    long j5 = c09n3.A00;
                                    if (j5 != j4) {
                                        StringBuilder sbA0U = AnonymousClass000.A0U();
                                        sbA0U.append(j5);
                                        strA0p = AnonymousClass000.A0R(" != ", sbA0U, iA00);
                                        throw AnonymousClass000.A0D(strA0p);
                                    }
                                    ExecutorService executorService = c06801fu.A0C;
                                    Object[] objArrA1S = C04790l0.A1S();
                                    objArrA1S[0] = c06801fu.A09;
                                    AnonymousClass000.A16(objArrA1S, i3, 1);
                                    executorService.execute(new C07101gc(c06801fu, c09n3, objArrA1S, i3, iA00));
                                }
                                c0Gn.A6O(s);
                                return true;
                            }
                            objArr = new Object[0];
                            str = "PROTOCOL_ERROR: FLAG_COMPRESSED without SETTINGS_COMPRESS_DATA";
                            break;
                        case 1:
                            if (i3 != 0) {
                                boolean zA1A2 = AnonymousClass000.A1A(b2 & 1);
                                short s2 = (b2 & 8) != 0 ? (short) (c0Gn.readByte() & 255) : (short) 0;
                                if ((b2 & 32) != 0) {
                                    c0Gn.readInt();
                                    c0Gn.readByte();
                                    i2 -= 5;
                                }
                                List<C07051gS> listA01 = A01(A00(i2, b2, s2), s2, b2, i3);
                                C06801fu c06801fu2 = c07081ga.A01;
                                if ((i3 & 1) == 0) {
                                    ExecutorService executorService2 = c06801fu2.A0C;
                                    Object[] objArrA1S2 = C04790l0.A1S();
                                    objArrA1S2[0] = c06801fu2.A09;
                                    AnonymousClass000.A16(objArrA1S2, i3, 1);
                                    executorService2.execute(new C07161gn(listA01, c06801fu2, objArrA1S2, i3));
                                    return true;
                                }
                                synchronized (c06801fu2) {
                                    if (!c06801fu2.A06) {
                                        C06851fz c06851fzA002 = c06801fu2.A00(i3);
                                        if (c06851fzA002 != null) {
                                            synchronized (c06851fzA002) {
                                                zA06 = true;
                                                c06851fzA002.A04 = true;
                                                List<C07051gS> list = c06851fzA002.A02;
                                                if (list == null) {
                                                    c06851fzA002.A02 = listA01;
                                                    zA06 = c06851fzA002.A06();
                                                    c06851fzA002.notifyAll();
                                                } else {
                                                    ArrayList arrayListA0c = AnonymousClass000.A0c();
                                                    arrayListA0c.addAll(list);
                                                    arrayListA0c.add(null);
                                                    arrayListA0c.addAll(listA01);
                                                    c06851fzA002.A02 = arrayListA0c;
                                                }
                                            }
                                            if (!zA06) {
                                                c06851fzA002.A07.A01(c06851fzA002.A06);
                                            }
                                            if (zA1A2) {
                                                c06851fzA002.A04();
                                                return true;
                                            }
                                            return true;
                                        }
                                        if (i3 > c06801fu2.A01 && i3 % 2 != c06801fu2.A02 % 2) {
                                            C06851fz c06851fz2 = new C06851fz(listA01, c06801fu2, i3, false, zA1A2);
                                            c06801fu2.A01 = i3;
                                            Map<Integer, C06851fz> map = c06801fu2.A0A;
                                            Integer numValueOf = Integer.valueOf(i3);
                                            map.put(numValueOf, c06851fz2);
                                            C06801fu.A0H.execute(new C07091gb(c07081ga, c06851fz2, c06801fu2.A09, numValueOf));
                                        }
                                    }
                                    return true;
                                }
                            }
                            objArr = new Object[0];
                            str = "PROTOCOL_ERROR: TYPE_HEADERS streamId == 0";
                            break;
                            break;
                        case 2:
                            if (i2 != 5) {
                                objArr = new Object[1];
                                AnonymousClass000.A16(objArr, i2, 0);
                                str = "TYPE_PRIORITY length: %d != 5";
                                break;
                            } else {
                                if (i3 != 0) {
                                    c0Gn.readInt();
                                    c0Gn.readByte();
                                    return true;
                                }
                                objArr = new Object[0];
                                str = "TYPE_PRIORITY streamId == 0";
                                break;
                            }
                        case 3:
                            if (i2 != 4) {
                                objArr = new Object[1];
                                AnonymousClass000.A16(objArr, i2, 0);
                                str = "TYPE_RST_STREAM length: %d != 4";
                                break;
                            } else if (i3 == 0) {
                                objArr = new Object[0];
                                str = "TYPE_RST_STREAM streamId == 0";
                                break;
                            } else {
                                int i4 = c0Gn.readInt();
                                EnumC07201gv enumC07201gvFromHttp2 = EnumC07201gv.fromHttp2(i4);
                                if (enumC07201gvFromHttp2 != null) {
                                    C06801fu c06801fu3 = c07081ga.A01;
                                    if ((i3 & 1) == 0) {
                                        ExecutorService executorService3 = c06801fu3.A0C;
                                        Object[] objArrA1S3 = C04790l0.A1S();
                                        objArrA1S3[0] = c06801fu3.A09;
                                        AnonymousClass000.A16(objArrA1S3, i3, 1);
                                        executorService3.execute(new C1h4(c06801fu3, objArrA1S3, i3));
                                        return true;
                                    }
                                    C06851fz c06851fzA01 = c06801fu3.A01(i3);
                                    if (c06851fzA01 != null) {
                                        synchronized (c06851fzA01) {
                                            if (c06851fzA01.A03 == null) {
                                                c06851fzA01.A03 = enumC07201gvFromHttp2;
                                                c06851fzA01.notifyAll();
                                            }
                                        }
                                        return true;
                                    }
                                    return true;
                                }
                                objArr = new Object[1];
                                AnonymousClass000.A16(objArr, i4, 0);
                                str = "TYPE_RST_STREAM unexpected error code: %d";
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
                                    C1kD c1kD = new C1kD();
                                    for (int i5 = 0; i5 < i2; i5 += 6) {
                                        short s3 = c0Gn.readShort();
                                        int i6 = c0Gn.readInt();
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
                                                    AnonymousClass000.A16(objArr, i6, 0);
                                                    str = "PROTOCOL_ERROR SETTINGS_MAX_FRAME_SIZE: %s";
                                                    break;
                                                } else {
                                                    break;
                                                }
                                        }
                                        c1kD.A01(s3, i6);
                                    }
                                    C06801fu c06801fu4 = c07081ga.A01;
                                    synchronized (c06801fu4) {
                                        C1kD c1kD2 = c06801fu4.A0G;
                                        int iA002 = c1kD2.A00();
                                        int i7 = 0;
                                        do {
                                            if (((1 << i7) & c1kD.A00) != 0) {
                                                c1kD2.A01(i7, c1kD.A01[i7]);
                                            }
                                            i7++;
                                        } while (i7 < 10);
                                        ExecutorService executorService4 = C06801fu.A0H;
                                        String str2 = c06801fu4.A09;
                                        executorService4.execute(new C1g6(c07081ga, c1kD, str2));
                                        int iA003 = c1kD2.A00();
                                        c06851fzArr2 = null;
                                        if (iA003 == -1 || iA003 == iA002) {
                                            j = 0;
                                        } else {
                                            j = iA003 - iA002;
                                            if (!c06801fu4.A05) {
                                                c06801fu4.A03 += j;
                                                if (j > 0) {
                                                    c06801fu4.notifyAll();
                                                }
                                                c06801fu4.A05 = true;
                                            }
                                            Map<Integer, C06851fz> map2 = c06801fu4.A0A;
                                            if (!map2.isEmpty()) {
                                                c06851fzArr2 = (C06851fz[]) map2.values().toArray(new C06851fz[map2.size()]);
                                            }
                                        }
                                        executorService4.execute(new C1hA(c07081ga, str2));
                                    }
                                    if (c06851fzArr2 != null && j != 0) {
                                        for (C06851fz c06851fz3 : c06851fzArr2) {
                                            synchronized (c06851fz3) {
                                                c06851fz3.A01 += j;
                                                if (j > 0) {
                                                    c06851fz3.notifyAll();
                                                }
                                            }
                                        }
                                    }
                                    return true;
                                }
                                objArr = new Object[1];
                                AnonymousClass000.A16(objArr, i2, 0);
                                str = "TYPE_SETTINGS length %% 6 != 0: %s";
                                break;
                                throw AnonymousClass000.A0D(strA0p);
                            }
                            objArr = new Object[0];
                            str = "TYPE_SETTINGS streamId != 0";
                            break;
                            break;
                        case 5:
                            if (i3 != 0) {
                                short s4 = (b2 & 8) != 0 ? (short) (c0Gn.readByte() & 255) : (short) 0;
                                int i8 = c0Gn.readInt() & Integer.MAX_VALUE;
                                List<C07051gS> listA012 = A01(A00(i2 - 4, b2, s4), s4, b2, i3);
                                C06801fu c06801fu5 = c07081ga.A01;
                                synchronized (c06801fu5) {
                                    Set<Integer> set = c06801fu5.A0B;
                                    Integer numValueOf2 = Integer.valueOf(i8);
                                    if (set.contains(numValueOf2)) {
                                        c06801fu5.A02(EnumC07201gv.PROTOCOL_ERROR, i8);
                                        return true;
                                    }
                                    set.add(numValueOf2);
                                    ExecutorService executorService5 = c06801fu5.A0C;
                                    Object[] objArrA1S4 = C04790l0.A1S();
                                    objArrA1S4[0] = c06801fu5.A09;
                                    objArrA1S4[1] = numValueOf2;
                                    executorService5.execute(new C07171go(listA012, c06801fu5, objArrA1S4, i8));
                                    return true;
                                }
                            }
                            objArr = new Object[0];
                            str = "PROTOCOL_ERROR: TYPE_PUSH_PROMISE streamId == 0";
                            break;
                        case 6:
                            if (i2 != 8) {
                                objArr = new Object[1];
                                AnonymousClass000.A16(objArr, i2, 0);
                                str = "TYPE_PING length != 8: %s";
                                break;
                            } else {
                                if (i3 == 0) {
                                    int i9 = c0Gn.readInt();
                                    int i10 = c0Gn.readInt();
                                    boolean z4 = (b2 & 1) != 0;
                                    C06801fu c06801fu6 = c07081ga.A01;
                                    if (z4) {
                                        synchronized (c06801fu6) {
                                        }
                                        return true;
                                    }
                                    ExecutorService executorService6 = C06801fu.A0H;
                                    Object[] objArr2 = new Object[3];
                                    objArr2[0] = c06801fu6.A09;
                                    AnonymousClass000.A16(objArr2, i9, 1);
                                    objArr2[2] = Integer.valueOf(i10);
                                    executorService6.execute(new C07151gk(c06801fu6, objArr2, i9, i10));
                                    return true;
                                }
                                objArr = new Object[0];
                                str = "TYPE_PING streamId != 0";
                                break;
                            }
                        case 7:
                            if (i2 < 8) {
                                objArr = new Object[1];
                                AnonymousClass000.A16(objArr, i2, 0);
                                str = "TYPE_GOAWAY length < 8: %s";
                                break;
                            } else if (i3 != 0) {
                                objArr = new Object[0];
                                str = "TYPE_GOAWAY streamId != 0";
                                break;
                            } else {
                                int i11 = c0Gn.readInt();
                                int i12 = c0Gn.readInt();
                                int i13 = i2 - 8;
                                if (EnumC07201gv.fromHttp2(i12) != null) {
                                    if (i13 > 0) {
                                        c0Gn.A5P(i13);
                                    }
                                    C06801fu c06801fu7 = c07081ga.A01;
                                    synchronized (c06801fu7) {
                                        Map<Integer, C06851fz> map3 = c06801fu7.A0A;
                                        c06851fzArr = (C06851fz[]) map3.values().toArray(new C06851fz[map3.size()]);
                                        c06801fu7.A06 = true;
                                    }
                                    for (C06851fz c06851fz4 : c06851fzArr) {
                                        if (c06851fz4.A06 > i11 && (c06851fz4.A06 & 1) == 1) {
                                            EnumC07201gv enumC07201gv2 = EnumC07201gv.REFUSED_STREAM;
                                            synchronized (c06851fz4) {
                                                if (c06851fz4.A03 == null) {
                                                    c06851fz4.A03 = enumC07201gv2;
                                                    c06851fz4.notifyAll();
                                                }
                                            }
                                            c06801fu7.A01(c06851fz4.A06);
                                        }
                                    }
                                    return true;
                                }
                                objArr = new Object[1];
                                AnonymousClass000.A16(objArr, i12, 0);
                                str = "TYPE_GOAWAY unexpected error code: %d";
                                break;
                            }
                            break;
                        case 8:
                            if (i2 != 4) {
                                objArr = new Object[1];
                                AnonymousClass000.A16(objArr, i2, 0);
                                str = "TYPE_WINDOW_UPDATE length !=4: %s";
                                break;
                            } else {
                                long j6 = c0Gn.readInt() & 2147483647L;
                                if (j6 != 0) {
                                    C06801fu c06801fu8 = c07081ga.A01;
                                    if (i3 == 0) {
                                        synchronized (c06801fu8) {
                                            c06801fu8.A03 += j6;
                                            c06801fu8.notifyAll();
                                        }
                                        return true;
                                    }
                                    C06851fz c06851fzA003 = c06801fu8.A00(i3);
                                    if (c06851fzA003 != null) {
                                        synchronized (c06851fzA003) {
                                            c06851fzA003.A01 += j6;
                                            if (j6 > 0) {
                                                c06851fzA003.notifyAll();
                                            }
                                        }
                                        return true;
                                    }
                                    return true;
                                }
                                objArr = new Object[1];
                                AnonymousClass000.A17(objArr, 0, j6);
                                str = "windowSizeIncrement was 0";
                                break;
                            }
                        default:
                            c0Gn.A6O(i2);
                            return true;
                    }
                } else {
                    objArr = new Object[]{Byte.valueOf(b)};
                    str = "Expected a SETTINGS frame but was %s";
                }
            }
            strA0p = C04790l0.A0p(str, objArr);
            throw AnonymousClass000.A0D(strA0p);
        } catch (IOException unused) {
            return false;
        }
    }

    public static int A00(int i, byte b, short s) throws IOException {
        if ((b & 8) != 0) {
            i--;
        }
        if (s <= i) {
            return (short) (i - s);
        }
        Object[] objArrA1S = C04790l0.A1S();
        objArrA1S[0] = Short.valueOf(s);
        AnonymousClass000.A16(objArrA1S, i, 1);
        throw AnonymousClass000.A0D(C04790l0.A0p("PROTOCOL_ERROR padding %s > remaining length %s", objArrA1S));
    }

    /* JADX WARN: Code restructure failed: missing block: B:63:0x0148, code lost:
    
        r0 = kotlin.AnonymousClass008.A05("Header index too large ", r4 + 1);
     */
    /* JADX WARN: Removed duplicated region for block: B:39:0x00ca  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x0133  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.util.List<kotlin.C07051gS> A01(int r8, short r9, byte r10, int r11) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 362
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C06811fv.A01(int, short, byte, int):java.util.List");
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A01.close();
    }

    public C06811fv(C0Gn c0Gn) {
        this.A01 = c0Gn;
        C06921gA c06921gA = new C06921gA(c0Gn);
        this.A02 = c06921gA;
        this.A00 = new C06891g3(c06921gA);
    }
}
