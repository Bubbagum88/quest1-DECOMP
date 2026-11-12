package kotlin;

import java.util.List;

/* renamed from: X.1g7, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1g7 {
    public final String A00;
    public final String A01;
    public final String A02;
    public final C0YJ A03;

    public static void A00(String str, List list, String[] strArr) {
        list.add(new C1g7(str, strArr[0]));
    }

    public final boolean equals(Object obj) {
        if (obj instanceof C1g7) {
            C1g7 c1g7 = (C1g7) obj;
            if (this.A02.equals(c1g7.A02) && this.A01.equals(c1g7.A01) && this.A03.equals(c1g7.A03)) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return C04780kz.A05(this.A01, (527 + this.A02.hashCode()) * 31) + this.A03.hashCode();
    }

    public final String toString() {
        return AnonymousClass008.A06(this.A01, this.A03.A08());
    }

    public C1g7(String str, String str2) {
        String str3;
        int i;
        this.A02 = str;
        boolean zStartsWith = str.startsWith("*.");
        StringBuilder sbA0U = AnonymousClass000.A0U();
        if (zStartsWith) {
            sbA0U.append("http://");
            str = str.substring(2);
        } else {
            sbA0U.append("http://");
        }
        String strA0Q = AnonymousClass000.A0Q(str, sbA0U);
        C06601fU c06601fU = new C06601fU();
        this.A00 = (c06601fU.A02(strA0Q, null) == AnonymousClass003.A00 ? c06601fU.A03() : null).A02;
        if (str2.startsWith("sha1/")) {
            this.A01 = "sha1/";
            i = 5;
        } else {
            if (!str2.startsWith("sha256/")) {
                str3 = "pins must start with 'sha256/' or 'sha1/': ";
                throw C04780kz.A0h(str3, str2);
            }
            this.A01 = "sha256/";
            i = 7;
        }
        C0YJ c0yjA02 = C0YJ.A02(str2.substring(i));
        this.A03 = c0yjA02;
        if (c0yjA02 != null) {
            return;
        }
        str3 = "pins must be base64: ";
        throw C04780kz.A0h(str3, str2);
    }
}
