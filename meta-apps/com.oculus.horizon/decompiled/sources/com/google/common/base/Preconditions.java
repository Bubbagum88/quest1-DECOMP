package com.google.common.base;

import com.google.common.annotations.GwtCompatible;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* loaded from: classes.dex */
public final class Preconditions {
    public static String badPositionIndex(int i, int i2, @NullableDecl String str) {
        Object[] objArr;
        String str2;
        if (i < 0) {
            objArr = new Object[2];
            objArr[0] = str;
            AnonymousClass000.A1G(objArr, i, 1);
            str2 = "%s (%s) must not be negative";
        } else {
            if (i2 < 0) {
                throw AnonymousClass000.A0H(C003303x.A00(i2, "negative size: "));
            }
            objArr = new Object[3];
            objArr[0] = str;
            AnonymousClass000.A1G(objArr, i, 1);
            AnonymousClass000.A1G(objArr, i2, 2);
            str2 = "%s (%s) must not be greater than size (%s)";
        }
        return Strings.lenientFormat(str2, objArr);
    }

    public static void checkArgument(boolean z, @NullableDecl String str, @NullableDecl Object obj, @NullableDecl Object obj2) {
        if (z) {
            return;
        }
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        AnonymousClass000.A1I(objArrA1Z, obj, obj2);
        throw AnonymousClass000.A0H(Strings.lenientFormat(str, objArrA1Z));
    }

    @CanIgnoreReturnValue
    public static int checkElementIndex(int i, int i2) {
        Object[] objArr;
        String str;
        if (i >= 0 && i < i2) {
            return i;
        }
        if (i < 0) {
            objArr = new Object[2];
            objArr[0] = "index";
            AnonymousClass000.A1G(objArr, i, 1);
            str = "%s (%s) must not be negative";
        } else {
            if (i2 < 0) {
                throw AnonymousClass000.A0H(C003303x.A00(i2, "negative size: "));
            }
            objArr = new Object[3];
            objArr[0] = "index";
            AnonymousClass000.A1G(objArr, i, 1);
            AnonymousClass000.A1G(objArr, i2, 2);
            str = "%s (%s) must be less than size (%s)";
        }
        throw new IndexOutOfBoundsException(Strings.lenientFormat(str, objArr));
    }

    @CanIgnoreReturnValue
    public static <T> T checkNotNull(T t, @NullableDecl Object obj) {
        if (t != null) {
            return t;
        }
        throw AnonymousClass000.A0K(String.valueOf(obj));
    }

    @CanIgnoreReturnValue
    public static int checkPositionIndex(int i, int i2) {
        if (i < 0 || i > i2) {
            throw new IndexOutOfBoundsException(badPositionIndex(i, i2, "index"));
        }
        return i;
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0027  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void checkPositionIndexes(int r2, int r3, int r4) {
        /*
            if (r2 < 0) goto L27
            if (r3 < r2) goto L7
            if (r3 > r4) goto L7
            return
        L7:
            if (r2 > r4) goto L27
            if (r3 < 0) goto L20
            if (r3 > r4) goto L20
            java.lang.Object[] r1 = kotlin.AnonymousClass000.A1Z()
            r0 = 0
            kotlin.AnonymousClass000.A1G(r1, r3, r0)
            r0 = 1
            kotlin.AnonymousClass000.A1G(r1, r2, r0)
            java.lang.String r0 = "end index (%s) must not be less than start index (%s)"
            java.lang.String r1 = com.google.common.base.Strings.lenientFormat(r0, r1)
            goto L2d
        L20:
            java.lang.String r0 = "end index"
            java.lang.String r1 = badPositionIndex(r3, r4, r0)
            goto L2d
        L27:
            java.lang.String r0 = "start index"
            java.lang.String r1 = badPositionIndex(r2, r4, r0)
        L2d:
            java.lang.IndexOutOfBoundsException r0 = new java.lang.IndexOutOfBoundsException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.common.base.Preconditions.checkPositionIndexes(int, int, int):void");
    }

    public static void checkState(boolean z, @NullableDecl String str, @NullableDecl Object obj) {
        if (!z) {
            throw AnonymousClass000.A0J(Strings.lenientFormat(str, AnonymousClass000.A1a(obj)));
        }
    }

    public static void checkArgument(boolean z) {
        if (z) {
        } else {
            throw new IllegalArgumentException();
        }
    }

    public static void checkArgument(boolean z, @NullableDecl String str, int i) {
        if (z) {
            return;
        }
        Object[] objArrA08 = AnonymousClass001.A08();
        AnonymousClass000.A1G(objArrA08, i, 0);
        throw AnonymousClass000.A0H(Strings.lenientFormat(str, objArrA08));
    }

    public static void checkArgument(boolean z, @NullableDecl String str, @NullableDecl Object obj) {
        if (!z) {
            throw AnonymousClass000.A0H(Strings.lenientFormat(str, AnonymousClass000.A1a(obj)));
        }
    }

    public static void checkArgument(boolean z, @NullableDecl Object obj) {
        if (!z) {
            throw AnonymousClass000.A0H(String.valueOf(obj));
        }
    }
}
