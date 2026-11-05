package com.oculus.legacygraphql.methods.api.response;

import com.oculus.http.core.annotations.SingleEntryMapResponse;
import javax.annotation.Nullable;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class SharePartyInfoResponse {

    @Nullable
    public CurrentParty current_party;

    public static class CurrentParty {
        public String fb_shareable_ent_id;
    }
}
