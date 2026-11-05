package com.oculus.horizoncontent.social;

import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum SocialGroupLaunchResponse {
    ACCEPT,
    REJECT,
    PENDING_RESPONSE;

    private static final String TAG = LoggingUtil.tag(SocialGroupLaunchResponse.class);

    public static SocialGroupLaunchResponse fromString(String str) {
        if (str == null) {
            return PENDING_RESPONSE;
        }
        if (str.equals("ACCEPT")) {
            return ACCEPT;
        }
        if (str.equals("REJECT")) {
            return REJECT;
        }
        return PENDING_RESPONSE;
    }

    /* renamed from: com.oculus.horizoncontent.social.SocialGroupLaunchResponse$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$horizoncontent$social$SocialGroupLaunchResponse = new int[SocialGroupLaunchResponse.values().length];

        static {
            try {
                $SwitchMap$com$oculus$horizoncontent$social$SocialGroupLaunchResponse[SocialGroupLaunchResponse.ACCEPT.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$horizoncontent$social$SocialGroupLaunchResponse[SocialGroupLaunchResponse.REJECT.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$horizoncontent$social$SocialGroupLaunchResponse[SocialGroupLaunchResponse.PENDING_RESPONSE.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    @Nullable
    public String toTypeForMutation() {
        int i = AnonymousClass1.$SwitchMap$com$oculus$horizoncontent$social$SocialGroupLaunchResponse[ordinal()];
        if (i == 1) {
            return "ACCEPT";
        }
        if (i == 2) {
            return "REJECT";
        }
        if (i == 3) {
            return "PENDING_RESPONSE";
        }
        Log.e(TAG, "Unhandled response provided for mutation: " + this);
        return null;
    }

    public static String getUserFacingString(SocialGroupLaunchResponse socialGroupLaunchResponse) {
        return socialGroupLaunchResponse.equals(ACCEPT) ? "Ready" : "Not Ready";
    }
}
