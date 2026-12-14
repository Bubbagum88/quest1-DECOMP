package com.oculus.e;

import android.os.Build;
import android.text.TextUtils;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public final class d implements b {
    private static final List a = Collections.unmodifiableList(Arrays.asList("FBAN", "FBAV", "FBDV", "FBCR", "FBLC", "FBSV"));
    private static final List b = Collections.unmodifiableList(Arrays.asList("FBBR", "FBBD", "FBBV", "FBCA", "FBMF", "FBPN"));
    private final Map c = new HashMap();
    private String d;

    public d() {
        this.c.put("FBBR", Build.BOARD);
        this.c.put("FBBD", Build.BRAND);
        this.c.put("FBDV", Build.MODEL);
        this.c.put("FBMF", Build.MANUFACTURER);
        this.c.put("FBSV", Build.VERSION.RELEASE);
        this.c.put("FBCA", String.format(null, "%s:%s", Build.CPU_ABI, Build.CPU_ABI2));
    }

    public static d a() {
        return new d();
    }

    private String a(String str) {
        return (TextUtils.isEmpty(str) || str == null) ? "null" : b(str).replace("/", "-").replace(";", "-");
    }

    private static String b(String str) {
        String str2;
        if (str == null) {
            return com.oculus.d.a.a.e;
        }
        StringBuilder sb = new StringBuilder(str.length());
        for (int i = 0; i < str.length(); i++) {
            char charAt = str.charAt(i);
            if (charAt == '&') {
                str2 = "&amp;";
            } else if (charAt < ' ' || charAt > '~') {
                sb.append("&#");
                sb.append(Integer.toString(charAt));
                str2 = ";";
            } else {
                sb.append(charAt);
            }
            sb.append(str2);
        }
        return sb.toString();
    }

    @Override // com.oculus.e.b
    public final String a(String str, String str2, String str3, String str4, String str5, String str6) {
        this.d = str;
        this.c.put("FBAN", str2);
        this.c.put("FBAV", str3);
        this.c.put("FBBV", str5);
        this.c.put("FBLC", str6);
        this.c.put("FBPN", str4);
        StringBuilder sb = new StringBuilder();
        sb.append(this.d);
        sb.append(" [");
        for (String str7 : a) {
            sb.append(String.format(null, "%s/%s;", str7, a((String) this.c.get(str7))));
        }
        for (String str8 : b) {
            sb.append(String.format(null, "%s/%s;", str8, a((String) this.c.get(str8))));
        }
        sb.append("]");
        return sb.toString();
    }
}
