package X;

import java.util.Collections;
import java.util.HashSet;
import java.util.Set;

/* renamed from: X.0eV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract /* synthetic */ class AbstractC11280eV {
    public static /* synthetic */ Set A00(Object[] objArr) {
        HashSet hashSet = new HashSet(objArr.length);
        for (Object obj : objArr) {
            obj.getClass();
            if (!hashSet.add(obj)) {
                StringBuilder sb = new StringBuilder("duplicate element: ");
                sb.append(obj);
                throw new IllegalArgumentException(sb.toString());
            }
        }
        return Collections.unmodifiableSet(hashSet);
    }
}
