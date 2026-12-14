package kotlin;

import com.oculus.http.core.interceptor.GzipInterceptor;
import java.io.IOException;
import java.util.List;

/* renamed from: X.cM, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0190cM implements ZU {
    public final C0191cU A00;

    public static void A00(List list) {
        list.add(new GzipInterceptor());
        list.add(new C0190cM());
    }

    @Override // kotlin.ZU
    public final Yo A1X(Yk yk) throws IOException {
        this.A00.A00.getAndIncrement();
        C0131Yy c0131Yy = yk.A01;
        synchronized (AbstractC0200cl.class) {
        }
        try {
            Yo A00 = yk.A00(c0131Yy);
            synchronized (AbstractC0200cl.class) {
            }
            return A00;
        } catch (IOException e) {
            synchronized (AbstractC0200cl.class) {
                throw e;
            }
        }
    }

    public C0190cM() {
        C0191cU c0191cU;
        synchronized (C0191cU.class) {
            c0191cU = C0191cU.A01;
            if (c0191cU == null) {
                c0191cU = new C0191cU();
                C0191cU.A01 = c0191cU;
            }
        }
        this.A00 = c0191cU;
    }
}
