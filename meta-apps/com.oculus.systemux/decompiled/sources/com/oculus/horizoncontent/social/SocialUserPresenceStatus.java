package com.oculus.horizoncontent.social;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum SocialUserPresenceStatus {
    ONLINE("ONLINE"),
    OFFLINE("OFFLINE");

    private static final Map<String, SocialUserPresenceStatus> ENUM_MAP;
    private String mStatus;

    static {
        HashMap map = new HashMap();
        for (SocialUserPresenceStatus socialUserPresenceStatus : values()) {
            map.put(socialUserPresenceStatus.getStatus(), socialUserPresenceStatus);
        }
        ENUM_MAP = Collections.unmodifiableMap(map);
    }

    SocialUserPresenceStatus(String str) {
        this.mStatus = str;
    }

    public String getStatus() {
        return this.mStatus;
    }

    @Nullable
    public static SocialUserPresenceStatus get(String str) {
        return ENUM_MAP.get(str);
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.mStatus;
    }
}
