package com.oculus.horizoncontent.social;

import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum SocialGroupLaunchResponse {
    ACCEPT,
    REJECT,
    PENDING_RESPONSE;

    public static final String TAG = LoggingUtil.tag(SocialGroupLaunchResponse.class);

    /* renamed from: com.oculus.horizoncontent.social.SocialGroupLaunchResponse$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$horizoncontent$social$SocialGroupLaunchResponse;

        static {
            int[] iArr = new int[SocialGroupLaunchResponse.values().length];
            $SwitchMap$com$oculus$horizoncontent$social$SocialGroupLaunchResponse = iArr;
            try {
                iArr[SocialGroupLaunchResponse.ACCEPT.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[SocialGroupLaunchResponse.REJECT.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[SocialGroupLaunchResponse.PENDING_RESPONSE.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    public static SocialGroupLaunchResponse fromString(String str) {
        if (str != null) {
            if (str.equals("ACCEPT")) {
                return ACCEPT;
            }
            if (str.equals("REJECT")) {
                return REJECT;
            }
        }
        return PENDING_RESPONSE;
    }

    public static String getUserFacingString(SocialGroupLaunchResponse socialGroupLaunchResponse) {
        return socialGroupLaunchResponse.equals(ACCEPT) ? "Ready" : "Not Ready";
    }

    @Nullable
    public String toTypeForMutation() {
        switch (this) {
            case ACCEPT:
                return "ACCEPT";
            case REJECT:
                return "REJECT";
            case PENDING_RESPONSE:
                return "PENDING_RESPONSE";
            default:
                Log.e(TAG, AnonymousClass001.A0Y("Unhandled response provided for mutation: ", this));
                return null;
        }
    }
}
