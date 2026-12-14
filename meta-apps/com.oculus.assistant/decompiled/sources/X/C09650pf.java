package X;

import com.facebook.common.perftest.base.PerfTestConfigBase;
import java.util.List;

/* renamed from: X.0pf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09650pf {
    public static InterfaceC09900qA A00;
    public static boolean A01;
    public static boolean A02;
    public static boolean A03;
    public static C0R1[] A04;
    public static final C09800pw A05;
    public static final InterfaceC12700zY A06;
    public static final List A07;
    public static final InterfaceC09900qA A08;

    static {
        C0R7.A05("jniperflogger");
        A07 = AnonymousClass000.A0R();
        InterfaceC09900qA interfaceC09900qA = new InterfaceC09900qA() { // from class: X.0ph
            @Override // X.InterfaceC09900qA
            public final void A3u(C0Qy c0Qy) {
                C0LX.A0U("AssistantQuickPerfLoggerProvider", "Logging a QPL Event with id %d without configuring a honey client logger", C0S9.A1X(c0Qy.getMarkerId()));
            }
        };
        A08 = interfaceC09900qA;
        A00 = interfaceC09900qA;
        A05 = new C09720pm();
        A06 = new InterfaceC12700zY() { // from class: X.0pk
            public final PerfTestConfigBase A00 = C09760pr.A00;

            @Override // X.InterfaceC12700zY
            public final boolean A3i() {
                return PerfTestConfigBase.A00;
            }

            @Override // X.InterfaceC12700zY
            public final boolean A3o() {
                return C09610pb.A00;
            }
        };
    }
}
