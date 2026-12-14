package X;

import com.oculus.aidl.OVRServiceInterface;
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

/* renamed from: X.14Q, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C14Q implements Closeable {
    public static final Logger A03 = Logger.getLogger(C13H.class.getName());
    public final C134114c A00;
    public final InterfaceC132413j A01;
    public final C134414f A02;

    public final boolean A02(C135614r c135614r, boolean z) {
        Object[] A1X;
        String str;
        String str2;
        boolean z2;
        C13a c13a;
        boolean A0j;
        boolean z3;
        C14V[] c14vArr;
        long j;
        int i;
        C14V[] c14vArr2;
        try {
            InterfaceC132413j interfaceC132413j = this.A01;
            interfaceC132413j.A5j(9L);
            int readByte = (interfaceC132413j.readByte() & 255) | ((interfaceC132413j.readByte() & 255) << 16) | ((interfaceC132413j.readByte() & 255) << 8);
            if (readByte < 0 || readByte > 16384) {
                A1X = C0S9.A1X(readByte);
                str = "FRAME_SIZE_ERROR: %s";
            } else {
                byte readByte2 = (byte) (interfaceC132413j.readByte() & 255);
                if (!z || readByte2 == 4) {
                    byte readByte3 = (byte) (interfaceC132413j.readByte() & 255);
                    int readInt = interfaceC132413j.readInt() & Integer.MAX_VALUE;
                    Logger logger = A03;
                    if (logger.isLoggable(Level.FINE)) {
                        logger.fine(C13H.A00(readByte2, readByte3, readInt, readByte, true));
                    }
                    switch (readByte2) {
                        case 0:
                            boolean A0g = AnonymousClass000.A0g(readByte3 & 1);
                            if ((readByte3 & 32) == 0) {
                                short readByte4 = (readByte3 & 8) != 0 ? (short) (interfaceC132413j.readByte() & 255) : (short) 0;
                                int A00 = A00(readByte3, readByte, readByte4);
                                C14P c14p = c135614r.A01;
                                if (readInt == 0 || (readInt & 1) != 0) {
                                    C14V A002 = c14p.A00(readInt);
                                    if (A002 == null) {
                                        c14p.A02(AnonymousClass155.PROTOCOL_ERROR, readInt);
                                        interfaceC132413j.A6L(A00);
                                    } else {
                                        C14U c14u = A002.A08;
                                        long j2 = A00;
                                        while (true) {
                                            if (j2 > 0) {
                                                C14V c14v = c14u.A05;
                                                synchronized (c14v) {
                                                    z2 = c14u.A01;
                                                    c13a = c14u.A03;
                                                    A0j = AnonymousClass000.A0j(((c13a.A00 + j2) > c14u.A02 ? 1 : ((c13a.A00 + j2) == c14u.A02 ? 0 : -1)));
                                                }
                                                if (A0j) {
                                                    interfaceC132413j.A6L(j2);
                                                    AnonymousClass155 anonymousClass155 = AnonymousClass155.FLOW_CONTROL_ERROR;
                                                    if (C14V.A00(anonymousClass155, c14v)) {
                                                        c14v.A07.A02(anonymousClass155, c14v.A06);
                                                    }
                                                } else if (z2) {
                                                    interfaceC132413j.A6L(j2);
                                                } else {
                                                    C13a c13a2 = c14u.A04;
                                                    long A5P = interfaceC132413j.A5P(c13a2, j2);
                                                    if (A5P == -1) {
                                                        throw new EOFException();
                                                    }
                                                    j2 -= A5P;
                                                    synchronized (c14v) {
                                                        boolean z4 = c13a.A00 == 0;
                                                        c13a.A0F(c13a2);
                                                        if (z4) {
                                                            c14v.notifyAll();
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (A0g) {
                                            A002.A04();
                                        }
                                    }
                                } else {
                                    C13a c13a3 = new C13a();
                                    long j3 = A00;
                                    interfaceC132413j.A5j(j3);
                                    interfaceC132413j.A5P(c13a3, j3);
                                    long j4 = c13a3.A00;
                                    if (j4 != j3) {
                                        StringBuilder A0L = AnonymousClass000.A0L();
                                        A0L.append(j4);
                                        str2 = AnonymousClass000.A0H(" != ", A0L, A00);
                                        throw C0S9.A0P(str2);
                                    }
                                    c14p.A0C.execute(new C136114w(c14p, c13a3, C0S9.A1Z(c14p.A09, readInt), readInt, A00));
                                }
                                interfaceC132413j.A6L(readByte4);
                                return true;
                            }
                            A1X = new Object[0];
                            str = "PROTOCOL_ERROR: FLAG_COMPRESSED without SETTINGS_COMPRESS_DATA";
                            break;
                        case 1:
                            if (readInt != 0) {
                                boolean A0g2 = AnonymousClass000.A0g(readByte3 & 1);
                                short readByte5 = (readByte3 & 8) != 0 ? (short) (interfaceC132413j.readByte() & 255) : (short) 0;
                                if ((readByte3 & 32) != 0) {
                                    interfaceC132413j.readInt();
                                    interfaceC132413j.readByte();
                                    readByte -= 5;
                                }
                                List A01 = A01(readByte3, A00(readByte3, readByte, readByte5), readInt, readByte5);
                                C14P c14p2 = c135614r.A01;
                                if ((readInt & 1) == 0) {
                                    c14p2.A0C.execute(new AnonymousClass150(A01, c14p2, C0S9.A1Z(c14p2.A09, readInt), readInt));
                                    return true;
                                }
                                synchronized (c14p2) {
                                    if (!c14p2.A06) {
                                        C14V A003 = c14p2.A00(readInt);
                                        if (A003 != null) {
                                            synchronized (A003) {
                                                z3 = true;
                                                A003.A04 = true;
                                                List list = A003.A02;
                                                if (list == null) {
                                                    A003.A02 = A01;
                                                    z3 = A003.A06();
                                                    A003.notifyAll();
                                                } else {
                                                    ArrayList A0R = AnonymousClass000.A0R();
                                                    A0R.addAll(list);
                                                    A0R.add(null);
                                                    A0R.addAll(A01);
                                                    A003.A02 = A0R;
                                                }
                                            }
                                            if (!z3) {
                                                A003.A07.A01(A003.A06);
                                            }
                                            if (A0g2) {
                                                A003.A04();
                                                return true;
                                            }
                                            return true;
                                        }
                                        if (readInt > c14p2.A01 && readInt % 2 != c14p2.A02 % 2) {
                                            C14V c14v2 = new C14V(A01, c14p2, readInt, false, A0g2);
                                            c14p2.A01 = readInt;
                                            Map map = c14p2.A0A;
                                            Integer valueOf = Integer.valueOf(readInt);
                                            map.put(valueOf, c14v2);
                                            C14P.A0H.execute(new C135714s(c135614r, c14v2, c14p2.A09, valueOf));
                                        }
                                    }
                                    return true;
                                }
                            }
                            A1X = new Object[0];
                            str = "PROTOCOL_ERROR: TYPE_HEADERS streamId == 0";
                            break;
                            break;
                        case 2:
                            if (readByte != 5) {
                                A1X = C0S9.A1X(readByte);
                                str = "TYPE_PRIORITY length: %d != 5";
                                break;
                            } else {
                                if (readInt != 0) {
                                    interfaceC132413j.readInt();
                                    interfaceC132413j.readByte();
                                    return true;
                                }
                                A1X = new Object[0];
                                str = "TYPE_PRIORITY streamId == 0";
                                break;
                            }
                        case 3:
                            if (readByte != 4) {
                                A1X = C0S9.A1X(readByte);
                                str = "TYPE_RST_STREAM length: %d != 4";
                                break;
                            } else if (readInt == 0) {
                                A1X = new Object[0];
                                str = "TYPE_RST_STREAM streamId == 0";
                                break;
                            } else {
                                int readInt2 = interfaceC132413j.readInt();
                                AnonymousClass155 fromHttp2 = AnonymousClass155.fromHttp2(readInt2);
                                if (fromHttp2 != null) {
                                    C14P c14p3 = c135614r.A01;
                                    if ((readInt & 1) == 0) {
                                        c14p3.A0C.execute(new C15H(c14p3, C0S9.A1Z(c14p3.A09, readInt), readInt));
                                        return true;
                                    }
                                    C14V A012 = c14p3.A01(readInt);
                                    if (A012 != null) {
                                        synchronized (A012) {
                                            if (A012.A03 == null) {
                                                A012.A03 = fromHttp2;
                                                A012.notifyAll();
                                            }
                                        }
                                        return true;
                                    }
                                    return true;
                                }
                                A1X = C0S9.A1X(readInt2);
                                str = "TYPE_RST_STREAM unexpected error code: %d";
                                break;
                            }
                        case 4:
                            if (readInt == 0) {
                                if ((readByte3 & 1) != 0) {
                                    if (readByte != 0) {
                                        A1X = new Object[0];
                                        str = "FRAME_SIZE_ERROR ack frame should be empty!";
                                        break;
                                    }
                                    return true;
                                }
                                if (readByte % 6 == 0) {
                                    C15N c15n = new C15N();
                                    for (int i2 = 0; i2 < readByte; i2 += 6) {
                                        short readShort = interfaceC132413j.readShort();
                                        int readInt3 = interfaceC132413j.readInt();
                                        if (readShort != 2) {
                                            if (readShort != 3) {
                                                if (readShort != 4) {
                                                    if (readShort == 5 && (readInt3 < 16384 || readInt3 > 16777215)) {
                                                        A1X = C0S9.A1X(readInt3);
                                                        str = "PROTOCOL_ERROR SETTINGS_MAX_FRAME_SIZE: %s";
                                                        break;
                                                    }
                                                } else {
                                                    readShort = 7;
                                                    if (readInt3 < 0) {
                                                        A1X = new Object[0];
                                                        str = "PROTOCOL_ERROR SETTINGS_INITIAL_WINDOW_SIZE > 2^31 - 1";
                                                        break;
                                                    }
                                                }
                                            } else {
                                                readShort = 4;
                                            }
                                            c15n.A01(readShort, readInt3);
                                        } else {
                                            if (readInt3 != 0 && readInt3 != 1) {
                                                A1X = new Object[0];
                                                str = "PROTOCOL_ERROR SETTINGS_ENABLE_PUSH != 0 or 1";
                                                break;
                                            }
                                            c15n.A01(readShort, readInt3);
                                        }
                                    }
                                    C14P c14p4 = c135614r.A01;
                                    synchronized (c14p4) {
                                        C15N c15n2 = c14p4.A0G;
                                        int A004 = c15n2.A00();
                                        int i3 = 0;
                                        do {
                                            if (((1 << i3) & c15n.A00) != 0) {
                                                c15n2.A01(i3, c15n.A01[i3]);
                                            }
                                            i3++;
                                        } while (i3 < 10);
                                        ExecutorService executorService = C14P.A0H;
                                        String str3 = c14p4.A09;
                                        executorService.execute(new C134214d(c135614r, c15n, str3));
                                        int A005 = c15n2.A00();
                                        c14vArr = null;
                                        if (A005 == -1 || A005 == A004) {
                                            j = 0;
                                        } else {
                                            j = A005 - A004;
                                            if (!c14p4.A05) {
                                                c14p4.A03 += j;
                                                if (j > 0) {
                                                    c14p4.notifyAll();
                                                }
                                                c14p4.A05 = true;
                                            }
                                            Map map2 = c14p4.A0A;
                                            if (!map2.isEmpty()) {
                                                c14vArr = (C14V[]) map2.values().toArray(new C14V[map2.size()]);
                                            }
                                        }
                                        executorService.execute(new C15L(c135614r, str3));
                                    }
                                    if (c14vArr != null && j != 0) {
                                        for (C14V c14v3 : c14vArr) {
                                            synchronized (c14v3) {
                                                c14v3.A01 += j;
                                                if (j > 0) {
                                                    c14v3.notifyAll();
                                                }
                                            }
                                        }
                                    }
                                    return true;
                                }
                                A1X = C0S9.A1X(readByte);
                                str = "TYPE_SETTINGS length %% 6 != 0: %s";
                                break;
                                throw C0S9.A0P(str2);
                            }
                            A1X = new Object[0];
                            str = "TYPE_SETTINGS streamId != 0";
                            break;
                            break;
                        case 5:
                            if (readInt != 0) {
                                short readByte6 = (readByte3 & 8) != 0 ? (short) (interfaceC132413j.readByte() & 255) : (short) 0;
                                int readInt4 = interfaceC132413j.readInt() & Integer.MAX_VALUE;
                                List A013 = A01(readByte3, A00(readByte3, readByte - 4, readByte6), readInt, readByte6);
                                C14P c14p5 = c135614r.A01;
                                synchronized (c14p5) {
                                    Set set = c14p5.A0B;
                                    Integer valueOf2 = Integer.valueOf(readInt4);
                                    if (set.contains(valueOf2)) {
                                        c14p5.A02(AnonymousClass155.PROTOCOL_ERROR, readInt4);
                                        return true;
                                    }
                                    set.add(valueOf2);
                                    c14p5.A0C.execute(new AnonymousClass151(A013, c14p5, new Object[]{c14p5.A09, valueOf2}, readInt4));
                                    return true;
                                }
                            }
                            A1X = new Object[0];
                            str = "PROTOCOL_ERROR: TYPE_PUSH_PROMISE streamId == 0";
                            break;
                        case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                            if (readByte != 8) {
                                A1X = C0S9.A1X(readByte);
                                str = "TYPE_PING length != 8: %s";
                                break;
                            } else {
                                if (readInt == 0) {
                                    int readInt5 = interfaceC132413j.readInt();
                                    int readInt6 = interfaceC132413j.readInt();
                                    boolean z5 = (readByte3 & 1) != 0;
                                    C14P c14p6 = c135614r.A01;
                                    if (z5) {
                                        synchronized (c14p6) {
                                        }
                                        return true;
                                    }
                                    C14P.A0H.execute(new AnonymousClass152(c14p6, new Object[]{c14p6.A09, Integer.valueOf(readInt5), Integer.valueOf(readInt6)}, readInt5, readInt6));
                                    return true;
                                }
                                A1X = new Object[0];
                                str = "TYPE_PING streamId != 0";
                                break;
                            }
                        case 7:
                            if (readByte < 8) {
                                A1X = C0S9.A1X(readByte);
                                str = "TYPE_GOAWAY length < 8: %s";
                                break;
                            } else if (readInt != 0) {
                                A1X = new Object[0];
                                str = "TYPE_GOAWAY streamId != 0";
                                break;
                            } else {
                                int readInt7 = interfaceC132413j.readInt();
                                int readInt8 = interfaceC132413j.readInt();
                                int i4 = readByte - 8;
                                if (AnonymousClass155.fromHttp2(readInt8) != null) {
                                    if (i4 > 0) {
                                        interfaceC132413j.A5S(i4);
                                    }
                                    C14P c14p7 = c135614r.A01;
                                    synchronized (c14p7) {
                                        Map map3 = c14p7.A0A;
                                        c14vArr2 = (C14V[]) map3.values().toArray(new C14V[map3.size()]);
                                        c14p7.A06 = true;
                                    }
                                    for (C14V c14v4 : c14vArr2) {
                                        if (c14v4.A06 > readInt7 && (c14v4.A06 & 1) == 1) {
                                            AnonymousClass155 anonymousClass1552 = AnonymousClass155.REFUSED_STREAM;
                                            synchronized (c14v4) {
                                                if (c14v4.A03 == null) {
                                                    c14v4.A03 = anonymousClass1552;
                                                    c14v4.notifyAll();
                                                }
                                            }
                                            c14p7.A01(c14v4.A06);
                                        }
                                    }
                                    return true;
                                }
                                A1X = C0S9.A1X(readInt8);
                                str = "TYPE_GOAWAY unexpected error code: %d";
                                break;
                            }
                            break;
                        case 8:
                            if (readByte != 4) {
                                A1X = C0S9.A1X(readByte);
                                str = "TYPE_WINDOW_UPDATE length !=4: %s";
                                break;
                            } else {
                                long readInt9 = interfaceC132413j.readInt() & 2147483647L;
                                if (readInt9 != 0) {
                                    C14P c14p8 = c135614r.A01;
                                    if (readInt == 0) {
                                        synchronized (c14p8) {
                                            c14p8.A03 += readInt9;
                                            c14p8.notifyAll();
                                        }
                                        return true;
                                    }
                                    C14V A006 = c14p8.A00(readInt);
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
                                A1X = new Object[]{Long.valueOf(readInt9)};
                                str = "windowSizeIncrement was 0";
                                break;
                            }
                        default:
                            interfaceC132413j.A6L(readByte);
                            return true;
                    }
                } else {
                    A1X = new Object[]{Byte.valueOf(readByte2)};
                    str = "Expected a SETTINGS frame but was %s";
                }
            }
            str2 = C0S9.A0i(str, A1X);
            throw C0S9.A0P(str2);
        } catch (IOException unused) {
            return false;
        }
    }

    public static int A00(byte b, int i, short s) {
        if ((b & 8) != 0) {
            i--;
        }
        if (s <= i) {
            return (short) (i - s);
        }
        throw C0S9.A0P(C0S9.A0i("PROTOCOL_ERROR padding %s > remaining length %s", C0S9.A1Z(Short.valueOf(s), i)));
    }

    /* JADX WARN: Code restructure failed: missing block: B:46:0x0106, code lost:
    
        if (r3 <= (r1.length - 1)) goto L53;
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x00ac, code lost:
    
        if (r3 <= (r1.length - 1)) goto L33;
     */
    /* JADX WARN: Code restructure failed: missing block: B:82:0x0151, code lost:
    
        r0 = X.AnonymousClass002.A01("Header index too large ", r3 + 1);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.util.List A01(byte r3, int r4, int r5, short r6) {
        /*
            Method dump skipped, instructions count: 361
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C14Q.A01(byte, int, int, short):java.util.List");
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        this.A01.close();
    }

    public C14Q(InterfaceC132413j interfaceC132413j) {
        this.A01 = interfaceC132413j;
        C134414f c134414f = new C134414f(interfaceC132413j);
        this.A02 = c134414f;
        this.A00 = new C134114c(c134414f);
    }
}
