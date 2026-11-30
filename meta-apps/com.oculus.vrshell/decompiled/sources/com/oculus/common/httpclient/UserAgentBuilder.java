package com.oculus.common.httpclient;

import android.os.Build;
import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class UserAgentBuilder {
    static final List<String> FIXED_ORDER_KEYS = Collections.unmodifiableList(Arrays.asList("FBAN", "FBAV", "FBDV", "FBCR", "FBLC", "FBSV"));
    static final List<String> OPTIONAL_KEYS = Collections.unmodifiableList(Arrays.asList("FBBR", "FBBD", "FBBV", "FBCA", "FBMF", "FBPN"));
    String mHttpAgent;
    final Map<String, String> mProperties = new HashMap();

    UserAgentBuilder() {
        this.mProperties.put("FBBR", Build.BOARD);
        this.mProperties.put("FBBD", Build.BRAND);
        this.mProperties.put("FBDV", Build.MODEL);
        this.mProperties.put("FBMF", Build.MANUFACTURER);
        this.mProperties.put("FBSV", Build.VERSION.RELEASE);
        this.mProperties.put("FBCA", String.format(null, "%s:%s", Build.CPU_ABI, Build.CPU_ABI2));
    }

    final String sanitize(String str) {
        return (TextUtils.isEmpty(str) || str == null) ? "null" : xmlEncodeNonLatin(str).replace("/", "-").replace(";", "-");
    }

    private static String xmlEncodeNonLatin(String str) {
        if (str == null) {
            return "";
        }
        StringBuilder sb = new StringBuilder(str.length());
        for (int i = 0; i < str.length(); i++) {
            char cCharAt = str.charAt(i);
            if (cCharAt == '&') {
                sb.append("&amp;");
            } else if (cCharAt >= ' ' && cCharAt <= '~') {
                sb.append(cCharAt);
            } else {
                sb.append("&#");
                sb.append(Integer.toString(cCharAt));
                sb.append(";");
            }
        }
        return sb.toString();
    }
}
