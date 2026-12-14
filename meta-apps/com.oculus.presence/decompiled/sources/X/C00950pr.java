package X;

import java.util.List;

/* renamed from: X.0pr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00950pr {
    public final List A00 = AnonymousClass000.A0w(20);

    public final void A02(String str) {
        int i = 0;
        while (true) {
            List list = this.A00;
            if (i >= list.size()) {
                return;
            }
            if (str.equalsIgnoreCase(AnonymousClass002.A0t(list, i))) {
                list.remove(i);
                list.remove(i);
                i -= 2;
            }
            i += 2;
        }
    }

    public static void A00(String str, String str2) {
        if (str == null) {
            throw AnonymousClass001.A0l("name == null");
        }
        if (str.isEmpty()) {
            throw AnonymousClass000.A0X("name is empty");
        }
        int length = str.length();
        for (int i = 0; i < length; i++) {
            char charAt = str.charAt(i);
            if (charAt <= ' ' || charAt >= 127) {
                throw AnonymousClass000.A0X(AnonymousClass002.A0s("Unexpected char %#04x at %d in header name: %s", new Object[]{Integer.valueOf(charAt), Integer.valueOf(i), str}));
            }
        }
        if (str2 == null) {
            throw AnonymousClass001.A0l("value == null");
        }
        int length2 = str2.length();
        for (int i2 = 0; i2 < length2; i2++) {
            char charAt2 = str2.charAt(i2);
            if (charAt2 <= 31) {
                if (charAt2 != '\t') {
                    throw AnonymousClass000.A0X(AnonymousClass002.A0s("Unexpected char %#04x at %d in %s value: %s", new Object[]{Integer.valueOf(charAt2), Integer.valueOf(i2), str, str2}));
                }
            } else {
                if (charAt2 >= 127) {
                    throw AnonymousClass000.A0X(AnonymousClass002.A0s("Unexpected char %#04x at %d in %s value: %s", new Object[]{Integer.valueOf(charAt2), Integer.valueOf(i2), str, str2}));
                }
            }
        }
    }

    public final void A03(String str, String str2) {
        List list = this.A00;
        list.add(str);
        list.add(str2.trim());
    }

    public static void A01(String str, String str2, C00950pr c00950pr) {
        A00(str, str2);
        c00950pr.A02(str);
        c00950pr.A03(str, str2);
    }
}
