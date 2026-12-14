package com.google.common.base;

import com.google.common.annotations.GwtCompatible;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* loaded from: classes.dex */
public final class Preconditions {
    public static String badPositionIndex(int i, int i2, @NullableDecl String str) {
        Object[] objArr;
        String str2;
        if (i < 0) {
            objArr = AnonymousClass001.A1b(str, i);
            str2 = "%s (%s) must not be negative";
        } else {
            if (i2 < 0) {
                throw AnonymousClass001.A0M(C03K.A03("negative size: ", i2));
            }
            objArr = new Object[]{str, Integer.valueOf(i), Integer.valueOf(i2)};
            str2 = "%s (%s) must not be greater than size (%s)";
        }
        return Strings.lenientFormat(str2, objArr);
    }

    public static void checkArgument(boolean z, @NullableDecl String str, @NullableDecl Object obj, @NullableDecl Object obj2) {
        if (!z) {
            throw AnonymousClass001.A0M(Strings.lenientFormat(str, obj, obj2));
        }
    }

    @CanIgnoreReturnValue
    public static int checkElementIndex(int i, int i2) {
        Object[] A1b;
        String str;
        if (i < 0) {
            A1b = AnonymousClass001.A1b("index", i);
            str = "%s (%s) must not be negative";
        } else {
            if (i < i2) {
                return i;
            }
            if (i2 < 0) {
                throw AnonymousClass001.A0M(C03K.A03("negative size: ", i2));
            }
            A1b = new Object[]{"index", Integer.valueOf(i), Integer.valueOf(i2)};
            str = "%s (%s) must be less than size (%s)";
        }
        throw new IndexOutOfBoundsException(Strings.lenientFormat(str, A1b));
    }

    @CanIgnoreReturnValue
    public static <T> T checkNotNull(T t, @NullableDecl Object obj) {
        if (t != null) {
            return t;
        }
        throw AnonymousClass001.A0O(String.valueOf(obj));
    }

    @CanIgnoreReturnValue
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
                badPositionIndex = (i2 < 0 || i2 > i3) ? badPositionIndex(i2, i3, "end index") : Strings.lenientFormat("end index (%s) must not be less than start index (%s)", AnonymousClass001.A1b(Integer.valueOf(i2), i));
                throw new IndexOutOfBoundsException(badPositionIndex);
            }
        }
        badPositionIndex = badPositionIndex(i, i3, "start index");
        throw new IndexOutOfBoundsException(badPositionIndex);
    }

    public static void checkState(boolean z) {
        if (!z) {
            throw AnonymousClass002.A03();
        }
    }

    public static void checkArgument(boolean z, @NullableDecl String str, @NullableDecl Object obj) {
        if (z) {
        } else {
            throw AnonymousClass001.A0M(Strings.lenientFormat(str, obj));
        }
    }

    public static void checkState(boolean z, @NullableDecl String str, @NullableDecl Object obj) {
        if (z) {
        } else {
            throw AnonymousClass001.A0N(Strings.lenientFormat(str, obj));
        }
    }

    public static void checkArgument(boolean z, @NullableDecl Object obj) {
        if (z) {
        } else {
            throw AnonymousClass001.A0M(String.valueOf(obj));
        }
    }

    public static void checkArgument(boolean z) {
        if (z) {
        } else {
            throw AnonymousClass002.A02();
        }
    }
}
