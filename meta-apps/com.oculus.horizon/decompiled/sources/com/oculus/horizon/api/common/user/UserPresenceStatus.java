package com.oculus.horizon.api.common.user;

import com.oculus.graphql.oculus.calls.SocialVROnlineStatus;

/* loaded from: classes2.dex */
public enum UserPresenceStatus {
    ONLINE(SocialVROnlineStatus.ONLINE),
    OFFLINE(SocialVROnlineStatus.OFFLINE);

    public final String graphQLName;

    UserPresenceStatus(String str) {
        this.graphQLName = str;
    }
}
