package kotlin;

import java.util.List;

/* renamed from: X.0ew, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04540ew {
    public final List<String> A00 = AnonymousClass000.A0k(20);

    public final void A01(String str) {
        int i = 0;
        while (true) {
            List<String> list = this.A00;
            if (i >= list.size()) {
                return;
            }
            if (str.equalsIgnoreCase(list.get(i))) {
                list.remove(i);
                list.remove(i);
                i -= 2;
            }
            i += 2;
        }
    }

    public static void A00(String str, String str2) {
        if (str == null) {
            throw AnonymousClass000.A0K("name == null");
        }
        if (str.isEmpty()) {
            throw AnonymousClass000.A0H("name is empty");
        }
        int length = str.length();
        for (int i = 0; i < length; i++) {
            char cCharAt = str.charAt(i);
            if (cCharAt <= ' ' || cCharAt >= 127) {
                Object[] objArr = new Object[3];
                AnonymousClass000.A1G(objArr, cCharAt, 0);
                AnonymousClass000.A1G(objArr, i, 1);
                objArr[2] = str;
                throw AnonymousClass000.A0H(AnonymousClass000.A0W("Unexpected char %#04x at %d in header name: %s", objArr));
            }
        }
        if (str2 == null) {
            throw AnonymousClass000.A0K("value == null");
        }
        int length2 = str2.length();
        for (int i2 = 0; i2 < length2; i2++) {
            char cCharAt2 = str2.charAt(i2);
            if (cCharAt2 <= 31) {
                if (cCharAt2 != '\t') {
                    Object[] objArr2 = new Object[4];
                    AnonymousClass000.A1G(objArr2, cCharAt2, 0);
                    AnonymousClass000.A1G(objArr2, i2, 1);
                    objArr2[2] = str;
                    objArr2[3] = str2;
                    throw AnonymousClass000.A0H(AnonymousClass000.A0W("Unexpected char %#04x at %d in %s value: %s", objArr2));
                }
            } else {
                if (cCharAt2 >= 127) {
                    Object[] objArr22 = new Object[4];
                    AnonymousClass000.A1G(objArr22, cCharAt2, 0);
                    AnonymousClass000.A1G(objArr22, i2, 1);
                    objArr22[2] = str;
                    objArr22[3] = str2;
                    throw AnonymousClass000.A0H(AnonymousClass000.A0W("Unexpected char %#04x at %d in %s value: %s", objArr22));
                }
            }
        }
    }

    public final void A02(String str, String str2) {
        List<String> list = this.A00;
        list.add(str);
        list.add(str2.trim());
    }
}
