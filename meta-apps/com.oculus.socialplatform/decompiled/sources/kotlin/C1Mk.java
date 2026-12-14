package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1Mk, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Mk {
    public static Map<String, String> A00(String... strArr) {
        int length = strArr.length;
        if (length % 2 != 0) {
            throw AnonymousClass001.A0M("Map must have an even (or zero) number of parameters");
        }
        HashMap A0p = AnonymousClass001.A0p();
        for (int i = 0; i < length; i += 2) {
            String str = strArr[i];
            if (str == null) {
                str = "";
            }
            String str2 = strArr[i + 1];
            if (str2 == null) {
                str2 = "";
            }
            A0p.put(str, str2);
        }
        return A0p;
    }
}
