package X;

import java.util.Collections;
import java.util.LinkedHashSet;
import java.util.Set;

/* renamed from: X.09Z, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09Z extends C02050Fg {
    public static final Set A00(Object... objArr) {
        int length = objArr.length;
        if (length <= 0) {
            return C012209c.A00;
        }
        int i = 0;
        if (length == 1) {
            Set singleton = Collections.singleton(objArr[0]);
            C02940Rv.A03(singleton);
            return singleton;
        }
        LinkedHashSet linkedHashSet = new LinkedHashSet(C012109a.A01(length));
        do {
            linkedHashSet.add(objArr[i]);
            i++;
        } while (i < length);
        return linkedHashSet;
    }
}
