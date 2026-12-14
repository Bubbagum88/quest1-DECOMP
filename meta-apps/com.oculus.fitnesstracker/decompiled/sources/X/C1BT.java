package X;

import android.util.Log;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.debug.tracer.Tracer;
import com.facebook.profilo.ipc.TraceContext;
import com.facebook.profilo.logger.BufferLogger;
import com.facebook.systrace.Systrace;
import java.util.IllegalFormatException;
import java.util.Iterator;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1BT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1BT extends AbstractC15401Ba {
    public boolean A00;
    public final C0GZ A01;

    public static void A00(C1BP c1bp, C1BT c1bt, int i) {
        C0MB[] c0mbArr;
        long A02 = c1bt.A02(c1bp.A03, c1bp.A01);
        if (A02 == 0 || (c0mbArr = c1bt.A03) == null) {
            return;
        }
        long j = 1;
        int i2 = 0;
        boolean A1P = AnonymousClass000.A1P(c1bt.A00 ? 1 : 0);
        while (i2 < c0mbArr.length) {
            if ((A02 & j) != 0) {
                if (A1P) {
                    try {
                        String str = "QuickEventListenersList::notify [%s %d %d]";
                        Integer valueOf = Integer.valueOf(c1bp.A03);
                        Integer valueOf2 = Integer.valueOf(i);
                        if (Systrace.A0A(32L)) {
                            try {
                                str = StringFormatUtil.formatStrLocaleSafe("QuickEventListenersList::notify [%s %d %d]", "profilo_event_provider", valueOf, valueOf2);
                            } catch (IllegalFormatException e) {
                                C0H2.A06("Tracer", "Bad format string", e);
                            }
                            Systrace.A03(32L, str);
                        }
                    } finally {
                        if (A1P) {
                            Tracer.A01();
                        }
                    }
                }
                c1bp.A05 = i2;
                if (i == 1) {
                    Iterator it = ((C0RL) c0mbArr[i2]).A02.iterator();
                    while (it.hasNext()) {
                        ((C02310Lc) it.next()).A03(c1bp);
                    }
                } else if (i == 2) {
                    Iterator it2 = ((C0RL) c0mbArr[i2]).A02.iterator();
                    while (it2.hasNext()) {
                        C02310Lc c02310Lc = (C02310Lc) it2.next();
                        int markerId = c1bp.getMarkerId();
                        int i3 = c1bp.A02;
                        if (C02310Lc.A02(c02310Lc, c1bp.getMarkerId())) {
                            long A00 = C02310Lc.A00(c1bp) | c1bp.A0L;
                            if (!c1bp.A0Q) {
                                A00 |= 281474976710656L;
                            }
                            C02310Lc.A01(c02310Lc, c1bp, A00);
                            c02310Lc.A02.writeStandardEntry(0, 47, c1bp.A0B, c1bp.A07, markerId, 0, A00);
                        }
                        C0Ky c0Ky = C0Ky.A0A;
                        if (c0Ky != null) {
                            long j2 = (i3 << 32) | markerId;
                            if (c1bp.A3V()) {
                                int i4 = C0EC.A01 | C0ED.A00;
                                int millis = (int) TimeUnit.NANOSECONDS.toMillis(c1bp.A09);
                                TraceContext A002 = C0Ky.A00(c0Ky, i4, j2);
                                if (A002 != null) {
                                    synchronized (c0Ky) {
                                        try {
                                            C0Ky.A02(c0Ky);
                                            C0L0 c0l0 = c0Ky.A00;
                                            synchronized (c0l0) {
                                                c0l0.sendMessage(c0l0.obtainMessage(5, millis, 0, A002));
                                            }
                                        } finally {
                                        }
                                    }
                                }
                            }
                            TraceContext A003 = C0Ky.A00(c0Ky, C0EC.A01 | C0ED.A00, j2);
                            if (A003 != null) {
                                C0Ky.A03(c0Ky, A003);
                                Log.w("Profilo/TraceControl", C000200j.A0E("STOP PROFILO_TRACEID: ", C0HZ.A00(A003.A06)));
                                synchronized (c0Ky) {
                                    try {
                                        C0Ky.A02(c0Ky);
                                        C0L0 c0l02 = c0Ky.A00;
                                        synchronized (c0l02) {
                                            c0l02.sendMessage(c0l02.obtainMessage(6, A003));
                                        }
                                    } catch (Throwable th) {
                                        throw th;
                                    }
                                }
                            } else {
                                continue;
                            }
                        }
                    }
                } else if (i != 3) {
                    Iterator it3 = ((C0RL) c0mbArr[i2]).A02.iterator();
                    while (it3.hasNext()) {
                        C02310Lc c02310Lc2 = (C02310Lc) it3.next();
                        int markerId2 = c1bp.getMarkerId();
                        int i5 = c1bp.A02;
                        if (C02310Lc.A02(c02310Lc2, c1bp.getMarkerId())) {
                            long A004 = C02310Lc.A00(c1bp);
                            if (!c1bp.A0Q) {
                                A004 |= 281474976710656L;
                            }
                            c02310Lc2.A02.writeStandardEntry(0, 48, c1bp.A0B, c1bp.A07, markerId2, 0, A004);
                        }
                        C0Ky c0Ky2 = C0Ky.A0A;
                        if (c0Ky2 != null) {
                            TraceContext A005 = C0Ky.A00(c0Ky2, C0EC.A01 | C0ED.A00, (i5 << 32) | markerId2);
                            if (A005 != null) {
                                C0Ky.A03(c0Ky2, A005);
                                long j3 = A005.A06;
                                Log.w("Profilo/TraceControl", C000200j.A0E("STOP PROFILO_TRACEID: ", C0HZ.A00(j3)));
                                synchronized (c0Ky2) {
                                    try {
                                        C0Ky.A02(c0Ky2);
                                        BufferLogger.writeStandardEntry(A005.A09, 6, 37, 0L, 0, 0, 0, j3);
                                        c0Ky2.A00.A01(new TraceContext(A005, 2));
                                    } finally {
                                    }
                                }
                            } else {
                                continue;
                            }
                        }
                    }
                } else {
                    Iterator it4 = ((C0RL) c0mbArr[i2]).A02.iterator();
                    while (it4.hasNext()) {
                        ((C02310Lc) it4.next()).A03(c1bp);
                    }
                }
            }
            i2++;
            j <<= 1;
        }
    }

    public C1BT(C0GZ c0gz, C0MD c0md, InterfaceC05710de interfaceC05710de, C0MB[] c0mbArr) {
        super(interfaceC05710de, c0mbArr);
        this.A01 = c0gz;
        this.A00 = c0md == null;
    }
}
