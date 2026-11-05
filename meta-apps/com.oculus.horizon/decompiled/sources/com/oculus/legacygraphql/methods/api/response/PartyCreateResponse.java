package com.oculus.legacygraphql.methods.api.response;

import com.oculus.http.core.annotations.SingleEntryMapResponse;
import com.oculus.http.core.base.ValidatableApiResponse;
import kotlin.AnonymousClass000;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class PartyCreateResponse implements ValidatableApiResponse {
    public boolean did_create_party;
    public Party party;

    public static class Party {
        public String id;
    }

    @Override // com.oculus.http.core.base.ValidatableApiResponse
    public final void validate() throws RuntimeException {
        String str;
        Party party = this.party;
        if (party != null) {
            String str2 = party.id;
            if (str2 != null && !str2.isEmpty()) {
                return;
            } else {
                str = "Party.id was null or empty";
            }
        } else {
            str = "Party was null";
        }
        throw AnonymousClass000.A0K(str);
    }
}
