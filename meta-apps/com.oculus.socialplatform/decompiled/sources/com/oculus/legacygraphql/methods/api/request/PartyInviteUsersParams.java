package com.oculus.legacygraphql.methods.api.request;

import com.google.common.collect.ImmutableMap;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Gc;
import kotlin.C1Gd;

@Immutable
/* loaded from: classes2.dex */
public class PartyInviteUsersParams {
    public String mPartyID;
    public String[] mUserIDs;

    public PartyInviteUsersParams(String str, String[] strArr) {
        this.mPartyID = str;
        this.mUserIDs = strArr;
    }

    public String toString() {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("party_id", this.mPartyID);
        return C1Gc.A0u(A0O, "invited_user_ids", this.mUserIDs);
    }
}
