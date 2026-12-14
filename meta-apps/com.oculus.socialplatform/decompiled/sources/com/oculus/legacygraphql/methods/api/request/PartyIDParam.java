package com.oculus.legacygraphql.methods.api.request;

import com.google.common.collect.ImmutableMap;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Ge;

@Immutable
/* loaded from: classes2.dex */
public class PartyIDParam {
    public final String mPartyID;

    public String toString() {
        return C1Ge.A0j(ImmutableMap.A03("party_id", this.mPartyID));
    }

    public PartyIDParam(String str) {
        this.mPartyID = str;
    }
}
