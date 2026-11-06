package X;

import com.oculus.metacam.common.logging.VrCastSessionEvent;

/* renamed from: X.2Mt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final /* synthetic */ class C46852Mt implements C2NC<VrCastSessionEvent> {
    public static final C46852Mt A00;
    public static final C2ND A01;

    static {
        C46852Mt c46852Mt = new C46852Mt();
        A00 = c46852Mt;
        C46812Mp c46812Mp = new C46812Mp("com.oculus.metacam.common.logging.VrCastSessionEvent", c46852Mt, 22);
        c46812Mp.A00("sessionId", false);
        c46812Mp.A00("processId", false);
        c46812Mp.A00("entrypoint", false);
        c46812Mp.A00("remoteSurfaceType", false);
        c46812Mp.A00("receiverDeviceModel", false);
        c46812Mp.A00("startTimeMs", false);
        c46812Mp.A00("startTimestampMs", false);
        c46812Mp.A00("connectedTimeMs", true);
        c46812Mp.A00("firstFrameEncodedTimeMs", true);
        c46812Mp.A00("lastHeartbeatTimeMs", true);
        c46812Mp.A00("lastAvailbleMemoryBytes", true);
        c46812Mp.A00("lastTotalMemoryBytes", true);
        c46812Mp.A00("lastIsLowMemory", true);
        c46812Mp.A00("lastOomScoreAdj", true);
        c46812Mp.A00("lastTotalMetacamMemoryBytes", true);
        c46812Mp.A00("stoppedCastingTimeMs", true);
        c46812Mp.A00("stoppedReason", true);
        c46812Mp.A00("errorTimeMs", true);
        c46812Mp.A00("errorMessage", true);
        c46812Mp.A00("batteryLevel", true);
        c46812Mp.A00("batteryStatus", true);
        c46812Mp.A00("batteryLevelUpdatedTimeMs", true);
        A01 = c46812Mp;
    }

    public static final <T> InterfaceC47742Qx<T> A00(final InterfaceC47742Qx<T> interfaceC47742Qx) {
        C12060fs.A0P(interfaceC47742Qx, 0);
        return interfaceC47742Qx.A6g().ABn() ? interfaceC47742Qx : new InterfaceC47742Qx<T>(interfaceC47742Qx) { // from class: X.2K7
            public final InterfaceC47742Qx<T> A00;
            public final C2ND A01;

            {
                this.A00 = interfaceC47742Qx;
                this.A01 = new C46262Jz(interfaceC47742Qx.A6g());
            }

            @Override // X.InterfaceC47742Qx
            public final C2ND A6g() {
                return this.A01;
            }

            public final boolean equals(Object obj) {
                return this == obj || (obj != null && getClass() == obj.getClass() && this.A00.equals(((C2K7) obj).A00));
            }

            public final int hashCode() {
                return this.A00.hashCode();
            }
        };
    }

    @Override // X.C2NC
    public final InterfaceC47742Qx<?>[] A2W() {
        InterfaceC16980pn<InterfaceC47742Qx<Object>>[] interfaceC16980pnArr = VrCastSessionEvent.A00;
        C2N4 c2n4 = C2N4.A01;
        C2N8 c2n8 = C2N8.A00;
        return new InterfaceC47742Qx[]{c2n4, c2n8, interfaceC16980pnArr[2].getValue(), interfaceC16980pnArr[3].getValue(), A00(c2n4), c2n8, c2n8, A00(c2n8), A00(c2n8), A00(c2n8), A00(c2n8), A00(c2n8), A00(C2NA.A00), A00(c2n8), A00(c2n8), A00(c2n8), A00(interfaceC16980pnArr[16].getValue()), A00(c2n8), A00(c2n4), A00(C2N9.A00), A00(c2n8), A00(c2n8)};
    }

    @Override // X.InterfaceC47742Qx
    public final C2ND A6g() {
        return A01;
    }

    @Override // X.C2NC
    public final /* bridge */ InterfaceC47742Qx<?>[] ANc() {
        return AbstractC47302Ow.A00;
    }
}
