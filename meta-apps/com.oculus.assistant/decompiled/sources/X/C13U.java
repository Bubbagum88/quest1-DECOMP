package X;

import java.lang.reflect.Method;
import javax.net.ssl.X509TrustManager;

/* renamed from: X.13U, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C13U extends C13T {
    public final Method A00;
    public final X509TrustManager A01;

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof C13U)) {
            return false;
        }
        C13U c13u = (C13U) obj;
        return this.A01.equals(c13u.A01) && this.A00.equals(c13u.A00);
    }

    public final int hashCode() {
        return this.A01.hashCode() + (this.A00.hashCode() * 31);
    }

    public C13U(Method method, X509TrustManager x509TrustManager) {
        this.A00 = method;
        this.A01 = x509TrustManager;
    }
}
