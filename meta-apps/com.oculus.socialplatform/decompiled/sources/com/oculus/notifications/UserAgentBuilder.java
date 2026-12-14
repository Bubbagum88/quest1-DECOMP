package com.oculus.notifications;

import android.content.Context;
import android.os.Build;
import android.text.TextUtils;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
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
    public static final List<String> FIXED_ORDER_KEYS = Collections.unmodifiableList(Arrays.asList("FBAN", "FBAV", "FBDV", "FBCR", "FBLC", "FBSV"));
    public static final String FB_BOARD = "FBBR";
    public static final List<String> OPTIONAL_KEYS = Collections.unmodifiableList(Arrays.asList(FB_BOARD, "FBBD", "FBBV", "FBCA", "FBMF", "FBPN"));
    public static final List<String> OPTIONAL_KEYS_SKIP_IF_NULL = Collections.unmodifiableList(C1Gd.A0v("FBVM"));

    public static UserAgentBuilder newBuilder() {
        return new UserAgentBuilder();
    }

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

    public String build(Context context, String str, String str2, String str3, String str4, String str5, String str6) {
        this.mHttpAgent = str;
        setAppName(str2);
        setAppVersion(str3);
        setBuildVersion(str5);
        setLocale(str6);
        setPackageName(str4);
        return build();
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

    public UserAgentBuilder setCarrier(String str) {
        this.mProperties.put("FBCR", str);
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

    public UserAgentBuilder() {
        HashMap A0p = AnonymousClass001.A0p();
        this.mProperties = A0p;
        A0p.put(FB_BOARD, Build.BOARD);
        A0p.put("FBBD", Build.BRAND);
        A0p.put("FBDV", Build.MODEL);
        A0p.put("FBMF", Build.MANUFACTURER);
        A0p.put("FBSV", Build.VERSION.RELEASE);
        A0p.put("FBCA", C1Ge.A0m("%s:%s", new Object[]{Build.CPU_ABI, Build.CPU_ABI2}));
    }

    public static String formatStrLocaleSafe(String str, Object... objArr) {
        return C1Ge.A0m(str, objArr);
    }

    public String sanitize(String str) {
        return (TextUtils.isEmpty(str) || str == null) ? "null" : xmlEncodeNonLatin(str).replace("/", HelpFormatter.DEFAULT_OPT_PREFIX).replace(";", HelpFormatter.DEFAULT_OPT_PREFIX);
    }

    public String build() {
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(this.mHttpAgent);
        A0g.append(" [");
        Iterator<String> it = FIXED_ORDER_KEYS.iterator();
        while (it.hasNext()) {
            C1Gc.A1O(this, it.next(), A0g);
        }
        Iterator<String> it2 = OPTIONAL_KEYS.iterator();
        while (it2.hasNext()) {
            C1Gc.A1O(this, it2.next(), A0g);
        }
        for (String str : OPTIONAL_KEYS_SKIP_IF_NULL) {
            if (this.mProperties.get(str) != null) {
                C1Gc.A1O(this, str, A0g);
            }
        }
        return AnonymousClass001.A0Z("]", A0g);
    }
}
