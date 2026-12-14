package com.oculus.horizoncontent.social;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum SocialUserPresenceStatus {
    ONLINE("ONLINE"),
    OFFLINE("OFFLINE");

    public static final Map<String, SocialUserPresenceStatus> ENUM_MAP;
    public String mStatus;

    static {
        HashMap A0p = AnonymousClass001.A0p();
        for (SocialUserPresenceStatus socialUserPresenceStatus : values()) {
            A0p.put(socialUserPresenceStatus.getStatus(), socialUserPresenceStatus);
        }
        ENUM_MAP = Collections.unmodifiableMap(A0p);
    }

    @Nullable
    public static SocialUserPresenceStatus get(String str) {
        return ENUM_MAP.get(str);
    }

    public String getStatus() {
        return this.mStatus;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.mStatus;
    }

    SocialUserPresenceStatus(String str) {
        this.mStatus = str;
    }
}
