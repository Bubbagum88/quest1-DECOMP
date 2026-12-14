package com.google.common.base;

import com.google.common.annotations.GwtCompatible;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import kotlin.AnonymousClass00;
import kotlin.AnonymousClass08;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* loaded from: classes.dex */
public final class Preconditions {
    public static String badPositionIndex(int i, int i2, @NullableDecl String str) {
        Object[] A0L;
        String str2;
        if (i < 0) {
            A0L = new Object[]{str, Integer.valueOf(i)};
            str2 = "%s (%s) must not be negative";
        } else {
            if (i2 < 0) {
                throw AnonymousClass00.A04(AnonymousClass08.A01("negative size: ", i2));
            }
            A0L = AnonymousClass00.A0L(str, i, i2);
            str2 = "%s (%s) must not be greater than size (%s)";
        }
        return Strings.lenientFormat(str2, A0L);
    }

    @CanIgnoreReturnValue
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
                throw AnonymousClass00.A04(AnonymousClass08.A01("negative size: ", i2));
            }
            objArr = AnonymousClass00.A0L("index", i, i2);
            str = "%s (%s) must be less than size (%s)";
        }
        throw new IndexOutOfBoundsException(Strings.lenientFormat(str, objArr));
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
                badPositionIndex = (i2 < 0 || i2 > i3) ? badPositionIndex(i2, i3, "end index") : Strings.lenientFormat("end index (%s) must not be less than start index (%s)", Integer.valueOf(i2), Integer.valueOf(i));
                throw new IndexOutOfBoundsException(badPositionIndex);
            }
        }
        badPositionIndex = badPositionIndex(i, i3, "start index");
        throw new IndexOutOfBoundsException(badPositionIndex);
    }
}
