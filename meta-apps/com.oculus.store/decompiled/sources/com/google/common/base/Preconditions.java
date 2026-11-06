package com.google.common.base;

import X.AbstractC10410d4;
import X.AnonymousClass001;
import X.AnonymousClass003;

/* loaded from: classes.dex */
public abstract class Preconditions {
    public static String badPositionIndex(int index, int size, String desc) {
        Object[] objArrA1J;
        String str;
        if (index < 0) {
            objArrA1J = AnonymousClass001.A1Z(desc, index);
            str = "%s (%s) must not be negative";
        } else {
            if (size < 0) {
                throw AbstractC10410d4.A00("negative size: ", size);
            }
            objArrA1J = AnonymousClass003.A1J(desc, index, size);
            str = "%s (%s) must not be greater than size (%s)";
        }
        return Strings.lenientFormat(str, objArrA1J);
    }

    public static void checkArgument(boolean expression) {
        if (!expression) {
            throw new IllegalArgumentException();
        }
    }

    public static int checkElementIndex(int index, int size) {
        Object[] objArr;
        String str;
        if (index < 0) {
            objArr = new Object[]{"index", Integer.valueOf(index)};
            str = "%s (%s) must not be negative";
        } else {
            if (index < size) {
                return index;
            }
            if (size < 0) {
                throw new IllegalArgumentException(AbstractC10410d4.A0C("negative size: ", size));
            }
            objArr = new Object[]{"index", Integer.valueOf(index), Integer.valueOf(size)};
            str = "%s (%s) must be less than size (%s)";
        }
        throw new IndexOutOfBoundsException(Strings.lenientFormat(str, objArr));
    }

    public static <T> T checkNotNull(T reference, Object errorMessage) {
        if (reference != null) {
            return reference;
        }
        throw new NullPointerException(String.valueOf(errorMessage));
    }

    public static int checkPositionIndex(int index, int size) {
        if (index < 0 || index > size) {
            throw new IndexOutOfBoundsException(badPositionIndex(index, size, "index"));
        }
        return index;
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0007  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void checkPositionIndexes(int r1, int r2, int r3) {
        /*
            if (r1 < 0) goto L7
            if (r2 < r1) goto Le
            if (r2 > r3) goto Le
            return
        L7:
            java.lang.String r0 = "start index"
            java.lang.String r1 = badPositionIndex(r1, r3, r0)
            goto L22
        Le:
            if (r1 > r3) goto L7
            if (r2 < 0) goto L28
            if (r2 > r3) goto L28
            java.lang.Integer r0 = java.lang.Integer.valueOf(r2)
            java.lang.Object[] r1 = X.AnonymousClass001.A1Z(r0, r1)
            java.lang.String r0 = "end index (%s) must not be less than start index (%s)"
            java.lang.String r1 = com.google.common.base.Strings.lenientFormat(r0, r1)
        L22:
            java.lang.IndexOutOfBoundsException r0 = new java.lang.IndexOutOfBoundsException
            r0.<init>(r1)
            throw r0
        L28:
            java.lang.String r0 = "end index"
            java.lang.String r1 = badPositionIndex(r2, r3, r0)
            goto L22
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.common.base.Preconditions.checkPositionIndexes(int, int, int):void");
    }

    public static void checkState(boolean expression, Object errorMessage) {
        if (!expression) {
            throw new IllegalStateException(String.valueOf(errorMessage));
        }
    }

    public static void checkArgument(boolean expression, String errorMessageTemplate, long p1) {
        if (expression) {
        } else {
            throw new IllegalArgumentException(Strings.lenientFormat(errorMessageTemplate, Long.valueOf(p1)));
        }
    }
}
