package X;

import java.util.Arrays;
import java.util.Set;

/* renamed from: X.0bS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04420bS {
    public static void A00(Set set, C0Uj... c0UjArr) {
        if (c0UjArr.length == 1) {
            set.add(c0UjArr[0]);
        } else {
            set.addAll(Arrays.asList(c0UjArr));
        }
    }

    public static void A01(Set set, C0Uj... c0UjArr) {
        if (c0UjArr.length == 1) {
            set.remove(c0UjArr[0]);
        } else {
            set.removeAll(Arrays.asList(c0UjArr));
        }
    }

    public static boolean A02(Set set, C0Uj... c0UjArr) {
        return c0UjArr.length == 1 ? set.contains(c0UjArr[0]) : set.contains(Arrays.asList(c0UjArr));
    }
}
