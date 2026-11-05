package com.oculus.horizon.api.media;

import com.facebook.infer.annotation.Nullsafe;
import com.google.gson.annotations.SerializedName;
import com.oculus.http.core.annotations.SingleEntryMapResponse;
import javax.annotation.Nullable;

@SingleEntryMapResponse
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DeleteCastOfferResponse {

    @SerializedName("client_mutation_id")
    @Nullable
    public String mClientMutationId;
}
