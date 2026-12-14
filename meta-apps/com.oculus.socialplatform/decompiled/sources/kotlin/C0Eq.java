package kotlin;

import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;

/* renamed from: X.0Eq, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Eq {
    public final HashMap<String, C0Em> mMap = AnonymousClass001.A0p();

    public final void clear() {
        Iterator A0r = AnonymousClass001.A0r(this.mMap);
        while (A0r.hasNext()) {
            ((C0Em) A0r.next()).clear();
        }
        this.mMap.clear();
    }

    public final C0Em get(String str) {
        return this.mMap.get(str);
    }

    public Set<String> keys() {
        return new HashSet(this.mMap.keySet());
    }

    public final void put(String str, C0Em c0Em) {
        C0Em put = this.mMap.put(str, c0Em);
        if (put != null) {
            put.onCleared();
        }
    }
}
