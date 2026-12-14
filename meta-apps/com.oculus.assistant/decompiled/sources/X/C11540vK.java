package X;

import android.os.Build;
import java.net.ProxySelector;
import java.security.Provider;
import java.security.Security;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.TimeUnit;
import javax.net.SocketFactory;

/* renamed from: X.0vK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11540vK {
    public static C14H A00;

    public static C14H A00() {
        C14H c14h = A00;
        if (c14h != null) {
            return c14h;
        }
        ArrayList A0R = AnonymousClass000.A0R();
        ArrayList A0R2 = AnonymousClass000.A0R();
        C14X c14x = new C14X();
        List list = C14H.A0N;
        List list2 = C14H.A0M;
        ProxySelector proxySelector = ProxySelector.getDefault();
        C15Y c15y = C15Y.A00;
        SocketFactory socketFactory = SocketFactory.getDefault();
        C12d c12d = new C12d();
        InterfaceC136515a interfaceC136515a = InterfaceC136515a.A00;
        C134714i c134714i = new C134714i();
        C15W c15w = C15W.A00;
        TimeUnit timeUnit = TimeUnit.MILLISECONDS;
        int A002 = C11560vM.A00(timeUnit, 0L);
        int A003 = C11560vM.A00(timeUnit, 0L);
        int A004 = C11560vM.A00(timeUnit, 0L);
        C13N A01 = C02500Pp.A01(Build.TIME);
        try {
            Security.insertProviderAt((Provider) Class.forName("org.conscrypt.OpenSSLProvider").newInstance(), 1);
        } catch (Exception unused) {
        }
        C14H c14h2 = new C14H(proxySelector, list2, A0R, A0R2, list, socketFactory, c12d, interfaceC136515a, interfaceC136515a, A01, c134714i, c15y, c14x, c15w, A002, A003, A004);
        A00 = c14h2;
        return c14h2;
    }
}
