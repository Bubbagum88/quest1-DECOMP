package kotlin;

import com.google.common.annotations.GwtCompatible;
import java.util.Collection;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;

@GwtCompatible(emulated = true)
/* renamed from: X.0cN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03540cN {
    public static <E> HashSet<E> A01(int i) {
        int i2;
        if (i < 3) {
            C04550ex.A00(i, "expectedSize");
            i2 = i + 1;
        } else {
            i2 = i < 1073741824 ? (int) ((i / 0.75f) + 1.0f) : Integer.MAX_VALUE;
        }
        return new HashSet<>(i2);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static boolean A02(Set<?> set, Collection<?> collection) {
        boolean zRemove;
        if (set == null) {
            throw null;
        }
        if (set instanceof InterfaceC03730cu) {
            set = ((InterfaceC03730cu) set).A29();
        }
        if (!(set instanceof Set) || set.size() <= collection.size()) {
            Iterator<?> it = set.iterator();
            zRemove = false;
            while (it.hasNext()) {
                zRemove |= collection.remove(it.next());
            }
        } else {
            Iterator it2 = collection.iterator();
            zRemove = false;
            while (it2.hasNext()) {
                if (set.contains(it2.next())) {
                    it2.remove();
                    zRemove = true;
                }
            }
        }
        return zRemove;
    }

    public static int A00(Set<?> set) {
        Iterator<?> it = set.iterator();
        int iHashCode = 0;
        while (it.hasNext()) {
            Object next = it.next();
            iHashCode = ((iHashCode + (next != null ? next.hashCode() : 0)) ^ (-1)) ^ (-1);
        }
        return iHashCode;
    }
}
