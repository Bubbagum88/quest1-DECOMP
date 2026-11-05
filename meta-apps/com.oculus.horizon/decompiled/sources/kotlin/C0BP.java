package kotlin;

import com.oculus.ocms.eventhub.EventTelemetryHandler;
import java.io.IOException;
import java.lang.ref.Reference;
import java.net.ConnectException;
import java.net.Proxy;
import java.net.Socket;
import java.util.List;

/* renamed from: X.0BP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BP extends AbstractC04880fw {
    public int A01;
    public Socket A03;
    public Socket A04;
    public C04520eu A05;
    public C0fG A06;
    public C04890fx A07;
    public C0AY A08;
    public C0AW A09;
    public boolean A0A;
    public final C04360ec A0C;
    public final C0fO A0D;
    public int A00 = 1;
    public final List<Reference<C04720fb>> A0B = AnonymousClass000.A0j();
    public long A02 = Long.MAX_VALUE;

    public static void A00(C0BP c0bp, int i, int i2) throws IOException {
        C0fO c0fO = c0bp.A0D;
        Proxy proxy = c0fO.A01;
        Socket socketCreateSocket = (proxy.type() == Proxy.Type.DIRECT || proxy.type() == Proxy.Type.HTTP) ? c0fO.A02.A04.createSocket() : new Socket(proxy);
        c0bp.A03 = socketCreateSocket;
        socketCreateSocket.setSoTimeout(i2);
        try {
            C04950gN.A00.A05(c0bp.A03, c0fO.A00, i);
            c0bp.A09 = new C06M(C0ge.A01(c0bp.A03));
            c0bp.A08 = new C06N(C0ge.A00(c0bp.A03));
        } catch (ConnectException e) {
            ConnectException connectException = new ConnectException(AnonymousClass000.A0S(c0fO.A00, AnonymousClass000.A0f("Failed to connect to ")));
            connectException.initCause(e);
            throw connectException;
        }
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("Connection{");
        C0fO c0fO = this.A0D;
        C0f3 c0f3 = c0fO.A02.A0A;
        sbA0f.append(c0f3.A02);
        sbA0f.append(":");
        sbA0f.append(c0f3.A00);
        sbA0f.append(", proxy=");
        sbA0f.append(c0fO.A01);
        sbA0f.append(" hostAddress=");
        sbA0f.append(c0fO.A00);
        sbA0f.append(" cipherSuite=");
        C04520eu c04520eu = this.A05;
        sbA0f.append(c04520eu != null ? c04520eu.A01 : EventTelemetryHandler.VALUE_NONE);
        sbA0f.append(" protocol=");
        sbA0f.append(this.A06);
        return AnonymousClass000.A0X(sbA0f);
    }

    public C0BP(C04360ec c04360ec, C0fO c0fO) {
        this.A0C = c04360ec;
        this.A0D = c0fO;
    }
}
