package com.oculus.presence.modules.homeprovider;

import X.C1Ld;
import X.C1Lp;

/* loaded from: classes2.dex */
public class HomeGroupsInvitedLiveQueryHelper {
    public C1Lp mRealtimeGraphQLExecutor;
    public C1Ld mToken;

    public class HomeGroupsInvited {
        public String homeId;
        public String packageName;
        public boolean shouldAutoConnect;

        public HomeGroupsInvited(String str, String str2, boolean z) {
            this.shouldAutoConnect = false;
            this.homeId = "";
            this.packageName = "";
            this.homeId = str;
            this.packageName = str2;
            this.shouldAutoConnect = z;
        }
    }
}
