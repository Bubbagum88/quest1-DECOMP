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

/* renamed from: X.aw, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0169aw implements Closeable {
    public static final Logger A03 = Logger.getLogger(C0199cj.class.getName());
    public final b1 A00;
    public final ab A01;
    public final b9 A02;

    public static int A00(int i, byte b, short s) throws IOException {
        if ((b & 8) != 0) {
            i--;
        }
        if (s <= i) {
            return (short) (i - s);
        }
        throw C0122Wf.A05(C0122Wf.A0D("PROTOCOL_ERROR padding %s > remaining length %s", C0122Wf.A0U(Short.valueOf(s), i)));
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A01.close();
    }

    public C0169aw(ab abVar) {
        this.A01 = abVar;
        b9 b9Var = new b9(abVar);
        this.A02 = b9Var;
        this.A00 = new b1(b9Var);
    }

    /* JADX WARN: Code restructure failed: missing block: B:46:0x0104, code lost:
    
        if (r3 <= (r1.length - 1)) goto L53;
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x00aa, code lost:
    
        if (r3 <= (r1.length - 1)) goto L33;
     */
    /* JADX WARN: Code restructure failed: missing block: B:82:0x014f, code lost:
    
        r0 = kotlin.C0Z.A01("Header index too large ", r3 + 1);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.util.List<kotlin.Yz> A01(int r8, short r9, byte r10, int r11) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 359
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0169aw.A01(int, short, byte, int):java.util.List");
    }

    public final boolean A02(bL bLVar, boolean z) throws IOException {
        Object[] A0g;
        String str;
        String str2;
        boolean z2;
        aP aPVar;
        boolean z3;
        boolean z4;
        C0166as[] c0166asArr;
        long j;
        int i;
        C0166as[] c0166asArr2;
        try {
            ab abVar = this.A01;
            abVar.A2e(9L);
            int A01 = ab.A01(abVar);
            if (A01 >= 0 && A01 <= 16384) {
                byte A00 = (byte) ab.A00(abVar);
                if (z && A00 != 4) {
                    A0g = new Object[]{Byte.valueOf(A00)};
                    str = "Expected a SETTINGS frame but was %s";
                } else {
                    byte A002 = (byte) ab.A00(abVar);
                    int readInt = abVar.readInt() & Integer.MAX_VALUE;
                    Logger logger = A03;
                    if (logger.isLoggable(Level.FINE)) {
                        logger.fine(C0199cj.A00(true, readInt, A01, A00, A002));
                    }
                    switch (A00) {
                        case 0:
                            boolean A0a = AnonymousClass00.A0a(A002 & 1);
                            if ((A002 & 32) != 0) {
                                A0g = new Object[0];
                                str = "PROTOCOL_ERROR: FLAG_COMPRESSED without SETTINGS_COMPRESS_DATA";
                                break;
                            } else {
                                short A003 = (A002 & 8) != 0 ? (short) ab.A00(abVar) : (short) 0;
                                int A004 = A00(A01, A002, A003);
                                av avVar = bLVar.A01;
                                if (readInt != 0 && (readInt & 1) == 0) {
                                    aP A012 = aP.A01();
                                    long j2 = A004;
                                    abVar.A2e(j2);
                                    abVar.read(A012, j2);
                                    long j3 = A012.A00;
                                    if (j3 == j2) {
                                        avVar.A0C.execute(new bN(avVar, A012, C0122Wf.A0U(avVar.A09, readInt), readInt, A004));
                                    } else {
                                        StringBuilder A0K = AnonymousClass00.A0K();
                                        A0K.append(j3);
                                        str2 = C0122Wf.A0C(" != ", A0K, A004);
                                        throw C0122Wf.A05(str2);
                                    }
                                } else {
                                    C0166as A005 = avVar.A00(readInt);
                                    if (A005 == null) {
                                        avVar.A02(EnumC0175bV.PROTOCOL_ERROR, readInt);
                                        abVar.A2w(A004);
                                    } else {
                                        C0167at c0167at = A005.A08;
                                        long j4 = A004;
                                        while (true) {
                                            if (j4 > 0) {
                                                C0166as c0166as = c0167at.A05;
                                                synchronized (c0166as) {
                                                    z2 = c0167at.A01;
                                                    aPVar = c0167at.A03;
                                                    z3 = aPVar.A00 + j4 > c0167at.A02;
                                                }
                                                if (z3) {
                                                    abVar.A2w(j4);
                                                    EnumC0175bV enumC0175bV = EnumC0175bV.FLOW_CONTROL_ERROR;
                                                    if (C0166as.A00(enumC0175bV, c0166as)) {
                                                        c0166as.A07.A02(enumC0175bV, c0166as.A06);
                                                    }
                                                } else if (z2) {
                                                    abVar.A2w(j4);
                                                } else {
                                                    aP aPVar2 = c0167at.A04;
                                                    long read = abVar.read(aPVar2, j4);
                                                    if (read != -1) {
                                                        j4 -= read;
                                                        synchronized (c0166as) {
                                                            boolean z5 = aPVar.A00 == 0;
                                                            aPVar.A38(aPVar2);
                                                            if (z5) {
                                                                c0166as.notifyAll();
                                                            }
                                                        }
                                                    } else {
                                                        throw new EOFException();
                                                    }
                                                }
                                            }
                                        }
                                        if (A0a) {
                                            A005.A04();
                                        }
                                    }
                                }
                                abVar.A2w(A003);
                                return true;
                            }
                        case 1:
                            short s = 0;
                            if (readInt != 0) {
                                boolean A0a2 = AnonymousClass00.A0a(A002 & 1);
                                if ((A002 & 8) != 0) {
                                    s = (short) ab.A00(abVar);
                                }
                                if ((A002 & 32) != 0) {
                                    abVar.readInt();
                                    abVar.readByte();
                                    A01 -= 5;
                                }
                                List<Yz> A013 = A01(A00(A01, A002, s), s, A002, readInt);
                                av avVar2 = bLVar.A01;
                                if ((readInt & 1) == 0) {
                                    avVar2.A0C.execute(new C0178bb(A013, avVar2, C0122Wf.A0U(avVar2.A09, readInt), readInt));
                                    return true;
                                }
                                synchronized (avVar2) {
                                    if (!avVar2.A06) {
                                        C0166as A006 = avVar2.A00(readInt);
                                        if (A006 == null) {
                                            if (readInt > avVar2.A01 && readInt % 2 != avVar2.A02 % 2) {
                                                C0166as c0166as2 = new C0166as(A013, avVar2, readInt, false, A0a2);
                                                avVar2.A01 = readInt;
                                                Map<Integer, C0166as> map = avVar2.A0A;
                                                Integer valueOf = Integer.valueOf(readInt);
                                                map.put(valueOf, c0166as2);
                                                av.A0H.execute(new C0172bO(bLVar, c0166as2, avVar2.A09, valueOf));
                                            }
                                        } else {
                                            synchronized (A006) {
                                                z4 = true;
                                                A006.A04 = true;
                                                List<Yz> list = A006.A02;
                                                if (list == null) {
                                                    A006.A02 = A013;
                                                    z4 = A006.A06();
                                                    A006.notifyAll();
                                                } else {
                                                    ArrayList A0P = AnonymousClass00.A0P();
                                                    A0P.addAll(list);
                                                    A0P.add(null);
                                                    A0P.addAll(A013);
                                                    A006.A02 = A0P;
                                                }
                                            }
                                            if (!z4) {
                                                A006.A07.A01(A006.A06);
                                            }
                                            if (A0a2) {
                                                A006.A04();
                                                return true;
                                            }
                                            return true;
                                        }
                                    }
                                    return true;
                                }
                            }
                            A0g = new Object[0];
                            str = "PROTOCOL_ERROR: TYPE_HEADERS streamId == 0";
                            break;
                        case 2:
                            if (A01 != 5) {
                                A0g = AnonymousClass00.A0g(A01);
                                str = "TYPE_PRIORITY length: %d != 5";
                                break;
                            } else {
                                if (readInt != 0) {
                                    abVar.readInt();
                                    abVar.readByte();
                                    return true;
                                }
                                A0g = new Object[0];
                                str = "TYPE_PRIORITY streamId == 0";
                                break;
                            }
                        case 3:
                            if (A01 == 4) {
                                if (readInt != 0) {
                                    int readInt2 = abVar.readInt();
                                    EnumC0175bV fromHttp2 = EnumC0175bV.fromHttp2(readInt2);
                                    if (fromHttp2 != null) {
                                        av avVar3 = bLVar.A01;
                                        if ((readInt & 1) == 0) {
                                            avVar3.A0C.execute(new C0183bv(avVar3, C0122Wf.A0U(avVar3.A09, readInt), readInt));
                                            return true;
                                        }
                                        C0166as A014 = avVar3.A01(readInt);
                                        if (A014 != null) {
                                            synchronized (A014) {
                                                if (A014.A03 == null) {
                                                    A014.A03 = fromHttp2;
                                                    A014.notifyAll();
                                                }
                                            }
                                            return true;
                                        }
                                        return true;
                                    }
                                    A0g = AnonymousClass00.A0g(readInt2);
                                    str = "TYPE_RST_STREAM unexpected error code: %d";
                                    break;
                                } else {
                                    A0g = new Object[0];
                                    str = "TYPE_RST_STREAM streamId == 0";
                                    break;
                                }
                            } else {
                                A0g = AnonymousClass00.A0g(A01);
                                str = "TYPE_RST_STREAM length: %d != 4";
                                break;
                            }
                        case 4:
                            if (readInt == 0) {
                                if ((A002 & 1) != 0) {
                                    if (A01 != 0) {
                                        A0g = new Object[0];
                                        str = "FRAME_SIZE_ERROR ack frame should be empty!";
                                        break;
                                    }
                                    return true;
                                }
                                if (A01 % 6 == 0) {
                                    C0188cI c0188cI = new C0188cI();
                                    for (int i2 = 0; i2 < A01; i2 += 6) {
                                        short readShort = abVar.readShort();
                                        int readInt3 = abVar.readInt();
                                        switch (readShort) {
                                            case 2:
                                                if (readInt3 != 0 && readInt3 != 1) {
                                                    A0g = new Object[0];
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
                                                    A0g = new Object[0];
                                                    str = "PROTOCOL_ERROR SETTINGS_INITIAL_WINDOW_SIZE > 2^31 - 1";
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            case 5:
                                                if (readInt3 < 16384 || readInt3 > 16777215) {
                                                    A0g = AnonymousClass00.A0g(readInt3);
                                                    str = "PROTOCOL_ERROR SETTINGS_MAX_FRAME_SIZE: %s";
                                                    break;
                                                } else {
                                                    break;
                                                }
                                                break;
                                        }
                                        c0188cI.A01(readShort, readInt3);
                                    }
                                    av avVar4 = bLVar.A01;
                                    synchronized (avVar4) {
                                        C0188cI c0188cI2 = avVar4.A0G;
                                        int A007 = c0188cI2.A00();
                                        int i3 = 0;
                                        do {
                                            if (((1 << i3) & c0188cI.A00) != 0) {
                                                c0188cI2.A01(i3, c0188cI.A01[i3]);
                                            }
                                            i3++;
                                        } while (i3 < 10);
                                        ExecutorService executorService = av.A0H;
                                        String str3 = avVar4.A09;
                                        executorService.execute(new C0164ap(bLVar, c0188cI, str3));
                                        int A008 = c0188cI2.A00();
                                        c0166asArr = null;
                                        if (A008 != -1 && A008 != A007) {
                                            j = A008 - A007;
                                            if (!avVar4.A05) {
                                                avVar4.A03 += j;
                                                if (j > 0) {
                                                    avVar4.notifyAll();
                                                }
                                                avVar4.A05 = true;
                                            }
                                            Map<Integer, C0166as> map2 = avVar4.A0A;
                                            if (!map2.isEmpty()) {
                                                c0166asArr = (C0166as[]) map2.values().toArray(new C0166as[map2.size()]);
                                            }
                                        } else {
                                            j = 0;
                                        }
                                        executorService.execute(new C0184bx(bLVar, str3));
                                    }
                                    if (c0166asArr != null && j != 0) {
                                        for (C0166as c0166as3 : c0166asArr) {
                                            synchronized (c0166as3) {
                                                c0166as3.A01 += j;
                                                if (j > 0) {
                                                    c0166as3.notifyAll();
                                                }
                                            }
                                        }
                                    }
                                    return true;
                                }
                                A0g = AnonymousClass00.A0g(A01);
                                str = "TYPE_SETTINGS length %% 6 != 0: %s";
                                break;
                                throw C0122Wf.A05(str2);
                            }
                            A0g = new Object[0];
                            str = "TYPE_SETTINGS streamId != 0";
                            break;
                            break;
                        case 5:
                            short s2 = 0;
                            if (readInt != 0) {
                                if ((A002 & 8) != 0) {
                                    s2 = (short) ab.A00(abVar);
                                }
                                int readInt4 = abVar.readInt() & Integer.MAX_VALUE;
                                List<Yz> A015 = A01(A00(A01 - 4, A002, s2), s2, A002, readInt);
                                av avVar5 = bLVar.A01;
                                synchronized (avVar5) {
                                    Set<Integer> set = avVar5.A0B;
                                    Integer valueOf2 = Integer.valueOf(readInt4);
                                    if (set.contains(valueOf2)) {
                                        avVar5.A02(EnumC0175bV.PROTOCOL_ERROR, readInt4);
                                        return true;
                                    }
                                    set.add(valueOf2);
                                    avVar5.A0C.execute(new C0179bc(A015, avVar5, new Object[]{avVar5.A09, valueOf2}, readInt4));
                                    return true;
                                }
                            }
                            A0g = new Object[0];
                            str = "PROTOCOL_ERROR: TYPE_PUSH_PROMISE streamId == 0";
                            break;
                        case 6:
                            if (A01 == 8) {
                                if (readInt == 0) {
                                    int readInt5 = abVar.readInt();
                                    int readInt6 = abVar.readInt();
                                    boolean z6 = (A002 & 1) != 0;
                                    av avVar6 = bLVar.A01;
                                    if (z6) {
                                        synchronized (avVar6) {
                                        }
                                        return true;
                                    }
                                    av.A0H.execute(new C0176bZ(avVar6, new Object[]{avVar6.A09, Integer.valueOf(readInt5), Integer.valueOf(readInt6)}, readInt5, readInt6));
                                    return true;
                                }
                                A0g = new Object[0];
                                str = "TYPE_PING streamId != 0";
                                break;
                            } else {
                                A0g = AnonymousClass00.A0g(A01);
                                str = "TYPE_PING length != 8: %s";
                                break;
                            }
                        case 7:
                            if (A01 >= 8) {
                                if (readInt == 0) {
                                    int readInt7 = abVar.readInt();
                                    int readInt8 = abVar.readInt();
                                    int i4 = A01 - 8;
                                    if (EnumC0175bV.fromHttp2(readInt8) != null) {
                                        if (i4 > 0) {
                                            abVar.A2M(i4);
                                        }
                                        av avVar7 = bLVar.A01;
                                        synchronized (avVar7) {
                                            Map<Integer, C0166as> map3 = avVar7.A0A;
                                            c0166asArr2 = (C0166as[]) map3.values().toArray(new C0166as[map3.size()]);
                                            avVar7.A06 = true;
                                        }
                                        for (C0166as c0166as4 : c0166asArr2) {
                                            if (c0166as4.A06 > readInt7 && (c0166as4.A06 & 1) == 1) {
                                                EnumC0175bV enumC0175bV2 = EnumC0175bV.REFUSED_STREAM;
                                                synchronized (c0166as4) {
                                                    if (c0166as4.A03 == null) {
                                                        c0166as4.A03 = enumC0175bV2;
                                                        c0166as4.notifyAll();
                                                    }
                                                }
                                                avVar7.A01(c0166as4.A06);
                                            }
                                        }
                                        return true;
                                    }
                                    A0g = AnonymousClass00.A0g(readInt8);
                                    str = "TYPE_GOAWAY unexpected error code: %d";
                                    break;
                                } else {
                                    A0g = new Object[0];
                                    str = "TYPE_GOAWAY streamId != 0";
                                    break;
                                }
                            } else {
                                A0g = AnonymousClass00.A0g(A01);
                                str = "TYPE_GOAWAY length < 8: %s";
                                break;
                            }
                        case 8:
                            if (A01 == 4) {
                                long readInt9 = abVar.readInt() & 2147483647L;
                                if (readInt9 != 0) {
                                    av avVar8 = bLVar.A01;
                                    if (readInt == 0) {
                                        synchronized (avVar8) {
                                            avVar8.A03 += readInt9;
                                            avVar8.notifyAll();
                                        }
                                        return true;
                                    }
                                    C0166as A009 = avVar8.A00(readInt);
                                    if (A009 != null) {
                                        synchronized (A009) {
                                            A009.A01 += readInt9;
                                            if (readInt9 > 0) {
                                                A009.notifyAll();
                                            }
                                        }
                                        return true;
                                    }
                                    return true;
                                }
                                A0g = new Object[]{Long.valueOf(readInt9)};
                                str = "windowSizeIncrement was 0";
                                break;
                            } else {
                                A0g = AnonymousClass00.A0g(A01);
                                str = "TYPE_WINDOW_UPDATE length !=4: %s";
                                break;
                            }
                        default:
                            abVar.A2w(A01);
                            return true;
                    }
                }
            } else {
                A0g = AnonymousClass00.A0g(A01);
                str = "FRAME_SIZE_ERROR: %s";
            }
            str2 = C0122Wf.A0D(str, A0g);
            throw C0122Wf.A05(str2);
        } catch (IOException unused) {
            return false;
        }
    }
}
