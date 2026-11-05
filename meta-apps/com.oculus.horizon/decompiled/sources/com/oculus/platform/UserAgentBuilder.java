package com.oculus.platform;

import android.content.Context;
import android.os.Build;
import android.telephony.TelephonyManager;
import android.text.TextUtils;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import java.util.ArrayList;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.C08530qc;

/* loaded from: classes2.dex */
public class UserAgentBuilder {
    public static final String FB_APP_NAME = "FBAN";
    public static final String FB_APP_VERSION = "FBAV";
    public static final String FB_BRAND = "FBBD";
    public static final String FB_BUILD_VERSION = "FBBV";
    public static final String FB_CARRIER = "FBCR";
    public static final String FB_CPU_ABI = "FBCA";
    public static final String FB_DEVICE = "FBDV";
    public static final String FB_ENGINE = "ENGINE";
    public static final String FB_LOCALE = "FBLC";
    public static final String FB_MANUFACTURER = "FBMF";
    public static final String FB_PACKAGE_NAME = "FBPN";
    public static final String FB_PLATFORM = "PLATFORM";
    public static final String FB_SYSTEM_VERSION = "FBSV";
    public static final List<String> FIXED_ORDER_KEYS = new ArrayList<String>() { // from class: com.oculus.platform.UserAgentBuilder.1
        {
            add("FBAN");
            add("FBAV");
            add("FBDV");
            add("FBCR");
            add("FBLC");
            add("FBSV");
        }
    };
    public static final List<String> OPTIONAL_KEYS = new ArrayList<String>() { // from class: com.oculus.platform.UserAgentBuilder.2
        {
            add("FBBD");
            add("FBBV");
            add("FBCA");
            add("FBMF");
            add("FBPN");
            add(UserAgentBuilder.FB_PLATFORM);
            add(UserAgentBuilder.FB_ENGINE);
        }
    };
    public String mHttpAgent;
    public final Map<String, String> mProperties = AnonymousClass000.A0l();

    public static UserAgentBuilder newBuilder(Context context) {
        return new UserAgentBuilder(context);
    }

    private String xmlEncodeNonLatin(String str) {
        String str2;
        if (str == null) {
            return "";
        }
        int length = str.length();
        StringBuilder sbA0c = AnonymousClass000.A0c(length);
        for (int i = 0; i < length; i++) {
            char cCharAt = str.charAt(i);
            if (cCharAt == '&') {
                str2 = "&amp;";
            } else if (cCharAt < ' ' || cCharAt > '~') {
                sbA0c.append("&#");
                sbA0c.append(Integer.toString(cCharAt));
                str2 = ";";
            } else {
                sbA0c.append(cCharAt);
            }
            sbA0c.append(str2);
        }
        return sbA0c.toString();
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

    public UserAgentBuilder setEngine(String str) {
        this.mProperties.put(FB_ENGINE, str);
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

    public UserAgentBuilder(Context context) {
        TelephonyManager telephonyManager = (TelephonyManager) context.getSystemService("phone");
        this.mProperties.put("FBBD", Build.BRAND);
        this.mProperties.put("FBDV", Build.MODEL);
        this.mProperties.put("FBCR", telephonyManager.getNetworkOperatorName());
        this.mProperties.put("FBMF", Build.MANUFACTURER);
        this.mProperties.put("FBSV", Build.VERSION.RELEASE);
        Map<String, String> map = this.mProperties;
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        objArrA1Z[0] = Build.CPU_ABI;
        objArrA1Z[1] = Build.CPU_ABI2;
        map.put("FBCA", String.format("%s:%s", objArrA1Z));
        this.mProperties.put(FB_PLATFORM, "ANDROID");
    }

    public String build() {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        sbA0b.append(this.mHttpAgent);
        sbA0b.append(" [");
        for (String str : FIXED_ORDER_KEYS) {
            sbA0b.append(String.format("%s/%s;", str, sanitize(C08530qc.A0k(str, this.mProperties))));
        }
        for (String str2 : OPTIONAL_KEYS) {
            if (this.mProperties.containsKey(str2)) {
                sbA0b.append(String.format("%s/%s;", str2, sanitize(C08530qc.A0k(str2, this.mProperties))));
            }
        }
        return AnonymousClass000.A0U("]", sbA0b);
    }

    public String sanitize(String str) {
        return TextUtils.isEmpty(str) ? OculusUserAgent.nullString : xmlEncodeNonLatin(str).replace("/", "-").replace(";", "-");
    }

    public UserAgentBuilder setHttpAgent(String str) {
        this.mHttpAgent = str;
        return this;
    }
}
