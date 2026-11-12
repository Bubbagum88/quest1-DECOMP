package X;

/* renamed from: X.1ad, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC28951ad {
    public static String A00(String str, Object... objArr) {
        String strValueOf = String.valueOf(str);
        int length = strValueOf.length();
        int length2 = objArr.length;
        StringBuilder sbA0m = AnonymousClass000.A0m(length + (length2 * 16));
        int i = 0;
        int i2 = 0;
        while (i < length2) {
            int iIndexOf = strValueOf.indexOf("%s", i2);
            if (iIndexOf == -1) {
                break;
            }
            sbA0m.append(strValueOf.substring(i2, iIndexOf));
            sbA0m.append(objArr[i]);
            i2 = iIndexOf + 2;
            i++;
        }
        sbA0m.append(strValueOf.substring(i2));
        if (i < length2) {
            sbA0m.append(" [");
            sbA0m.append(objArr[i]);
            for (int i3 = i + 1; i3 < length2; i3++) {
                AnonymousClass000.A1Q(sbA0m);
                sbA0m.append(objArr[i3]);
            }
            sbA0m.append(']');
        }
        return sbA0m.toString();
    }

    public static void A01(Boolean bool) {
        if (bool != null && !bool.booleanValue()) {
            throw new IllegalArgumentException();
        }
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Object;>(TT;Ljava/lang/Object;)TT; */
    public static void A02(Object obj, Object obj2) {
        if (obj == null) {
            throw new NullPointerException(String.valueOf(obj2));
        }
    }

    public static void A03(String str, Object[] objArr, boolean z) {
        if (!z) {
            throw new IllegalArgumentException(A00(str, objArr));
        }
    }

    public static void A04(boolean z) {
        A01(Boolean.valueOf(z));
    }

    public static void A05(boolean z) {
        if (!z) {
            throw new IllegalStateException();
        }
    }
}
