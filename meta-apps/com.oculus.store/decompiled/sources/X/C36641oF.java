package X;

import java.util.Iterator;
import java.util.Map;

/* renamed from: X.1oF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36641oF {
    public Map<String, String> A00 = AnonymousClass000.A0w();

    public final String A00(String str) {
        if (str == null || str.isEmpty()) {
            return null;
        }
        int i = AbstractC36541o3.A00;
        String lowerCase = str.indexOf(46) > 0 ? str.substring(str.lastIndexOf(".") + 1, str.length()).toLowerCase() : "";
        Iterator itA10 = AnonymousClass002.A10(this.A00);
        while (itA10.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
            if (((String) entryA0x.getValue()).equalsIgnoreCase(lowerCase)) {
                return AnonymousClass001.A0m(entryA0x);
            }
        }
        return null;
    }

    public final void A01(String str, String str2) {
        Map<String, String> map = this.A00;
        if (map.containsKey(str)) {
            return;
        }
        map.put(str, str2);
    }

    public final boolean A02(String str) {
        if (str == null || str.isEmpty()) {
            return false;
        }
        int i = AbstractC36541o3.A00;
        String lowerCase = str.indexOf(46) > 0 ? str.substring(str.lastIndexOf(".") + 1, str.length()).toLowerCase() : "";
        Iterator itA11 = AnonymousClass002.A11(this.A00);
        while (itA11.hasNext()) {
            if (AnonymousClass001.A0k(itA11).equals(lowerCase)) {
                return true;
            }
        }
        return false;
    }
}
