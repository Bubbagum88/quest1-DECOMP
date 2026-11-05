package kotlin;

import java.net.InetSocketAddress;
import java.net.Proxy;

/* renamed from: X.0fO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0fO {
    public final InetSocketAddress A00;
    public final Proxy A01;
    public final C04180eG A02;

    public final boolean equals(Object obj) {
        if (!(obj instanceof C0fO)) {
            return false;
        }
        C0fO c0fO = (C0fO) obj;
        return this.A02.equals(c0fO.A02) && this.A01.equals(c0fO.A01) && this.A00.equals(c0fO.A00);
    }

    public final int hashCode() {
        return ((((527 + this.A02.hashCode()) * 31) + this.A01.hashCode()) * 31) + this.A00.hashCode();
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("Route{");
        sbA0f.append(this.A00);
        return AnonymousClass000.A0U("}", sbA0f);
    }

    public C0fO(InetSocketAddress inetSocketAddress, Proxy proxy, C04180eG c04180eG) {
        String str;
        if (proxy == null) {
            str = "proxy == null";
        } else {
            if (inetSocketAddress != null) {
                this.A02 = c04180eG;
                this.A01 = proxy;
                this.A00 = inetSocketAddress;
                return;
            }
            str = "inetSocketAddress == null";
        }
        throw AnonymousClass000.A0K(str);
    }
}
