package com.oculus.util;

import X.AnonymousClass000;

/* loaded from: classes2.dex */
public class StringUtil {
    public static String capitalize(String str) {
        int length;
        if (str == null || (length = str.length()) == 0) {
            return "";
        }
        if (length == 1) {
            return str.toUpperCase();
        }
        char charAt = str.charAt(0);
        if (Character.isUpperCase(charAt)) {
            return str;
        }
        StringBuilder A0e = AnonymousClass000.A0e();
        A0e.append(Character.toUpperCase(charAt));
        return AnonymousClass000.A0P(str.substring(1), A0e);
    }
}
