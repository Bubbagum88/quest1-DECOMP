package kotlin;

import android.content.Context;
import java.io.IOException;
import java.net.InetAddress;
import java.net.Socket;
import java.util.concurrent.ScheduledExecutorService;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* renamed from: X.0U5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0U5 {

    @GuardedBy("member reference guarded by this")
    public C07210o1 A00;

    @GuardedBy("member reference guarded by this")
    public C0nz A01;

    @Nullable
    public String A02;
    public InetAddress A03;
    public InetAddress A04;

    @GuardedBy("member reference guarded by this")
    public Socket A05;
    public final Context A06;
    public final InterfaceC03090az A07;
    public final C0ig A08;
    public final InterfaceC05620kB A09;
    public final C0pA A0A;
    public final C07490of A0B;
    public final C0Sd A0C;
    public final ScheduledExecutorService A0D;
    public final C0YD A0E;
    public volatile C0U4 A0F;
    public volatile C0U3 A0G;

    @GuardedBy("this")
    public volatile boolean A0H = false;

    public static void A00(C0U5 c0u5, C0oE c0oE, C0nz c0nz) throws NumberFormatException, IOException, AssertionError {
        String strA00;
        if (c0nz == null) {
            throw AnonymousClass000.A0E("No message encoder");
        }
        AbstractC02310Oy abstractC02310OyA01 = c0oE instanceof C02710Tv ? AbstractC02310Oy.A01(((C07240oB) c0oE.A02).A01) : C0ZJ.A00;
        if (abstractC02310OyA01.A04()) {
            strA00 = C0XY.A00((String) abstractC02310OyA01.A03());
            if (strA00 == null) {
                strA00 = (String) abstractC02310OyA01.A03();
            }
        } else {
            strA00 = "";
        }
        try {
            c0nz.A04(c0oE);
            c0u5.A0G.A01(c0oE.A00.A03.name(), strA00);
        } catch (IOException e) {
            c0u5.A0G.A01(AnonymousClass000.A0U("-failed", AnonymousClass000.A0e(c0oE.A00.A03.name())), strA00);
            throw e;
        }
    }

    public final void A01() throws IOException {
        C0Qr.A0E("DefaultMqttClientCore", "connection/cleanup_failure");
        Socket socket = this.A05;
        if (socket != null) {
            try {
                socket.close();
            } catch (IOException unused) {
            }
        }
        synchronized (this) {
            this.A05 = null;
            this.A02 = null;
            this.A00 = null;
            this.A01 = null;
            C0U3 c0u3 = this.A0G;
            EnumC07710p4 enumC07710p4 = EnumC07710p4.DISCONNECTED;
            C0Qr.A0C(enumC07710p4, "MqttClient", "notifyStateChange, state = %s");
            c0u3.A00.A0W = enumC07710p4;
        }
        this.A0G.A00();
    }

    public C0U5(Context context, InterfaceC03090az interfaceC03090az, C0YD c0yd, C0ig c0ig, InterfaceC05620kB interfaceC05620kB, C0pA c0pA, C07490of c07490of, C0Sd c0Sd, ScheduledExecutorService scheduledExecutorService) {
        this.A09 = interfaceC05620kB;
        this.A08 = c0ig;
        this.A0B = c07490of;
        this.A07 = interfaceC03090az;
        this.A0E = c0yd;
        this.A0D = scheduledExecutorService;
        this.A0A = c0pA;
        this.A0C = c0Sd;
        this.A06 = context;
    }
}
