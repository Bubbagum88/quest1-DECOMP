package X;

import java.util.ArrayList;
import java.util.List;

/* renamed from: X.1K4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1K4 {
    public final List<String> A00 = new ArrayList(20);

    public final String A00(String str) {
        List<String> list = this.A00;
        int size = list.size();
        do {
            size -= 2;
            if (size < 0) {
                return null;
            }
        } while (!str.equalsIgnoreCase(list.get(size)));
        return list.get(size + 1);
    }

    public final void A01(String str) {
        int iIndexOf = str.indexOf(":", 1);
        if (iIndexOf != -1) {
            A04(str.substring(0, iIndexOf), str.substring(iIndexOf + 1));
            return;
        }
        if (str.startsWith(":")) {
            str = str.substring(1);
        }
        A04("", str);
    }

    public final void A02(String str) {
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

    public final void A03(String str, String str2) {
        C1K1.A01(str);
        C1K1.A02(str2, str);
        A04(str, str2);
    }

    public final void A04(String str, String str2) {
        List<String> list = this.A00;
        list.add(str);
        list.add(str2.trim());
    }

    public final void A05(String str, String str2) {
        C1K1.A01(str);
        C1K1.A02(str2, str);
        A02(str);
        A04(str, str2);
    }
}
