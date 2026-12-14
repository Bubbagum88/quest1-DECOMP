package com.oculus.http.useragent;

import android.content.Context;
import android.os.Build;
import androidx.annotation.VisibleForTesting;
import com.facebook.common.stringformat.StringFormatUtil;
import com.google.common.base.Platform;
import com.google.common.collect.ImmutableList;
import java.util.HashMap;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C06O;
import kotlin.C1Gd;
import org.apache.commons.cli.HelpFormatter;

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
    public static final String FB_LOCALE = "FBLC";
    public static final String FB_MANUFACTURER = "FBMF";
    public static final String FB_PACKAGE_NAME = "FBPN";
    public static final String FB_SYSTEM_VERSION = "FBSV";
    public String mHttpAgent;
    public final Map<String, String> mProperties;
    public static final ImmutableList<String> FIXED_ORDER_KEYS = ImmutableList.A04();
    public static final ImmutableList<String> OPTIONAL_KEYS = ImmutableList.A03();
    public static final String FB_DEVICE_WIDE_STATE = "FBDW";
    public static final ImmutableList<String> OPTIONAL_KEYS_SKIP_IF_NULL = ImmutableList.A07(FB_DEVICE_WIDE_STATE, "FBVM");

    private String xmlEncodeNonLatin(String str) {
        String str2;
        if (str == null) {
            return "";
        }
        int length = str.length();
        StringBuilder A06 = AnonymousClass002.A06(length);
        for (int i = 0; i < length; i++) {
            char charAt = str.charAt(i);
            if (charAt == '&') {
                str2 = "&amp;";
            } else if (charAt < ' ' || charAt > '~') {
                A06.append("&#");
                A06.append(Integer.toString(charAt));
                str2 = ";";
            } else {
                A06.append(charAt);
            }
            A06.append(str2);
        }
        return A06.toString();
    }

    public UserAgentBuilder setAppName(String str) {
        this.mProperties.put("FBAN", str);
        return this;
    }

    public UserAgentBuilder setAppVersion(String str) {
        this.mProperties.put("FBAV", str);
        return this;
    }

    public UserAgentBuilder setBuildVersion(String str) {
        this.mProperties.put("FBBV", str);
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
        this.mProperties.put("FBLC", str);
        return this;
    }

    public UserAgentBuilder setPackageName(String str) {
        this.mProperties.put("FBPN", str);
        return this;
    }

    public UserAgentBuilder setUserAgentAppVersionMap(String str) {
        this.mProperties.put("FBVM", str);
        return this;
    }

    public UserAgentBuilder(Context context) {
        HashMap A0p = AnonymousClass001.A0p();
        this.mProperties = A0p;
        A0p.put("FBBD", Build.BRAND);
        A0p.put("FBDV", Build.MODEL);
        A0p.put("FBCR", "");
        A0p.put("FBMF", Build.MANUFACTURER);
        A0p.put("FBSV", Build.VERSION.RELEASE);
        A0p.put("FBCA", StringFormatUtil.formatStrLocaleSafe("%s:%s", Build.CPU_ABI, Build.CPU_ABI2));
    }

    public String build() {
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(this.mHttpAgent);
        A0g.append(" [");
        C06O<String> it = FIXED_ORDER_KEYS.iterator();
        while (it.hasNext()) {
            String next = it.next();
            this.mProperties.get(next);
            C1Gd.A1G(this, next, A0g);
        }
        C06O<String> it2 = OPTIONAL_KEYS.iterator();
        while (it2.hasNext()) {
            C1Gd.A1G(this, it2.next(), A0g);
        }
        C06O<String> it3 = OPTIONAL_KEYS_SKIP_IF_NULL.iterator();
        while (it3.hasNext()) {
            String next2 = it3.next();
            if (this.mProperties.get(next2) != null) {
                C1Gd.A1G(this, next2, A0g);
            }
        }
        return AnonymousClass001.A0Z("]", A0g);
    }

    @VisibleForTesting
    public String sanitize(String str) {
        return Platform.stringIsNullOrEmpty(str) ? "null" : xmlEncodeNonLatin(str).replace("/", HelpFormatter.DEFAULT_OPT_PREFIX).replace(";", HelpFormatter.DEFAULT_OPT_PREFIX);
    }
}
