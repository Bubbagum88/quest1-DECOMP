package com.oculus.horizoncontent.social;

import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oculus.calls.PartyType;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum SocialPartyType {
    CLOSED,
    JOINABLE_BY_FRIENDS,
    OPEN;

    public static final String TAG = LoggingUtil.tag(SocialPartyType.class);

    /* renamed from: com.oculus.horizoncontent.social.SocialPartyType$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$horizoncontent$social$SocialPartyType;

        static {
            int[] iArr = new int[SocialPartyType.values().length];
            $SwitchMap$com$oculus$horizoncontent$social$SocialPartyType = iArr;
            try {
                iArr[SocialPartyType.JOINABLE_BY_FRIENDS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[SocialPartyType.CLOSED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    public static SocialPartyType fromPartyType(String str) {
        return str.equals(PartyType.JOINABLE_BY_FRIENDS) ? JOINABLE_BY_FRIENDS : str.equals("OPEN") ? OPEN : CLOSED;
    }

    public static SocialPartyType getDefault() {
        return CLOSED;
    }

    @Nullable
    public String toTypeForMutation() {
        switch (this) {
            case CLOSED:
                return PartyType.CLOSED;
            case JOINABLE_BY_FRIENDS:
                return PartyType.JOINABLE_BY_FRIENDS;
            default:
                Log.e(TAG, AnonymousClass001.A0Y("Unhandled join type provided for mutation: ", this));
                return null;
        }
    }
}
