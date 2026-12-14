package X;

import java.util.Iterator;
import java.util.Locale;
import java.util.concurrent.CopyOnWriteArrayList;

/* renamed from: X.1CK, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1CK {
    public static final CopyOnWriteArrayList A00 = new CopyOnWriteArrayList();

    public static C15831Ej A00(String keyUri) {
        boolean z;
        Iterator it = A00.iterator();
        while (it.hasNext()) {
            C15831Ej c15831Ej = (C15831Ej) it.next();
            synchronized (c15831Ej) {
                z = keyUri.toLowerCase(Locale.US).startsWith("android-keystore://");
            }
            if (z) {
                return c15831Ej;
            }
        }
        throw C06910gm.A0w(C000200j.A0E("No KMS client does support: ", keyUri));
    }
}
