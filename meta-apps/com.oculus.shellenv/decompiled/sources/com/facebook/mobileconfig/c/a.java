package com.facebook.mobileconfig.c;

import com.facebook.soloader.a.b;
import com.facebook.soloader.n;

/* loaded from: classes.dex */
public class a implements b {
    public static boolean a(String str) {
        if (str.isEmpty()) {
            return false;
        }
        if (str.startsWith("_")) {
            for (char c : str.substring(1).toCharArray()) {
                if (!Character.isDigit(c)) {
                    return false;
                }
            }
            return true;
        }
        for (char c2 : str.substring(0).toCharArray()) {
            if (!Character.isDigit(c2)) {
                return false;
            }
        }
        return true;
    }

    public static boolean b(String str) {
        if (str.isEmpty()) {
            return false;
        }
        if (str.startsWith("_")) {
            for (char c : str.substring(1).toCharArray()) {
                if (!Character.isDigit(c)) {
                    return false;
                }
            }
            return true;
        }
        for (char c2 : str.substring(0).toCharArray()) {
            if (!Character.isDigit(c2)) {
                return false;
            }
        }
        return true;
    }

    @Override // com.facebook.soloader.a.b
    public boolean a(String str, int i) {
        return n.a(str, ((i & 1) != 0 ? 16 : 0) | 0);
    }
}
