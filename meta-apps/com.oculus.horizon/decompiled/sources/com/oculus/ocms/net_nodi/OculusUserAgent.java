package com.oculus.ocms.net_nodi;

import android.annotation.SuppressLint;
import com.oculus.aidl.OVRServiceInterface;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.C00B;
import kotlin.C03900dT;
import kotlin.C08540qd;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0010%\n\u0002\b\u0005\b\u0007\u0018\u0000 \u000e2\u00020\u0001:\u0001\u000eB/\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0005\u0012\n\b\u0002\u0010\u0006\u001a\u0004\u0018\u00010\u0005\u0012\n\b\u0002\u0010\u0007\u001a\u0004\u0018\u00010\u0005¢\u0006\u0002\u0010\bJ\b\u0010\r\u001a\u00020\u0005H\u0016R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\t\u001a\u000e\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\u00050\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\u000b\u001a\u000e\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\u00050\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\f\u001a\u000e\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\u00050\nX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u000f"}, d2 = {"Lcom/oculus/ocms/net_nodi/OculusUserAgent;", "", "context", "Landroid/content/Context;", "httpAgent", "", "fbDeviceWideState", "fbAppVersionMap", "(Landroid/content/Context;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V", "optionalFieldMap", "", "requiredFieldMap", "skippableFieldMap", "toString", "Companion", "fbandroid.java.com.oculus.ocms.net_nodi.net_nodi"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@SuppressLint({"NewApi"})
/* loaded from: classes2.dex */
public final class OculusUserAgent {

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();

    @NotNull
    public static final String FB_APP_NAME = "FBAN";

    @NotNull
    public static final String FB_APP_VERSION = "FBAV";

    @NotNull
    public static final String FB_APP_VERSION_MAP = "FBVM";

    @NotNull
    public static final String FB_BRAND = "FBBD";

    @NotNull
    public static final String FB_BUILD_VERSION = "FBBV";

    @NotNull
    public static final String FB_CARRIER = "FBCR";

    @NotNull
    public static final String FB_CPU_ABI = "FBCA";

    @NotNull
    public static final String FB_DEVICE = "FBDV";

    @NotNull
    public static final String FB_DEVICE_WIDE_STATE = "FBDW";

    @NotNull
    public static final String FB_LOCALE = "FBLC";

    @NotNull
    public static final String FB_MANUFACTURER = "FBMF";

    @NotNull
    public static final String FB_PACKAGE_NAME = "FBPN";

    @NotNull
    public static final String FB_SYSTEM_VERSION = "FBSV";

    @NotNull
    public static final String nullString = "null";

    @NotNull
    public static final List<String> optionalAgentKeys;

    @NotNull
    public static final List<String> requiredAgentKeys;

    @NotNull
    public static final List<String> skippableAgentKeys;

    @NotNull
    public final String httpAgent;

    @NotNull
    public final Map<String, String> optionalFieldMap;

    @NotNull
    public final Map<String, String> requiredFieldMap;

    @NotNull
    public final Map<String, String> skippableFieldMap;

    @Metadata(d1 = {"\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u000e\n\u0002\u0010 \n\u0002\b\t\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\u001a\u001a\u00020\u00042\b\u0010\u001b\u001a\u0004\u0018\u00010\u0004R\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0010\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u0017\u0010\u0012\u001a\b\u0012\u0004\u0012\u00020\u00040\u0013¢\u0006\b\n\u0000\u001a\u0004\b\u0014\u0010\u0015R\u0017\u0010\u0016\u001a\b\u0012\u0004\u0012\u00020\u00040\u0013¢\u0006\b\n\u0000\u001a\u0004\b\u0017\u0010\u0015R\u0017\u0010\u0018\u001a\b\u0012\u0004\u0012\u00020\u00040\u0013¢\u0006\b\n\u0000\u001a\u0004\b\u0019\u0010\u0015¨\u0006\u001c"}, d2 = {"Lcom/oculus/ocms/net_nodi/OculusUserAgent$Companion;", "", "()V", "FB_APP_NAME", "", "FB_APP_VERSION", "FB_APP_VERSION_MAP", "FB_BRAND", "FB_BUILD_VERSION", "FB_CARRIER", "FB_CPU_ABI", "FB_DEVICE", "FB_DEVICE_WIDE_STATE", "FB_LOCALE", "FB_MANUFACTURER", "FB_PACKAGE_NAME", "FB_SYSTEM_VERSION", "nullString", "optionalAgentKeys", "", "getOptionalAgentKeys", "()Ljava/util/List;", "requiredAgentKeys", "getRequiredAgentKeys", "skippableAgentKeys", "getSkippableAgentKeys", "sanitizeAndEncodeNonLatin", "value", "fbandroid.java.com.oculus.ocms.net_nodi.net_nodi"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public static final class Companion {
        @NotNull
        public static final String A00(@Nullable String str) {
            if (str == null || C00B.A08(str)) {
                return OculusUserAgent.nullString;
            }
            StringBuilder sbA0b = AnonymousClass000.A0b();
            for (int i = 0; i < str.length(); i++) {
                char cCharAt = str.charAt(i);
                if (cCharAt == '&') {
                    sbA0b.append("&amp;");
                } else if (' ' > cCharAt || cCharAt >= 127) {
                    Object[] objArr = new Object[3];
                    objArr[0] = "&#";
                    AnonymousClass000.A1G(objArr, cCharAt, 1);
                    objArr[2] = ";";
                    int i2 = 0;
                    do {
                        sbA0b.append(objArr[i2]);
                        i2++;
                    } while (i2 < 3);
                } else {
                    sbA0b.append(cCharAt);
                }
            }
            String string = sbA0b.toString();
            C03900dT.A03(string);
            return string;
        }
    }

    static {
        String[] strArr = new String[6];
        strArr[0] = "FBAN";
        strArr[1] = "FBAV";
        strArr[2] = "FBDV";
        strArr[3] = "FBCR";
        strArr[4] = "FBLC";
        List<String> listA0v = C08540qd.A0v("FBSV", strArr, 5);
        C03900dT.A03(listA0v);
        requiredAgentKeys = listA0v;
        String[] strArr2 = new String[5];
        strArr2[0] = "FBBD";
        strArr2[1] = "FBBV";
        strArr2[2] = "FBCA";
        strArr2[3] = "FBMF";
        List<String> listA0v2 = C08540qd.A0v("FBPN", strArr2, 4);
        C03900dT.A03(listA0v2);
        optionalAgentKeys = listA0v2;
        String[] strArr3 = new String[2];
        strArr3[0] = "FBDW";
        List<String> listA0v3 = C08540qd.A0v("FBVM", strArr3, 1);
        C03900dT.A03(listA0v3);
        skippableAgentKeys = listA0v3;
    }
}
