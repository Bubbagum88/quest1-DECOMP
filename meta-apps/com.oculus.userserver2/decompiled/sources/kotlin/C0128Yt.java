package kotlin;

import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* renamed from: X.Yt, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0128Yt {
    public final List<String> A00 = new ArrayList(20);

    public final void A02(String str) {
        int i = 0;
        while (true) {
            List<String> list = this.A00;
            if (i >= list.size()) {
                return;
            }
            if (str.equalsIgnoreCase(C0122Wf.A0E(list, i))) {
                list.remove(i);
                list.remove(i);
                i -= 2;
            }
            i += 2;
        }
    }

    public static C0128Yt A00(Z2 z2) {
        C0128Yt c0128Yt = new C0128Yt();
        Collections.addAll(c0128Yt.A00, z2.A00);
        return c0128Yt;
    }

    public static void A01(String str, String str2) {
        if (str == null) {
            throw AnonymousClass00.A0B("name == null");
        }
        if (str.isEmpty()) {
            throw AnonymousClass00.A08("name is empty");
        }
        int length = str.length();
        for (int i = 0; i < length; i++) {
            char charAt = str.charAt(i);
            if (charAt <= ' ' || charAt >= 127) {
                throw AnonymousClass00.A08(C0122Wf.A0D("Unexpected char %#04x at %d in header name: %s", new Object[]{Integer.valueOf(charAt), Integer.valueOf(i), str}));
            }
        }
        if (str2 == null) {
            throw AnonymousClass00.A0B("value == null");
        }
        int length2 = str2.length();
        for (int i2 = 0; i2 < length2; i2++) {
            char charAt2 = str2.charAt(i2);
            if (charAt2 <= 31) {
                if (charAt2 != '\t') {
                    throw AnonymousClass00.A08(C0122Wf.A0D("Unexpected char %#04x at %d in %s value: %s", new Object[]{Integer.valueOf(charAt2), Integer.valueOf(i2), str, str2}));
                }
            } else {
                if (charAt2 >= 127) {
                    throw AnonymousClass00.A08(C0122Wf.A0D("Unexpected char %#04x at %d in %s value: %s", new Object[]{Integer.valueOf(charAt2), Integer.valueOf(i2), str, str2}));
                }
            }
        }
    }

    public final void A03(String str, String str2) {
        List<String> list = this.A00;
        list.add(str);
        list.add(str2.trim());
    }
}
