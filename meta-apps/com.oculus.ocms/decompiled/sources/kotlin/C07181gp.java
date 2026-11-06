package kotlin;

import java.lang.reflect.Method;
import javax.net.ssl.X509TrustManager;

/* renamed from: X.1gp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07181gp extends AbstractC07351km {
    public final Method A00;
    public final X509TrustManager A01;

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof C07181gp)) {
            return false;
        }
        C07181gp c07181gp = (C07181gp) obj;
        return this.A01.equals(c07181gp.A01) && this.A00.equals(c07181gp.A00);
    }

    public final int hashCode() {
        return this.A01.hashCode() + (this.A00.hashCode() * 31);
    }

    public C07181gp(X509TrustManager x509TrustManager, Method method) {
        this.A00 = method;
        this.A01 = x509TrustManager;
    }
}
