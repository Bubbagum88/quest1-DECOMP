package X;

import java.util.Collections;
import java.util.HashSet;
import java.util.Set;

/* renamed from: X.1A8, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1A8 {
    public static final Set A00;
    public static final Set A01;

    static {
        String[] strArr = C0FX.A00;
        HashSet A0R = AnonymousClass001.A0R();
        boolean z = false;
        for (String str : strArr) {
            if ("en".equals(str)) {
                z = true;
            } else {
                A0R.add(str);
            }
        }
        A01 = Collections.unmodifiableSet(A0R);
        HashSet hashSet = new HashSet(A0R);
        if (z) {
            hashSet.add("en");
        }
        A00 = Collections.unmodifiableSet(hashSet);
    }
}
