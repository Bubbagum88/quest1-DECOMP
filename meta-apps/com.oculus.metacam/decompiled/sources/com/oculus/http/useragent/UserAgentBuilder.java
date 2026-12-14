package com.oculus.http.useragent;

import android.content.Context;
import android.os.Build;
import androidx.annotation.VisibleForTesting;
import com.facebook.common.stringformat.StringFormatUtil;
import com.google.common.base.Strings;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ObjectArrays;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public class UserAgentBuilder {
    public static final ImmutableList<String> FIXED_ORDER_KEYS;
    public static final ImmutableList<String> OPTIONAL_KEYS;
    public static final ImmutableList<String> OPTIONAL_KEYS_SKIP_IF_NULL;
    public String mHttpAgent;
    public final Map<String, String> mProperties;

    static {
        Object[] objArr = {"FBAN", "FBAV", "FBDV", "FBCR", "FBLC", "FBSV"};
        ObjectArrays.checkElementsNotNull(objArr);
        FIXED_ORDER_KEYS = ImmutableList.asImmutableList(objArr, 6);
        Object[] objArr2 = {"FBBD", "FBBV", "FBCA", "FBMF", "FBPN"};
        ObjectArrays.checkElementsNotNull(objArr2);
        OPTIONAL_KEYS = ImmutableList.asImmutableList(objArr2, 5);
        OPTIONAL_KEYS_SKIP_IF_NULL = ImmutableList.of("FBDW", "FBVM");
    }

    public UserAgentBuilder(Context context) {
        HashMap hashMap = new HashMap();
        this.mProperties = hashMap;
        hashMap.put("FBBD", Build.BRAND);
        this.mProperties.put("FBDV", Build.MODEL);
        this.mProperties.put("FBCR", "");
        this.mProperties.put("FBMF", Build.MANUFACTURER);
        this.mProperties.put("FBSV", Build.VERSION.RELEASE);
        this.mProperties.put("FBCA", StringFormatUtil.formatStrLocaleSafe("%s:%s", Build.CPU_ABI, Build.CPU_ABI2));
    }

    @VisibleForTesting
    public String sanitize(String str) {
        String str2;
        if (Strings.isNullOrEmpty(str)) {
            return "null";
        }
        if (str != null) {
            int length = str.length();
            StringBuilder sb = new StringBuilder(length);
            for (int i = 0; i < length; i++) {
                char charAt = str.charAt(i);
                if (charAt == '&') {
                    sb.append("&amp;");
                } else if (charAt >= ' ' && charAt <= '~') {
                    sb.append(charAt);
                } else {
                    sb.append("&#");
                    sb.append(Integer.toString(charAt));
                    sb.append(";");
                }
            }
            str2 = sb.toString();
        } else {
            str2 = "";
        }
        return str2.replace("/", "-").replace(";", "-");
    }
}
