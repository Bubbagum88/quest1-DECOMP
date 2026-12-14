package X;

import java.net.InetSocketAddress;
import java.net.Proxy;

/* renamed from: X.0pc, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0pc {
    public final InetSocketAddress A00;
    public final Proxy A01;
    public final C0qA A02;

    public final boolean equals(Object obj) {
        if (!(obj instanceof C0pc)) {
            return false;
        }
        C0pc c0pc = (C0pc) obj;
        return this.A02.equals(c0pc.A02) && this.A01.equals(c0pc.A01) && this.A00.equals(c0pc.A00);
    }

    public final int hashCode() {
        return AnonymousClass002.A0C(this.A00, AnonymousClass002.A0C(this.A01, (527 + this.A02.hashCode()) * 31) * 31);
    }

    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("Route{");
        A0o.append(this.A00);
        return AnonymousClass000.A0k("}", A0o);
    }

    public C0pc(InetSocketAddress inetSocketAddress, Proxy proxy, C0qA c0qA) {
        String str;
        if (proxy == null) {
            str = "proxy == null";
        } else {
            if (inetSocketAddress != null) {
                this.A02 = c0qA;
                this.A01 = proxy;
                this.A00 = inetSocketAddress;
                return;
            }
            str = "inetSocketAddress == null";
        }
        throw AnonymousClass001.A0l(str);
    }
}
