package com.oculus.horizoncontent.social;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.socialandroidbackpanel.graphql.User;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum SocialUserFriendshipStatus {
    ARE_FRIENDS("ARE_FRIENDS"),
    CANNOT_REQUEST("CANNOT_REQUEST"),
    CAN_REQUEST(User.CAN_SEND_FRIEND_REQUEST_STATUS),
    INCOMING_REQUEST("INCOMING_REQUEST"),
    OUTGOING_REQUEST(User.CAN_CANCEL_FRIEND_REQUEST_STATUS),
    BLOCKED("BLOCKED"),
    UNKNOWN("UNKNOWN");

    public static final Map<String, SocialUserFriendshipStatus> ENUM_MAP;
    public String mStatus;

    static {
        HashMap A0p = AnonymousClass001.A0p();
        for (SocialUserFriendshipStatus socialUserFriendshipStatus : values()) {
            A0p.put(socialUserFriendshipStatus.getStatus(), socialUserFriendshipStatus);
        }
        ENUM_MAP = Collections.unmodifiableMap(A0p);
    }

    @Nullable
    public static SocialUserFriendshipStatus get(String str) {
        return ENUM_MAP.get(str);
    }

    public String getStatus() {
        return this.mStatus;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.mStatus;
    }

    SocialUserFriendshipStatus(String str) {
        this.mStatus = str;
    }
}
