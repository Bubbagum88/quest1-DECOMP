package X;

import java.util.HashSet;

/* renamed from: X.0Kk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02230Kk {
    public int A00;
    public C0Kj A01;
    public HashSet A02;
    public String[] A03;

    public C02230Kk(String[] strArr, int i) {
        String str;
        int length = strArr.length;
        if (length < 3) {
            str = "Annotation conditions should have at least 3 elements";
        } else {
            if (i >= 0) {
                String str2 = strArr[1];
                if (str2.equals("any")) {
                    this.A01 = new C0Kj() { // from class: X.0RU
                        @Override // X.C0Kj
                        public final boolean A2M(HashSet hashSet, String[] strArr2) {
                            for (String str3 : strArr2) {
                                if (hashSet.contains(str3)) {
                                    return true;
                                }
                            }
                            return false;
                        }
                    };
                } else if (str2.equals("all")) {
                    this.A01 = new C0Kj() { // from class: X.0RV
                        @Override // X.C0Kj
                        public final boolean A2M(HashSet hashSet, String[] strArr2) {
                            for (String str3 : strArr2) {
                                if (!hashSet.contains(str3)) {
                                    return false;
                                }
                            }
                            return true;
                        }
                    };
                } else {
                    str = C000200j.A0H("'", str2, "' is not a valid operation");
                }
                int i2 = length - 2;
                String[] strArr2 = new String[i2];
                this.A03 = strArr2;
                for (int i3 = 0; i3 < i2; i3++) {
                    strArr2[i3] = strArr[i3 + 2];
                }
                this.A02 = AnonymousClass001.A0R();
                this.A00 = i;
                return;
            }
            str = C000200j.A0C("Fallback sampling rate < 0: ", i);
        }
        throw AnonymousClass000.A0E(str);
    }
}
