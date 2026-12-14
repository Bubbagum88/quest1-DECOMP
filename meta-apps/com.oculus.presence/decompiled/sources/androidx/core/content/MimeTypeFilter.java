package androidx.core.content;

import X.AnonymousClass000;
import X.AnonymousClass002;
import java.util.ArrayList;

/* loaded from: classes.dex */
public final class MimeTypeFilter {
    public static String matches(String str, String[] strArr) {
        if (str != null) {
            String[] split = str.split("/");
            for (String str2 : strArr) {
                if (mimeTypeAgainstFilter(split, str2.split("/"))) {
                    return str2;
                }
            }
        }
        return null;
    }

    public static String[] matchesMany(String[] strArr, String str) {
        if (strArr == null) {
            return new String[0];
        }
        ArrayList A0v = AnonymousClass000.A0v();
        String[] split = str.split("/");
        for (String str2 : strArr) {
            if (mimeTypeAgainstFilter(str2.split("/"), split)) {
                A0v.add(str2);
            }
        }
        return AnonymousClass002.A1b(A0v);
    }

    public static boolean mimeTypeAgainstFilter(String[] strArr, String[] strArr2) {
        String str;
        if (strArr2.length == 2) {
            String str2 = strArr2[0];
            if (!str2.isEmpty()) {
                String str3 = strArr2[1];
                if (!str3.isEmpty()) {
                    if (strArr.length == 2 && ("*".equals(str2) || str2.equals(strArr[0]))) {
                        return "*".equals(str3) || str3.equals(strArr[1]);
                    }
                    return false;
                }
            }
            str = "Ill-formatted MIME type filter. Type or subtype empty.";
        } else {
            str = "Ill-formatted MIME type filter. Must be type/subtype.";
        }
        throw AnonymousClass000.A0X(str);
    }

    public static boolean matches(String str, String str2) {
        if (str == null) {
            return false;
        }
        return mimeTypeAgainstFilter(str.split("/"), str2.split("/"));
    }

    public static String matches(String[] strArr, String str) {
        if (strArr != null) {
            String[] split = str.split("/");
            for (String str2 : strArr) {
                if (mimeTypeAgainstFilter(str2.split("/"), split)) {
                    return str2;
                }
            }
        }
        return null;
    }
}
