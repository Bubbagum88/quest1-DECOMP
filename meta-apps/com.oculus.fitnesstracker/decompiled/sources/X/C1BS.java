package X;

import com.facebook.profilo.ipc.TraceContext;
import com.facebook.profilo.logger.MultiBufferLogger;
import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.1BS, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1BS {
    public final C0GZ A00;
    public final C15451Bg A01;
    public final C15441Bf A02;
    public final C1BT A03;
    public final C0MD A04;
    public final InterfaceC05710de A05;
    public final C0MB[] A06;

    public static Object A00(C0Lp c0Lp) {
        ArrayList arrayList = c0Lp.A06;
        return arrayList.get(arrayList.size() - 1);
    }

    public final void A01(C0M4 c0m4, C1BP c1bp, String str, int i, boolean z) {
        C0MB[] c0mbArr;
        C1BT c1bt = this.A03;
        if (c1bt != null) {
            long A02 = c1bt.A02(c1bp.A03, c1bp.A01);
            if (A02 == 0 || (c0mbArr = c1bt.A03) == null) {
                return;
            }
            long j = 1;
            int i2 = 0;
            while (i2 < c0mbArr.length) {
                if ((A02 & j) != 0) {
                    c1bp.A05 = i2;
                    Iterator it = ((C0RL) c0mbArr[i2]).A02.iterator();
                    while (it.hasNext()) {
                        C02310Lc c02310Lc = (C02310Lc) it.next();
                        if (i <= c02310Lc.A01 && C02310Lc.A02(c02310Lc, c1bp.getMarkerId())) {
                            int markerId = c1bp.getMarkerId();
                            int i3 = c1bp.A07;
                            MultiBufferLogger multiBufferLogger = c02310Lc.A02;
                            int writeStandardEntry = z ? multiBufferLogger.writeStandardEntry(1, 50, c1bp.A0B, i3, markerId, 0, C02310Lc.A00(c1bp) | ((i << 60) & (-1152921504606846976L))) : multiBufferLogger.writeStandardEntry(3, 50, 0L, i3, markerId, 0, C02310Lc.A00(c1bp) | ((i << 60) & (-1152921504606846976L)));
                            multiBufferLogger.writeBytesEntry(1, 83, writeStandardEntry, str);
                            if (c0m4 != null) {
                                multiBufferLogger.writeBytesEntry(1, 57, multiBufferLogger.writeBytesEntry(1, 56, writeStandardEntry, "QPL::data"), c0m4.toString());
                            }
                        }
                    }
                }
                i2++;
                j <<= 1;
            }
        }
    }

    public final void A02(C1BP c1bp) {
        C0MB[] c0mbArr;
        String str;
        String str2;
        int length;
        int length2;
        int i;
        C1BT c1bt = this.A03;
        if (c1bt != null) {
            long A02 = c1bt.A02(c1bp.A03, c1bp.A01);
            if (A02 == 0 || (c0mbArr = c1bt.A03) == null) {
                return;
            }
            long j = 1;
            int i2 = 0;
            while (i2 < c0mbArr.length) {
                if ((A02 & j) != 0) {
                    c1bp.A05 = i2;
                    Iterator it = ((C0RL) c0mbArr[i2]).A02.iterator();
                    while (it.hasNext()) {
                        C02310Lc c02310Lc = (C02310Lc) it.next();
                        C0Lp c0Lp = c1bp.A0R;
                        synchronized (c0Lp) {
                            str = (String) c0Lp.A05.get(r1.size() - 1);
                        }
                        synchronized (c0Lp) {
                            int i3 = c0Lp.A03;
                            int i4 = i3 - 1;
                            if (i4 < 0) {
                                throw new IndexOutOfBoundsException("Attempting to get last annotation value from empty list");
                            }
                            if (i4 != c0Lp.A01 || (str2 = c0Lp.A04) == null) {
                                c0Lp.A01 = i4;
                                try {
                                    byte b = c0Lp.A09[i3 - 1];
                                    switch (b) {
                                        case 1:
                                            str2 = (String) A00(c0Lp);
                                            break;
                                        case 2:
                                            str2 = Integer.toString((int) c0Lp.A0B[c0Lp.A02 - 1]);
                                            break;
                                        case 3:
                                            str2 = Long.toString(c0Lp.A0B[c0Lp.A02 - 1]);
                                            break;
                                        case 4:
                                            str2 = C02360Lo.A04((String[]) A00(c0Lp));
                                            break;
                                        case 5:
                                            str2 = C02360Lo.A02((int[]) A00(c0Lp));
                                            break;
                                        case 6:
                                            str2 = Double.toString(c0Lp.A0A[c0Lp.A00 - 1]);
                                            break;
                                        case 7:
                                            str2 = C02360Lo.A01((double[]) A00(c0Lp));
                                            break;
                                        case 8:
                                            str2 = Boolean.toString(c0Lp.A0B[c0Lp.A02 - 1] != 0);
                                            break;
                                        case 9:
                                            str2 = C02360Lo.A05((boolean[]) A00(c0Lp));
                                            break;
                                        case 10:
                                            str2 = C02360Lo.A03((long[]) A00(c0Lp));
                                            break;
                                        default:
                                            throw new UnsupportedOperationException(C000200j.A07(b, "Type ", " is not supported yet"));
                                    }
                                    c0Lp.A04 = str2;
                                } catch (Throwable th) {
                                    throw th;
                                }
                            }
                        }
                        if (str != null && str2 != null && (length = str.length()) != 0 && (length2 = str2.length()) != 0 && C02310Lc.A02(c02310Lc, c1bp.getMarkerId()) && !str.equals("loom_id")) {
                            if (length > 512) {
                                str = C000200j.A0E(str.substring(0, 509), "...");
                            }
                            long A00 = C02310Lc.A00(c1bp) | c1bp.A0L;
                            int i5 = c1bp.A07;
                            long j2 = c1bp.A0B;
                            MultiBufferLogger multiBufferLogger = c02310Lc.A02;
                            int writeBytesEntry = multiBufferLogger.writeBytesEntry(1, 56, multiBufferLogger.writeStandardEntry(1, 59, j2, i5, c1bp.getMarkerId(), 0, 281474976710656L | A00), str);
                            if (length2 > 512) {
                                int i6 = 0;
                                do {
                                    i = i6 + AbstractC06960gs.FLAG_ADAPTER_POSITION_UNKNOWN;
                                    writeBytesEntry = multiBufferLogger.writeBytesEntry(1, 57, writeBytesEntry, str2.substring(i6, Math.min(length2, i)));
                                    i6 = i;
                                } while (i < length2);
                            } else {
                                multiBufferLogger.writeBytesEntry(1, 57, writeBytesEntry, str2);
                            }
                            C0Ky c0Ky = C0Ky.A0A;
                            if (c0Ky != null && c1bp.A3V()) {
                                String A0H = C000200j.A0H(str, ":", str2);
                                TraceContext A002 = C0Ky.A00(c0Ky, C0EC.A01 | C0ED.A00, (c1bp.A02 << 32) | c1bp.getMarkerId());
                                if (A002 != null) {
                                    synchronized (c0Ky) {
                                        C0Ky.A02(c0Ky);
                                        C0L0 c0l0 = c0Ky.A00;
                                        synchronized (c0l0) {
                                            c0l0.sendMessage(c0l0.obtainMessage(7, new C02300Kz(A002, A0H)));
                                        }
                                    }
                                } else {
                                    continue;
                                }
                            }
                        }
                    }
                }
                i2++;
                j <<= 1;
            }
        }
    }

    public final boolean A03(int i, int i2) {
        C1BT c1bt;
        C15441Bf c15441Bf;
        C15451Bg c15451Bg = this.A01;
        return (c15451Bg == null || (c1bt = this.A03) == null || (c15441Bf = this.A02) == null || (c15451Bg.A02(i, 0) == 0 && c1bt.A02(i, i2) == 0 && c15441Bf.A02(i, 0) == 0)) ? false : true;
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.1Bg] */
    /* JADX WARN: Type inference failed for: r0v2, types: [X.1Bf] */
    public C1BS(C0GZ c0gz, C0MD c0md, final InterfaceC05710de interfaceC05710de, final C0MB[] c0mbArr) {
        this.A00 = c0gz;
        this.A06 = c0mbArr;
        this.A05 = interfaceC05710de;
        this.A04 = c0md;
        this.A01 = new AbstractC15401Ba(interfaceC05710de, c0mbArr) { // from class: X.1Bg
        };
        this.A03 = new C1BT(c0gz, c0md, interfaceC05710de, c0mbArr);
        this.A02 = new AbstractC15401Ba(interfaceC05710de, c0mbArr) { // from class: X.1Bf
        };
    }

    public C1BS() {
        this.A00 = null;
        this.A06 = null;
        this.A05 = null;
        this.A03 = null;
        this.A01 = null;
        this.A02 = null;
        this.A04 = null;
    }
}
