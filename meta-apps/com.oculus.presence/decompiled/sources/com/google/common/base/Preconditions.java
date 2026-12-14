package com.google.common.base;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;

/* loaded from: classes.dex */
public final class Preconditions {
    public static String badPositionIndex(int i, int i2, String str) {
        Object[] A1Z;
        String str2;
        if (i < 0) {
            A1Z = AnonymousClass002.A1Y(str, i);
            str2 = "%s (%s) must not be negative";
        } else {
            if (i2 < 0) {
                throw AnonymousClass000.A0X(AnonymousClass003.A0S(AnonymousClass000.A0n("negative size: "), i2));
            }
            A1Z = AnonymousClass002.A1Z(str, i, i2);
            str2 = "%s (%s) must not be greater than size (%s)";
        }
        return Strings.lenientFormat(str2, A1Z);
    }

    public static void checkArgument(boolean z) {
        if (!z) {
            throw AnonymousClass003.A0N();
        }
    }

    public static int checkElementIndex(int i, int i2) {
        Object[] A1Y;
        String str;
        if (i < 0) {
            A1Y = AnonymousClass002.A1Y("index", i);
            str = "%s (%s) must not be negative";
        } else {
            if (i < i2) {
                return i;
            }
            if (i2 < 0) {
                throw AnonymousClass000.A0X(AnonymousClass003.A0S(AnonymousClass000.A0n("negative size: "), i2));
            }
            A1Y = AnonymousClass002.A1Z("index", i, i2);
            str = "%s (%s) must be less than size (%s)";
        }
        throw new IndexOutOfBoundsException(Strings.lenientFormat(str, A1Y));
    }

    public static Object checkNotNull(Object obj, Object obj2) {
        if (obj != null) {
            return obj;
        }
        throw AnonymousClass001.A0l(String.valueOf(obj2));
    }

    public static int checkPositionIndex(int i, int i2) {
        if (i < 0 || i > i2) {
            throw new IndexOutOfBoundsException(badPositionIndex(i, i2, "index"));
        }
        return i;
    }

    public static void checkPositionIndexes(int i, int i2, int i3) {
        String badPositionIndex;
        if (i >= 0) {
            if (i2 >= i && i2 <= i3) {
                return;
            }
            if (i <= i3) {
                badPositionIndex = (i2 < 0 || i2 > i3) ? badPositionIndex(i2, i3, "end index") : Strings.lenientFormat("end index (%s) must not be less than start index (%s)", AnonymousClass002.A1Y(Integer.valueOf(i2), i));
                throw new IndexOutOfBoundsException(badPositionIndex);
            }
        }
        badPositionIndex = badPositionIndex(i, i3, "start index");
        throw new IndexOutOfBoundsException(badPositionIndex);
    }

    public static void checkState(boolean z, Object obj) {
        if (!z) {
            throw AnonymousClass000.A0Z(String.valueOf(obj));
        }
    }
}
