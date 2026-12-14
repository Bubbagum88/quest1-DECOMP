package com.google.common.base;

import X.AnonymousClass000;
import X.AnonymousClass002;

/* loaded from: classes.dex */
public final class Preconditions {
    public static String badPositionIndex(int i, int i2, String str) {
        Object[] objArr;
        String str2;
        if (i < 0) {
            objArr = new Object[]{str, Integer.valueOf(i)};
            str2 = "%s (%s) must not be negative";
        } else {
            if (i2 < 0) {
                throw AnonymousClass000.A09(AnonymousClass002.A01("negative size: ", i2));
            }
            objArr = new Object[]{str, Integer.valueOf(i), Integer.valueOf(i2)};
            str2 = "%s (%s) must not be greater than size (%s)";
        }
        return Strings.lenientFormat(str2, objArr);
    }

    public static void checkArgument(boolean z) {
        if (!z) {
            throw new IllegalArgumentException();
        }
    }

    public static int checkElementIndex(int i, int i2) {
        Object[] objArr;
        String str;
        if (i < 0) {
            objArr = new Object[]{"index", Integer.valueOf(i)};
            str = "%s (%s) must not be negative";
        } else {
            if (i < i2) {
                return i;
            }
            if (i2 < 0) {
                throw AnonymousClass000.A09(AnonymousClass002.A01("negative size: ", i2));
            }
            objArr = new Object[]{"index", Integer.valueOf(i), Integer.valueOf(i2)};
            str = "%s (%s) must be less than size (%s)";
        }
        throw new IndexOutOfBoundsException(Strings.lenientFormat(str, objArr));
    }

    public static Object checkNotNull(Object obj, Object obj2) {
        if (obj != null) {
            return obj;
        }
        throw AnonymousClass000.A0B(String.valueOf(obj2));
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
                badPositionIndex = (i2 < 0 || i2 > i3) ? badPositionIndex(i2, i3, "end index") : Strings.lenientFormat("end index (%s) must not be less than start index (%s)", Integer.valueOf(i2), Integer.valueOf(i));
                throw new IndexOutOfBoundsException(badPositionIndex);
            }
        }
        badPositionIndex = badPositionIndex(i, i3, "start index");
        throw new IndexOutOfBoundsException(badPositionIndex);
    }

    public static void checkState(boolean z) {
        if (!z) {
            throw new IllegalStateException();
        }
    }
}
