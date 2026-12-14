package X;

import com.facebook.common.util.TriState;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Locale;
import java.util.Map;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0zA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC12500zA implements Runnable {
    public static final String __redex_internal_original_name = "QuickPerformanceLoggerImpl$2";
    public final /* synthetic */ RunnableC12570zH A00;
    public final /* synthetic */ C12560zG A01;

    public RunnableC12500zA(RunnableC12570zH runnableC12570zH, C12560zG c12560zG) {
        this.A01 = c12560zG;
        this.A00 = runnableC12570zH;
    }

    @Override // java.lang.Runnable
    public final void run() {
        String format;
        C0R1[] c0r1Arr;
        final C12560zG c12560zG = this.A01;
        RunnableC12570zH runnableC12570zH = this.A00;
        C08J c08j = c12560zG.A0C;
        if (c08j != null && runnableC12570zH.A08 != 0) {
            C09800pw c09800pw = c12560zG.A03;
            C09770ps c09770ps = c09800pw != null ? c09800pw instanceof C09720pm ? ((C09720pm) c09800pw).A00 : null : null;
            C09680pi c09680pi = (C09680pi) c08j.get();
            for (int i : c09680pi.A00) {
                if ((runnableC12570zH.A08 & (1 << (i - 1))) != 0) {
                    InterfaceC12510zB interfaceC12510zB = c09680pi.A01[i];
                    if (interfaceC12510zB == null) {
                        throw AnonymousClass000.A09(AnonymousClass002.A01("Unknown provider with id = ", i));
                    }
                    if (c09770ps == null || interfaceC12510zB.A3j(c09770ps)) {
                        int A2z = interfaceC12510zB.A2z();
                        C0PB c0pb = runnableC12570zH.A0G;
                        Object obj = c0pb == null ? null : c0pb.get(A2z);
                        C0PB c0pb2 = runnableC12570zH.A0H;
                        Object obj2 = c0pb2 == null ? null : c0pb2.get(A2z);
                        C0Qu A0M = C0S9.A0M(runnableC12570zH.A0F, runnableC12570zH);
                        String A2y = interfaceC12510zB.A2y();
                        ArrayList arrayList = A0M.A01;
                        int size = arrayList.size() - 1;
                        if (size >= 0 && arrayList.get(size) != null) {
                            arrayList.remove(size);
                        }
                        arrayList.add(A2y);
                        interfaceC12510zB.A1n(runnableC12570zH, interfaceC12510zB.A36().cast(obj), interfaceC12510zB.A33().cast(obj2));
                    }
                }
            }
        }
        C0z8 c0z8 = c12560zG.A07.A02.A03;
        if (c0z8 != null) {
            if (c0z8.A02(runnableC12570zH.getMarkerId(), 0) != 0 && (c0r1Arr = c0z8.A03) != null) {
                for (int i2 = 0; i2 < c0r1Arr.length; i2++) {
                }
            }
        }
        if (!runnableC12570zH.A0K || c12560zG.A04.A3i()) {
            return;
        }
        runnableC12570zH.A0D = (InterfaceC09900qA) c12560zG.A0B.get();
        if (C12560zG.A0K(c12560zG)) {
            if (c12560zG.A0K == TriState.UNSET) {
                c12560zG.A0K = TriState.NO;
            }
            if (c12560zG.A0K.asBoolean(false)) {
                StringBuilder A0O = AnonymousClass000.A0O("QPLSent - ");
                A0O.append("{\"id\":");
                A0O.append(runnableC12570zH.getMarkerId());
                A0O.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                A0O.append("\"event\":\"");
                C08J c08j2 = c12560zG.A0D;
                A0O.append(((C0R2) c08j2.get()).A2n(runnableC12570zH.getMarkerId()));
                A0O.append("\",");
                A0O.append("\"action\":\"");
                A0O.append(((C0R2) c08j2.get()).A2D(runnableC12570zH.A0J));
                A0O.append("\",");
                A0O.append("\"timestamp\":");
                A0O.append(runnableC12570zH.A0B);
                A0O.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                A0O.append("\"duration\":");
                A0O.append((int) TimeUnit.NANOSECONDS.toMillis(runnableC12570zH.A07));
                A0O.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                A0O.append("\"duration_nano\":");
                A0O.append(runnableC12570zH.A07);
                A0O.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                C12560zG.A0I("tags", A0O, runnableC12570zH.A0Q);
                A0O.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                C12560zG.A0I("extra", A0O, runnableC12570zH.A2X());
                final C0Qu A0M2 = C0S9.A0M(runnableC12570zH.A0F, runnableC12570zH);
                if (!A0M2.A00.isEmpty()) {
                    A0O.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                    final HashMap A0T = AnonymousClass000.A0T();
                    A0M2.A01(new InterfaceC02730Qt() { // from class: X.0FO
                        public Map A00;

                        @Override // X.InterfaceC02730Qt
                        public final void A6i(String str, double d) {
                            this.A00.put(str, String.valueOf(d));
                        }

                        @Override // X.InterfaceC02730Qt
                        public final void A6j(String str, int i3) {
                            this.A00.put(str, String.valueOf(i3));
                        }

                        @Override // X.InterfaceC02730Qt
                        public final void A6k(String str, long j) {
                            this.A00.put(str, String.valueOf(j));
                        }

                        @Override // X.InterfaceC02730Qt
                        public final void A6l(String str, String str2) {
                            this.A00.put(str, str2);
                        }

                        @Override // X.InterfaceC02730Qt
                        public final void A6m(String str, boolean z) {
                            this.A00.put(str, String.valueOf(z));
                        }

                        @Override // X.InterfaceC02730Qt
                        public final void A6n(String str, int[] iArr) {
                            this.A00.put(str, Arrays.toString(iArr));
                        }

                        @Override // X.InterfaceC02730Qt
                        public final void A6o(String str, long[] jArr) {
                            this.A00.put(str, Arrays.toString(jArr));
                        }

                        @Override // X.InterfaceC02730Qt
                        public final void A6p(String str, String[] strArr) {
                            this.A00.put(str, Arrays.toString(strArr));
                        }

                        @Override // X.InterfaceC02730Qt
                        public final void A6q(String str) {
                            HashMap A0T2 = AnonymousClass000.A0T();
                            this.A00 = A0T2;
                            A0T.put(str, A0T2);
                        }
                    });
                    C12560zG.A0J("metadata", A0O, A0T);
                }
                C02690Qp c02690Qp = runnableC12570zH.A0E;
                if (c02690Qp != null) {
                    A0O.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                    A0O.append("\"points\":[");
                    c02690Qp.A00(new C0zQ(c12560zG, A0O));
                    A0O.append("]");
                }
                format = AnonymousClass000.A0G("}", A0O);
            } else {
                final StringBuilder A0L = AnonymousClass000.A0L();
                C02690Qp c02690Qp2 = runnableC12570zH.A0E;
                if (c02690Qp2 != null) {
                    c02690Qp2.A00(new InterfaceC02680Qo() { // from class: X.0zS
                        @Override // X.InterfaceC02680Qo
                        public final void A6h(C0Qw c0Qw, C0PB c0pb3, String str, int i3, long j, long j2) {
                            StringBuilder sb = A0L;
                            sb.append("<p:");
                            sb.append(str);
                            if (c0Qw != null) {
                                sb.append('=');
                                sb.append(c0Qw);
                            }
                            sb.append(' ');
                            sb.append(j);
                            sb.append("[ms]>");
                        }
                    });
                    A0L.append(' ');
                }
                if (!runnableC12570zH.A2X().isEmpty()) {
                    String str = null;
                    Iterator it = runnableC12570zH.A2X().iterator();
                    int i3 = 0;
                    while (it.hasNext()) {
                        String A0K = AnonymousClass000.A0K(it);
                        i3++;
                        if (i3 % 2 == 0) {
                            C0SA.A0e(A0L);
                            A0L.append(str);
                            A0L.append(InbandTelemetryBweEstimate.KEY_VALUE_SEPARATOR);
                            A0L.append(A0K);
                        } else {
                            str = A0K;
                        }
                    }
                }
                if (!runnableC12570zH.A0Q.isEmpty()) {
                    A0L.append(" ");
                    A0L.append(runnableC12570zH.A3B());
                }
                final C0Qu c0Qu = runnableC12570zH.A0F;
                if (c0Qu == null) {
                    c0Qu = new C0Qu();
                    runnableC12570zH.A0F = c0Qu;
                }
                A0L.append(" metadata=");
                if (c0Qu == null) {
                    c0Qu = new C0Qu();
                    runnableC12570zH.A0F = c0Qu;
                }
                final HashMap A0T2 = AnonymousClass000.A0T();
                c0Qu.A01(new InterfaceC02730Qt() { // from class: X.0FO
                    public Map A00;

                    @Override // X.InterfaceC02730Qt
                    public final void A6i(String str2, double d) {
                        this.A00.put(str2, String.valueOf(d));
                    }

                    @Override // X.InterfaceC02730Qt
                    public final void A6j(String str2, int i32) {
                        this.A00.put(str2, String.valueOf(i32));
                    }

                    @Override // X.InterfaceC02730Qt
                    public final void A6k(String str2, long j) {
                        this.A00.put(str2, String.valueOf(j));
                    }

                    @Override // X.InterfaceC02730Qt
                    public final void A6l(String str2, String str22) {
                        this.A00.put(str2, str22);
                    }

                    @Override // X.InterfaceC02730Qt
                    public final void A6m(String str2, boolean z) {
                        this.A00.put(str2, String.valueOf(z));
                    }

                    @Override // X.InterfaceC02730Qt
                    public final void A6n(String str2, int[] iArr) {
                        this.A00.put(str2, Arrays.toString(iArr));
                    }

                    @Override // X.InterfaceC02730Qt
                    public final void A6o(String str2, long[] jArr) {
                        this.A00.put(str2, Arrays.toString(jArr));
                    }

                    @Override // X.InterfaceC02730Qt
                    public final void A6p(String str2, String[] strArr) {
                        this.A00.put(str2, Arrays.toString(strArr));
                    }

                    @Override // X.InterfaceC02730Qt
                    public final void A6q(String str2) {
                        HashMap A0T22 = AnonymousClass000.A0T();
                        this.A00 = A0T22;
                        A0T2.put(str2, A0T22);
                    }
                });
                A0L.append(A0T2);
                Locale locale = Locale.US;
                C08J c08j3 = c12560zG.A0D;
                String A2n = ((C0R2) c08j3.get()).A2n(runnableC12570zH.A03);
                String A2D = ((C0R2) c08j3.get()).A2D(runnableC12570zH.A0J);
                Integer valueOf = Integer.valueOf((int) TimeUnit.NANOSECONDS.toMillis(runnableC12570zH.A07));
                boolean z = runnableC12570zH.A0M;
                boolean z2 = runnableC12570zH.A0L;
                int i4 = (int) ((runnableC12570zH.A0A >> 32) & 255);
                format = String.format(locale, "%s %s %s %d[ms] %s (1:%d) %s", "QPLSent - ", A2n, A2D, valueOf, C0DV.A00(i4, z, z2), Integer.valueOf(i4), A0L.toString());
            }
            C12560zG.A0D(c12560zG, format, 4);
        }
        runnableC12570zH.run();
        c12560zG.A00 = runnableC12570zH;
    }
}
