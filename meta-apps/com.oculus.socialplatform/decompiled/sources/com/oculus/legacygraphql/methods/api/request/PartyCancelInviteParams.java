package com.oculus.legacygraphql.methods.api.request;

import com.google.common.collect.ImmutableMap;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Gc;
import kotlin.C1Gd;

@Immutable
/* loaded from: classes2.dex */
public class PartyCancelInviteParams {
    public String mPartyID;
    public String mUserID;

    public PartyCancelInviteParams(String str, String str2) {
        this.mUserID = str;
        this.mPartyID = str2;
    }

    public String toString() {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("party_id", this.mPartyID);
        return C1Gc.A0u(A0O, "user_to_uninvite", this.mUserID);
    }
}
