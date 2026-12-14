package X;

/* renamed from: X.0G7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0G7 {
    public static void A01(Boolean bool) {
        if (bool != null && !bool.booleanValue()) {
            throw new IllegalArgumentException();
        }
    }

    public static void A02(Object obj, Object obj2) {
        if (obj == null) {
            throw AnonymousClass000.A0I(String.valueOf(obj2));
        }
    }

    public static void A03(Object obj, boolean z) {
        if (!z) {
            throw AnonymousClass000.A0E(String.valueOf(obj));
        }
    }

    public static void A04(String str, Object[] objArr, boolean z) {
        if (!z) {
            throw AnonymousClass000.A0E(A00(str, objArr));
        }
    }

    public static void A05(boolean z) {
        if (!z) {
            throw new IllegalStateException();
        }
    }

    public static String A00(String str, Object... objArr) {
        String valueOf = String.valueOf(str);
        int length = valueOf.length();
        int length2 = objArr.length;
        StringBuilder A0N = AnonymousClass001.A0N(length + (length2 << 4));
        int i = 0;
        int i2 = 0;
        while (i < length2) {
            int indexOf = valueOf.indexOf("%s", i2);
            if (indexOf == -1) {
                break;
            }
            A0N.append(valueOf.substring(i2, indexOf));
            A0N.append(objArr[i]);
            i2 = indexOf + 2;
            i++;
        }
        A0N.append(valueOf.substring(i2));
        if (i < length2) {
            A0N.append(" [");
            A0N.append(objArr[i]);
            for (int i3 = i + 1; i3 < length2; i3++) {
                A0N.append(", ");
                A0N.append(objArr[i3]);
            }
            A0N.append(']');
        }
        return A0N.toString();
    }
}
