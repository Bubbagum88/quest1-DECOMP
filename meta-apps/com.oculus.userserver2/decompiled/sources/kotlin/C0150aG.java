package kotlin;

import java.lang.reflect.Method;
import javax.net.ssl.X509TrustManager;

/* renamed from: X.aG, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0150aG extends AbstractC0149aF {
    public final Method A00;
    public final X509TrustManager A01;

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof C0150aG)) {
            return false;
        }
        C0150aG c0150aG = (C0150aG) obj;
        return this.A01.equals(c0150aG.A01) && this.A00.equals(c0150aG.A00);
    }

    public final int hashCode() {
        return this.A01.hashCode() + (this.A00.hashCode() * 31);
    }

    public C0150aG(X509TrustManager x509TrustManager, Method method) {
        this.A00 = method;
        this.A01 = x509TrustManager;
    }
}
