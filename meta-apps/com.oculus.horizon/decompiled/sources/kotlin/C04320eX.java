package kotlin;

import java.util.List;

/* renamed from: X.0eX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04320eX {
    public final String A00;
    public final String A01;
    public final String A02;
    public final C05060gd A03;

    public static void A00(String str, List list, String[] strArr) {
        list.add(new C04320eX(str, strArr[0]));
    }

    public final boolean equals(Object obj) {
        if (obj instanceof C04320eX) {
            C04320eX c04320eX = (C04320eX) obj;
            if (this.A02.equals(c04320eX.A02) && this.A01.equals(c04320eX.A01) && this.A03.equals(c04320eX.A03)) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return ((((527 + this.A02.hashCode()) * 31) + this.A01.hashCode()) * 31) + this.A03.hashCode();
    }

    public final String toString() {
        return AnonymousClass000.A0U(this.A03.A08(), AnonymousClass000.A0e(this.A01));
    }

    public C04320eX(String str, String str2) {
        String str3;
        int i;
        this.A02 = str;
        boolean zStartsWith = str.startsWith("*.");
        StringBuilder sbA0b = AnonymousClass000.A0b();
        if (zStartsWith) {
            sbA0b.append("http://");
            str = str.substring(2);
        } else {
            sbA0b.append("http://");
        }
        String strA0U = AnonymousClass000.A0U(str, sbA0b);
        C0f2 c0f2 = new C0f2();
        this.A00 = (c0f2.A03(strA0U, null) == AnonymousClass004.A00 ? c0f2.A04() : null).A02;
        if (str2.startsWith("sha1/")) {
            this.A01 = "sha1/";
            i = 5;
        } else {
            if (!str2.startsWith("sha256/")) {
                str3 = "pins must start with 'sha256/' or 'sha1/': ";
                throw AnonymousClass000.A0H(AnonymousClass000.A0U(str2, AnonymousClass000.A0e(str3)));
            }
            this.A01 = "sha256/";
            i = 7;
        }
        C05060gd c05060gdA02 = C05060gd.A02(str2.substring(i));
        this.A03 = c05060gdA02;
        if (c05060gdA02 != null) {
            return;
        }
        str3 = "pins must be base64: ";
        throw AnonymousClass000.A0H(AnonymousClass000.A0U(str2, AnonymousClass000.A0e(str3)));
    }
}
