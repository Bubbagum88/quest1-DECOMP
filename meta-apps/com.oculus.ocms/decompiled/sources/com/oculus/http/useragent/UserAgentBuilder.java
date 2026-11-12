package com.oculus.http.useragent;

import android.os.Build;
import androidx.annotation.VisibleForTesting;
import com.facebook.common.stringformat.StringFormatUtil;
import com.google.common.base.Platform;
import com.google.common.collect.ImmutableList;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import java.util.HashMap;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.C04790l0;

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
    public static final ImmutableList<String> FIXED_ORDER_KEYS = ImmutableList.A04();
    public static final ImmutableList<String> OPTIONAL_KEYS = ImmutableList.A03();
    public static final ImmutableList<String> OPTIONAL_KEYS_SKIP_IF_NULL = ImmutableList.A07("FBDW", "FBVM");
    public String mHttpAgent;
    public final Map<String, String> mProperties;

    public UserAgentBuilder() {
        HashMap mapA0e = AnonymousClass000.A0e();
        this.mProperties = mapA0e;
        mapA0e.put("FBBD", Build.BRAND);
        this.mProperties.put("FBDV", Build.MODEL);
        this.mProperties.put("FBCR", "");
        this.mProperties.put("FBMF", Build.MANUFACTURER);
        this.mProperties.put("FBSV", Build.VERSION.RELEASE);
        Map<String, String> map = this.mProperties;
        Object[] objArrA1S = C04790l0.A1S();
        objArrA1S[0] = Build.CPU_ABI;
        objArrA1S[1] = Build.CPU_ABI2;
        map.put("FBCA", StringFormatUtil.formatStrLocaleSafe("%s:%s", objArrA1S));
    }

    @VisibleForTesting
    public static final String A00(String str) {
        String string;
        String str2;
        if (Platform.stringIsNullOrEmpty(str)) {
            return OculusUserAgent.nullString;
        }
        if (str != null) {
            int length = str.length();
            StringBuilder sb = new StringBuilder(length);
            for (int i = 0; i < length; i++) {
                char cCharAt = str.charAt(i);
                if (cCharAt == '&') {
                    str2 = "&amp;";
                } else if (cCharAt < ' ' || cCharAt > '~') {
                    sb.append("&#");
                    sb.append(Integer.toString(cCharAt));
                    str2 = ";";
                } else {
                    sb.append(cCharAt);
                }
                sb.append(str2);
            }
            string = sb.toString();
        } else {
            string = "";
        }
        return string.replace("/", "-").replace(";", "-");
    }
}
