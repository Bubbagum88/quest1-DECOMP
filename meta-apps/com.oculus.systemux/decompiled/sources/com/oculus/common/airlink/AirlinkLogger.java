package com.oculus.common.airlink;

import android.content.Context;
import androidx.annotation.Nullable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;

/* loaded from: classes.dex */
public class AirlinkLogger {
    private static final boolean DEBUG = false;
    private static final String TAG = LoggingUtil.tag(AirlinkLogger.class);
    private static final String TRANSMISSION_TYPE_KEY = "transmission_type";

    @Nullable
    MessageDigest mDigest;
    private final UnifiedTelemetryLogger mUnifiedTelemetryLogger;
    private final AirlinkUtils mUtils;

    public AirlinkLogger(Context context, AirlinkUtils airlinkUtils) {
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        this.mUtils = airlinkUtils;
        try {
            this.mDigest = MessageDigest.getInstance("SHA-256");
        } catch (NoSuchAlgorithmException unused) {
            this.mDigest = null;
        }
    }

    public static AirlinkLogger getInstance(Context context, AirlinkUtils airlinkUtils) {
        return new AirlinkLogger(context, airlinkUtils);
    }

    public void sendAnalyticsEvent(String str, String str2, long j, String str3, @Nullable Integer num, String str4, @Nullable Integer num2, String str5, int i, String str6, @Nullable Integer num3, String str7, float f, String... strArr) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(str);
        analyticsEvent.setExtra(str2, Long.valueOf(j));
        if (num != null) {
            analyticsEvent.setExtra(str3, num);
        }
        if (num2 != null) {
            analyticsEvent.setExtra(str4, num2);
        }
        if (num3 != null) {
            analyticsEvent.setExtra(str6, num3);
        }
        analyticsEvent.setExtra(str5, Integer.valueOf(i));
        analyticsEvent.setExtra(str7, Double.valueOf(f));
        analyticsEvent.setExtra(TRANSMISSION_TYPE_KEY, getTransmissionType());
        sendAnalyticsEvent(analyticsEvent, strArr);
    }

    private void sendAnalyticsEvent(AnalyticsEvent analyticsEvent, String... strArr) {
        for (int i = 0; i < strArr.length - 1; i += 2) {
            String str = strArr[i];
            String str2 = strArr[i + 1];
            if (str != null && !str.isEmpty() && str2 != null && !str2.isEmpty()) {
                analyticsEvent.setExtra(str, str2);
            }
        }
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void analyticsEvent(@Nullable String str, @Nullable String str2, String... strArr) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(str);
        if (str2 != null) {
            analyticsEvent.setExtra("session_id", str2);
        }
        for (int i = 0; i < strArr.length - 1; i += 2) {
            String str3 = strArr[i];
            String strHash = strArr[i + 1];
            if (str3.equals("service_name") || str3.equals("paired_service_name")) {
                strHash = hash(strHash);
            }
            if (strHash != null && !strHash.isEmpty()) {
                analyticsEvent.setExtra(str3, strHash);
            }
        }
        analyticsEvent.setExtra(TRANSMISSION_TYPE_KEY, getTransmissionType());
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void failAnalyticsEvent(@Nullable String str, @Nullable String str2, @Nullable String str3, String... strArr) {
        String[] strArr2 = new String[strArr.length + 2];
        for (int i = 0; i < strArr.length; i++) {
            strArr2[i] = strArr[i];
        }
        strArr2[strArr.length] = "failure_reason";
        strArr2[strArr.length + 1] = str2;
        analyticsEvent(str, str3, strArr2);
    }

    private String hash(String str) {
        MessageDigest messageDigest = this.mDigest;
        if (messageDigest == null) {
            return "<could-not-hash>";
        }
        messageDigest.update(str.getBytes());
        byte[] bArrDigest = this.mDigest.digest();
        StringBuffer stringBuffer = new StringBuffer();
        for (byte b : bArrDigest) {
            stringBuffer.append(Integer.toHexString(b & 255));
        }
        return stringBuffer.toString();
    }

    private String getTransmissionType() {
        return this.mUtils.isAirlinkEnabled() ? this.mUtils.getIsConnectedToAri() ? "ari" : "airlink" : "usb";
    }
}
