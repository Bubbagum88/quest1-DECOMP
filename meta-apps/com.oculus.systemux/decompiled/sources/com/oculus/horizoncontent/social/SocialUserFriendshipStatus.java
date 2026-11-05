package com.oculus.horizoncontent.social;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum SocialUserFriendshipStatus {
    ARE_FRIENDS("ARE_FRIENDS"),
    CANNOT_REQUEST("CANNOT_REQUEST"),
    CAN_REQUEST("CAN_REQUEST"),
    INCOMING_REQUEST("INCOMING_REQUEST"),
    OUTGOING_REQUEST("OUTGOING_REQUEST"),
    BLOCKED("BLOCKED"),
    UNKNOWN("UNKNOWN");

    private static final Map<String, SocialUserFriendshipStatus> ENUM_MAP;
    private String mStatus;

    static {
        HashMap map = new HashMap();
        for (SocialUserFriendshipStatus socialUserFriendshipStatus : values()) {
            map.put(socialUserFriendshipStatus.getStatus(), socialUserFriendshipStatus);
        }
        ENUM_MAP = Collections.unmodifiableMap(map);
    }

    SocialUserFriendshipStatus(String str) {
        this.mStatus = str;
    }

    public String getStatus() {
        return this.mStatus;
    }

    @Nullable
    public static SocialUserFriendshipStatus get(String str) {
        return ENUM_MAP.get(str);
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.mStatus;
    }
}
