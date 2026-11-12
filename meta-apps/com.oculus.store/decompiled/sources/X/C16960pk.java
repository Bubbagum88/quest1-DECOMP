package X;

import java.util.Collections;
import java.util.HashSet;
import java.util.Set;

/* renamed from: X.0pk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C16960pk {
    public static final Set<String> A00;
    public static final Set<String> A01;

    static {
        String[] strArr = AbstractC18480t9.A02;
        HashSet hashSet = new HashSet();
        boolean z = false;
        for (int i = 0; i < 26; i++) {
            String str = strArr[i];
            if ("en".equals(str)) {
                z = true;
            } else {
                hashSet.add(str);
            }
        }
        A01 = Collections.unmodifiableSet(hashSet);
        HashSet hashSet2 = new HashSet(hashSet);
        if (z) {
            hashSet2.add("en");
        }
        A00 = Collections.unmodifiableSet(hashSet2);
    }
}
