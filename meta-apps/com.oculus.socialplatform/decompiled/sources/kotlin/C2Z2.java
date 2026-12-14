package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.net.InetAddress;
import java.net.InetSocketAddress;
import java.net.Socket;
import java.util.concurrent.ScheduledExecutorService;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2Z2, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Z2 {

    @GuardedBy("this")
    @Nullable
    public Socket A00;
    public final int A01;
    public final C2UR A02;
    public final InetAddress A03;
    public final InetAddress A04;
    public final ScheduledExecutorService A05;
    public final int A06;
    public final int A07;

    public static void A00(C2Z2 c2z2, InetAddress inetAddress, Socket socket, Socket socket2) throws IOException {
        socket.setTcpNoDelay(true);
        socket.setSoTimeout(0);
        socket.setKeepAlive(false);
        socket.connect(new InetSocketAddress(inetAddress, c2z2.A06), c2z2.A07);
        synchronized (c2z2) {
            if (c2z2.A00 == null) {
                c2z2.A00 = socket;
                try {
                    socket2.close();
                } catch (IOException unused) {
                }
            }
        }
    }

    public C2Z2(C2UR c2ur, InetAddress inetAddress, InetAddress inetAddress2, ScheduledExecutorService scheduledExecutorService, int i, int i2, int i3) {
        this.A02 = c2ur;
        this.A04 = inetAddress;
        this.A03 = inetAddress2;
        this.A06 = i;
        this.A07 = i2;
        this.A05 = scheduledExecutorService;
        this.A01 = i3;
    }
}
