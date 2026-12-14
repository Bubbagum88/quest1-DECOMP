package com.oculus.socialplatform.partyservice.grouping;

import com.oculus.legacygraphql.methods.api.response.PartyInfoResponse;
import java.util.function.Function;

/* loaded from: classes2.dex */
public final /* synthetic */ class PartyGroupManager$$ExternalSyntheticLambda15 implements Function {
    public static final /* synthetic */ PartyGroupManager$$ExternalSyntheticLambda15 INSTANCE = new PartyGroupManager$$ExternalSyntheticLambda15();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((PartyInfoResponse.CurrentParty) obj).party_leader;
    }
}
