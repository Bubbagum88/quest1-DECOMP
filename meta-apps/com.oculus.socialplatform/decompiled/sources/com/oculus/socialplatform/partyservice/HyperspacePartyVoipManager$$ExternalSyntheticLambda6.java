package com.oculus.socialplatform.partyservice;

import com.oculus.legacygraphql.methods.api.response.PartyInfoResponse;
import java.util.function.Function;

/* loaded from: classes2.dex */
public final /* synthetic */ class HyperspacePartyVoipManager$$ExternalSyntheticLambda6 implements Function {
    public static final /* synthetic */ HyperspacePartyVoipManager$$ExternalSyntheticLambda6 INSTANCE = new HyperspacePartyVoipManager$$ExternalSyntheticLambda6();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((PartyInfoResponse.CurrentParty) obj).party_users;
    }
}
