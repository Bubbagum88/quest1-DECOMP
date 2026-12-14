package com.oculus.presence.provider;

import X.AnonymousClass001;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.DeeplinkTarget;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;

/* loaded from: classes2.dex */
public class Group extends BaseGroupDefault {
    public DeeplinkTarget mDeeplinkTarget;
    public final String mId;
    public final Map mUsers = AnonymousClass001.A11();
    public final Map mOwners = AnonymousClass001.A11();
    public final Map mCapabilityProviderMap = new ConcurrentHashMap();

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final User[] A2i() {
        return (User[]) this.mOwners.values().toArray(new User[0]);
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final User[] A3I() {
        return (User[]) this.mUsers.values().toArray(new User[0]);
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final String getId() {
        return this.mId;
    }

    public Group(String str) {
        this.mId = str;
    }
}
