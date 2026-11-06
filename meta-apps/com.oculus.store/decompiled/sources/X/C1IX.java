package X;

import android.os.Bundle;
import java.util.Iterator;

/* renamed from: X.1IX, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1IX {
    public static final C1IY A00(Bundle bundle, Bundle bundle2) {
        if (bundle == null) {
            bundle = bundle2;
            if (bundle2 == null) {
                return new C1IY();
            }
        }
        ClassLoader classLoader = C1IY.class.getClassLoader();
        C12060fs.A0O(classLoader);
        bundle.setClassLoader(classLoader);
        C35591mW c35591mW = new C35591mW(bundle.size());
        Iterator<String> it = bundle.keySet().iterator();
        while (it.hasNext()) {
            String strA0k = AnonymousClass001.A0k(it);
            C12060fs.A0O(strA0k);
            c35591mW.put(strA0k, bundle.get(strA0k));
        }
        return new C1IY(AbstractC35561mT.A07(c35591mW));
    }
}
