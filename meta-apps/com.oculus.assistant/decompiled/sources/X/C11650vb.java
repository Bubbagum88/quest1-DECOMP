package X;

import java.util.Collections;
import java.util.List;

/* renamed from: X.0vb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11650vb {
    public final List A00 = AnonymousClass000.A0S(20);

    public final void A02(String str) {
        int i = 0;
        while (true) {
            List list = this.A00;
            if (i >= list.size()) {
                return;
            }
            if (str.equalsIgnoreCase(C0S9.A0j(list, i))) {
                list.remove(i);
                list.remove(i);
                i -= 2;
            }
            i += 2;
        }
    }

    public static C11650vb A00(C11660vc c11660vc) {
        C11650vb c11650vb = new C11650vb();
        Collections.addAll(c11650vb.A00, c11660vc.A00);
        return c11650vb;
    }

    public static void A01(String str, String str2) {
        if (str == null) {
            throw AnonymousClass000.A0B("name == null");
        }
        if (str.isEmpty()) {
            throw AnonymousClass000.A09("name is empty");
        }
        int length = str.length();
        for (int i = 0; i < length; i++) {
            char charAt = str.charAt(i);
            if (charAt <= ' ' || charAt >= 127) {
                throw AnonymousClass000.A09(C0S9.A0i("Unexpected char %#04x at %d in header name: %s", new Object[]{Integer.valueOf(charAt), Integer.valueOf(i), str}));
            }
        }
        if (str2 == null) {
            throw AnonymousClass000.A0B("value == null");
        }
        int length2 = str2.length();
        for (int i2 = 0; i2 < length2; i2++) {
            char charAt2 = str2.charAt(i2);
            if (charAt2 <= 31) {
                if (charAt2 != '\t') {
                    throw AnonymousClass000.A09(C0S9.A0i("Unexpected char %#04x at %d in %s value: %s", new Object[]{Integer.valueOf(charAt2), Integer.valueOf(i2), str, str2}));
                }
            } else {
                if (charAt2 >= 127) {
                    throw AnonymousClass000.A09(C0S9.A0i("Unexpected char %#04x at %d in %s value: %s", new Object[]{Integer.valueOf(charAt2), Integer.valueOf(i2), str, str2}));
                }
            }
        }
    }

    public final void A03(String str, String str2) {
        List list = this.A00;
        list.add(str);
        list.add(str2.trim());
    }
}
