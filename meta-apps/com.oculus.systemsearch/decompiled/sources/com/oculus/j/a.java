package com.oculus.j;

/* loaded from: classes.dex */
public final class a {
    public static String a(String str) {
        if (str == null || str.length() == 0) {
            return com.oculus.d.a.a.e;
        }
        if (str.length() == 1) {
            return str.toUpperCase();
        }
        char charAt = str.charAt(0);
        if (Character.isUpperCase(charAt)) {
            return str;
        }
        return Character.toUpperCase(charAt) + str.substring(1);
    }
}
