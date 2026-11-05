package com.oculus.horizoncontent.social;

import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oculus.calls.PartyType;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum SocialPartyType {
    CLOSED,
    JOINABLE_BY_FRIENDS,
    OPEN;

    private static final String TAG = LoggingUtil.tag(SocialPartyType.class);

    public static SocialPartyType fromPartyType(String str) {
        if (str.equals(PartyType.JOINABLE_BY_FRIENDS)) {
            return JOINABLE_BY_FRIENDS;
        }
        if (str.equals("OPEN")) {
            return OPEN;
        }
        return CLOSED;
    }

    /* renamed from: com.oculus.horizoncontent.social.SocialPartyType$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$horizoncontent$social$SocialPartyType = new int[SocialPartyType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$horizoncontent$social$SocialPartyType[SocialPartyType.JOINABLE_BY_FRIENDS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$horizoncontent$social$SocialPartyType[SocialPartyType.CLOSED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    @Nullable
    public String toTypeForMutation() {
        int i = AnonymousClass1.$SwitchMap$com$oculus$horizoncontent$social$SocialPartyType[ordinal()];
        if (i == 1) {
            return PartyType.JOINABLE_BY_FRIENDS;
        }
        if (i == 2) {
            return PartyType.CLOSED;
        }
        Log.e(TAG, "Unhandled join type provided for mutation: " + this);
        return null;
    }

    public static SocialPartyType getDefault() {
        return CLOSED;
    }
}
