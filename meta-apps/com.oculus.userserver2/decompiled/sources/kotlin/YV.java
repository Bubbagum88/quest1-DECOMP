package kotlin;

import java.util.List;

/* loaded from: classes2.dex */
public final class YV {
    public final String A00;
    public final String A01;
    public final String A02;
    public final aK A03;

    public static void A00(String str, List list, String[] strArr) {
        list.add(new YV(str, strArr[0]));
    }

    public final boolean equals(Object obj) {
        if (obj instanceof YV) {
            YV yv = (YV) obj;
            if (this.A02.equals(yv.A02) && this.A01.equals(yv.A01) && this.A03.equals(yv.A03)) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return ((((527 + this.A02.hashCode()) * 31) + this.A01.hashCode()) * 31) + this.A03.hashCode();
    }

    public final String toString() {
        return C0Z.A02(this.A01, this.A03.A08());
    }

    public YV(String str, String str2) {
        String str3;
        int i;
        this.A02 = str;
        boolean startsWith = str.startsWith("*.");
        StringBuilder A0K = AnonymousClass00.A0K();
        if (startsWith) {
            A0K.append("http://");
            str = str.substring(2);
        } else {
            A0K.append("http://");
        }
        String A0G = AnonymousClass00.A0G(str, A0K);
        C0152aN c0152aN = new C0152aN();
        this.A00 = (c0152aN.A02(A0G, null) == AnonymousClass02.A00 ? c0152aN.A03() : null).A02;
        if (str2.startsWith("sha1/")) {
            this.A01 = "sha1/";
            i = 5;
        } else {
            if (!str2.startsWith("sha256/")) {
                str3 = "pins must start with 'sha256/' or 'sha1/': ";
                throw C0122Wf.A08(str3, str2);
            }
            this.A01 = "sha256/";
            i = 7;
        }
        aK A02 = aK.A02(str2.substring(i));
        this.A03 = A02;
        if (A02 != null) {
            return;
        }
        str3 = "pins must be base64: ";
        throw C0122Wf.A08(str3, str2);
    }
}
