package X;

import java.util.List;

/* renamed from: X.19L, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C19L {
    public static void A00(String str, String str2, List list, List list2) {
        if (str == null) {
            throw new NullPointerException("name == null");
        }
        if (str2 == null) {
            throw new NullPointerException("value == null");
        }
        list.add(C25751Kw.A02(str, " \"':;<=>@[]^`{}|/\\?#&!$(),~", 0, str.length(), false, false, true, true));
        list2.add(C25751Kw.A02(str2, " \"':;<=>@[]^`{}|/\\?#&!$(),~", 0, str2.length(), false, false, true, true));
    }
}
