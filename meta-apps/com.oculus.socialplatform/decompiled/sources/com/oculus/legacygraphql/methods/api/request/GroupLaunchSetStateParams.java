package com.oculus.legacygraphql.methods.api.request;

import com.google.common.collect.ImmutableMap;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Gc;
import kotlin.C1Gd;

@Immutable
/* loaded from: classes2.dex */
public class GroupLaunchSetStateParams {
    public String mGroupLaunchID;
    public String mState;

    public GroupLaunchSetStateParams(String str, String str2) {
        this.mState = str;
        this.mGroupLaunchID = str2;
    }

    public String toString() {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("group_launch_id", this.mGroupLaunchID);
        return C1Gc.A0u(A0O, "state", this.mState);
    }
}
