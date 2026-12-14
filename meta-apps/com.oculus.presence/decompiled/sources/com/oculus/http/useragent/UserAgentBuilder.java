package com.oculus.http.useragent;

import X.AnonymousClass001;
import X.AnonymousClass003;
import android.os.Build;
import com.facebook.common.stringformat.StringFormatUtil;
import com.google.common.collect.ImmutableList;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes2.dex */
public class UserAgentBuilder {
    public static final String FB_APP_NAME = "FBAN";
    public static final String FB_APP_VERSION = "FBAV";
    public static final String FB_APP_VERSION_MAP = "FBVM";
    public static final String FB_BRAND = "FBBD";
    public static final String FB_BUILD_VERSION = "FBBV";
    public static final String FB_CARRIER = "FBCR";
    public static final String FB_CPU_ABI = "FBCA";
    public static final String FB_DEVICE = "FBDV";
    public static final String FB_DEVICE_WIDE_STATE = "FBDW";
    public static final String FB_LOCALE = "FBLC";
    public static final String FB_MANUFACTURER = "FBMF";
    public static final String FB_PACKAGE_NAME = "FBPN";
    public static final String FB_SYSTEM_VERSION = "FBSV";
    public static final ImmutableList FIXED_ORDER_KEYS = ImmutableList.A05();
    public static final ImmutableList OPTIONAL_KEYS = ImmutableList.A04();
    public static final ImmutableList OPTIONAL_KEYS_SKIP_IF_NULL = ImmutableList.A03();
    public String mHttpAgent;
    public final Map mProperties;

    public static final String A00(String str) {
        String str2;
        if (str == null || str.isEmpty()) {
            return StringFormatUtil.NULL_STRING;
        }
        int length = str.length();
        StringBuilder A0V = AnonymousClass003.A0V(length);
        for (int i = 0; i < length; i++) {
            char charAt = str.charAt(i);
            if (charAt == '&') {
                str2 = "&amp;";
            } else if (charAt < ' ' || charAt > '~') {
                A0V.append("&#");
                A0V.append(Integer.toString(charAt));
                str2 = ";";
            } else {
                A0V.append(charAt);
            }
            A0V.append(str2);
        }
        return A0V.toString().replace("/", "-").replace(";", "-");
    }

    public UserAgentBuilder() {
        HashMap A11 = AnonymousClass001.A11();
        this.mProperties = A11;
        A11.put(FB_BRAND, Build.BRAND);
        this.mProperties.put(FB_DEVICE, Build.MODEL);
        this.mProperties.put(FB_CARRIER, "");
        this.mProperties.put(FB_MANUFACTURER, Build.MANUFACTURER);
        this.mProperties.put(FB_SYSTEM_VERSION, Build.VERSION.RELEASE);
        this.mProperties.put(FB_CPU_ABI, StringFormatUtil.formatStrLocaleSafe("%s:%s", Build.CPU_ABI, Build.CPU_ABI2));
    }
}
