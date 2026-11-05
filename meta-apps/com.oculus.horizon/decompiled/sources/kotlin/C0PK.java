package kotlin;

import javax.annotation.Nullable;

/* renamed from: X.0PK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0PK {
    public static String A00(@Nullable Object... objArr) {
        String strValueOf = String.valueOf("%s (%s) must be less than size (%s)");
        int length = strValueOf.length();
        int length2 = objArr.length;
        StringBuilder sbA0c = AnonymousClass000.A0c(length + (length2 << 4));
        int i = 0;
        int i2 = 0;
        while (i < length2) {
            int iIndexOf = strValueOf.indexOf("%s", i2);
            if (iIndexOf == -1) {
                break;
            }
            sbA0c.append(strValueOf.substring(i2, iIndexOf));
            sbA0c.append(objArr[i]);
            i2 = iIndexOf + 2;
            i++;
        }
        sbA0c.append(strValueOf.substring(i2));
        if (i < length2) {
            sbA0c.append(" [");
            sbA0c.append(objArr[i]);
            for (int i3 = i + 1; i3 < length2; i3++) {
                sbA0c.append(", ");
                sbA0c.append(objArr[i3]);
            }
            sbA0c.append(']');
        }
        return sbA0c.toString();
    }

    public static void A01(@Nullable Boolean bool) {
        if (bool != null && !bool.booleanValue()) {
            throw new IllegalArgumentException();
        }
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Object;>(TT;Ljava/lang/Object;)TT; */
    public static void A02(@Nullable Object obj, @Nullable Object obj2) {
        if (obj == null) {
            throw AnonymousClass000.A0K(String.valueOf(obj2));
        }
    }

    public static void A03(boolean z) {
        if (!z) {
            throw AnonymousClass000.A0I();
        }
    }
}
