package kotlin;

import javax.annotation.Nullable;

/* renamed from: X.0No, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0No {
    public static void A01(@Nullable Boolean bool) {
        if (bool != null && !bool.booleanValue()) {
            throw AnonymousClass002.A02();
        }
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Object;>(TT;Ljava/lang/Object;)TT; */
    public static void A02(@Nullable Object obj, @Nullable Object obj2) {
        if (obj == null) {
            throw AnonymousClass001.A0O(String.valueOf(obj2));
        }
    }

    public static void A03(String str, @Nullable Object[] objArr, boolean z) {
        if (!z) {
            throw AnonymousClass001.A0M(A00(str, objArr));
        }
    }

    public static void A04(boolean z) {
        if (!z) {
            throw AnonymousClass002.A03();
        }
    }

    public static void A05(boolean z, @Nullable Object obj) {
        if (!z) {
            throw AnonymousClass001.A0M(String.valueOf(obj));
        }
    }

    public static String A00(@Nullable String str, Object... objArr) {
        String valueOf = String.valueOf(str);
        int length = valueOf.length();
        int length2 = objArr.length;
        StringBuilder A06 = AnonymousClass002.A06(length + (length2 << 4));
        int i = 0;
        int i2 = 0;
        while (i < length2) {
            int indexOf = valueOf.indexOf("%s", i2);
            if (indexOf == -1) {
                break;
            }
            A06.append(valueOf.substring(i2, indexOf));
            A06.append(objArr[i]);
            i2 = indexOf + 2;
            i++;
        }
        A06.append(valueOf.substring(i2));
        if (i < length2) {
            A06.append(" [");
            A06.append(objArr[i]);
            for (int i3 = i + 1; i3 < length2; i3++) {
                A06.append(", ");
                A06.append(objArr[i3]);
            }
            A06.append(']');
        }
        return A06.toString();
    }
}
