package X;

import android.net.ConnectivityManager;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.1ek, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C31271ek {
    public final List<InterfaceC31121eT> A00;

    public C31271ek(C31321ep c31321ep) {
        C12060fs.A0P(c31321ep, 0);
        ArrayList arrayList = new ArrayList(new C12850hY(new InterfaceC31121eT[]{new C31371eu(c31321ep.A02), new C31361et(c31321ep.A01), new C31351es(c31321ep.A03)}, true));
        Object systemService = c31321ep.A00.getSystemService("connectivity");
        C12060fs.A0Y(systemService, "null cannot be cast to non-null type android.net.ConnectivityManager");
        arrayList.add(new C31101eR((ConnectivityManager) systemService));
        this.A00 = arrayList;
    }
}
