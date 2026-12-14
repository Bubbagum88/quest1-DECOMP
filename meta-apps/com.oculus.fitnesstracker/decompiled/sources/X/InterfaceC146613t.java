package X;

import android.net.Uri;
import java.util.Map;

/* renamed from: X.13t, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public interface InterfaceC146613t {
    boolean A1p(Uri uri);

    String A41();

    static void A00(InterfaceC146613t interfaceC146613t, Object obj, Map map) {
        map.remove(interfaceC146613t);
        C0GF.A04(C144212s.class, "Found closed reference %d for key %s (%d)", Integer.valueOf(System.identityHashCode(obj)), interfaceC146613t.A41(), Integer.valueOf(System.identityHashCode(interfaceC146613t)));
    }
}
