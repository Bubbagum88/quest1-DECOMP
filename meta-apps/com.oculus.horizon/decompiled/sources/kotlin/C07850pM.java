package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0pM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07850pM {
    public static Map<String, String> A01(String... strArr) {
        int length = strArr.length;
        if (length % 2 != 0) {
            throw AnonymousClass000.A0H("Map must have an even (or zero) number of parameters");
        }
        HashMap mapA0l = AnonymousClass000.A0l();
        for (int i = 0; i < length; i += 2) {
            String str = strArr[i];
            if (str == null) {
                str = "";
            }
            String str2 = strArr[i + 1];
            if (str2 == null) {
                str2 = "";
            }
            mapA0l.put(str, str2);
        }
        return mapA0l;
    }

    public static String A00(long j) {
        Object[] objArrA08 = AnonymousClass001.A08();
        objArrA08[0] = Double.valueOf(j / 1000.0d);
        return String.format(null, "%.3f", objArrA08);
    }
}
