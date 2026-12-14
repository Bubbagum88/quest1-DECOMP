package com.oculus.legacygraphql.methods.api.response;

import com.oculus.http.core.annotations.SingleEntryMapResponse;
import kotlin.C03K;

@SingleEntryMapResponse
/* loaded from: classes3.dex */
public class UserGetCurrentPartyResponse {
    public Party current_party;

    public static class Party {
        public String id;
    }

    public String toString() {
        Party party = this.current_party;
        return party != null ? C03K.A05("Party with party id: ", party.id) : "Party is null";
    }
}
