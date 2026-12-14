package com.oculus.http.useragent;

import X.AnonymousClass000;
import X.C06910gm;
import X.C0Y8;
import android.content.Context;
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

    private String xmlEncodeNonLatin(String str) {
        String str2;
        if (str == null) {
            return "";
        }
        int length = str.length();
        StringBuilder sb = new StringBuilder(length);
        for (int i = 0; i < length; i++) {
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

    public String sanitize(String str) {
        return (str == null || str.isEmpty()) ? "null" : xmlEncodeNonLatin(str).replace("/", "-").replace(";", "-");
    }

    public UserAgentBuilder setAppName(String str) {
        this.mProperties.put(FB_APP_NAME, str);
        return this;
    }

    public UserAgentBuilder setAppVersion(String str) {
        this.mProperties.put(FB_APP_VERSION, str);
        return this;
    }

    public UserAgentBuilder setBuildVersion(String str) {
        this.mProperties.put(FB_BUILD_VERSION, str);
        return this;
    }

    public UserAgentBuilder setDeviceWideState(String str) {
        this.mProperties.put(FB_DEVICE_WIDE_STATE, str);
        return this;
    }

    public UserAgentBuilder setHttpAgent(String str) {
        this.mHttpAgent = str;
        return this;
    }

    public UserAgentBuilder setLocale(String str) {
        this.mProperties.put(FB_LOCALE, str);
        return this;
    }

    public UserAgentBuilder setPackageName(String str) {
        this.mProperties.put(FB_PACKAGE_NAME, str);
        return this;
    }

    public UserAgentBuilder setUserAgentAppVersionMap(String str) {
        this.mProperties.put(FB_APP_VERSION_MAP, str);
        return this;
    }

    public UserAgentBuilder(Context context) {
        HashMap A0j = AnonymousClass000.A0j();
        this.mProperties = A0j;
        A0j.put(FB_BRAND, Build.BRAND);
        A0j.put(FB_DEVICE, Build.MODEL);
        A0j.put(FB_CARRIER, "");
        A0j.put(FB_MANUFACTURER, Build.MANUFACTURER);
        A0j.put(FB_SYSTEM_VERSION, Build.VERSION.RELEASE);
        A0j.put(FB_CPU_ABI, StringFormatUtil.formatStrLocaleSafe("%s:%s", Build.CPU_ABI, Build.CPU_ABI2));
    }

    public String build() {
        StringBuilder A0e = AnonymousClass000.A0e();
        A0e.append(this.mHttpAgent);
        A0e.append(" [");
        C0Y8 it = FIXED_ORDER_KEYS.iterator();
        while (it.hasNext()) {
            Object next = it.next();
            this.mProperties.get(next);
            C06910gm.A18(this, next, A0e);
        }
        C0Y8 it2 = OPTIONAL_KEYS.iterator();
        while (it2.hasNext()) {
            C06910gm.A18(this, it2.next(), A0e);
        }
        C0Y8 it3 = OPTIONAL_KEYS_SKIP_IF_NULL.iterator();
        while (it3.hasNext()) {
            Object next2 = it3.next();
            if (this.mProperties.get(next2) != null) {
                C06910gm.A18(this, next2, A0e);
            }
        }
        return AnonymousClass000.A0P("]", A0e);
    }
}
