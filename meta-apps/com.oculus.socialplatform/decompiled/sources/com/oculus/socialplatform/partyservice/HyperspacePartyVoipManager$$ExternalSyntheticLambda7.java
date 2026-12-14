package com.oculus.socialplatform.partyservice;

import com.oculus.legacygraphql.methods.api.response.PartyInfoResponse;
import java.util.function.Function;

/* loaded from: classes2.dex */
public final /* synthetic */ class HyperspacePartyVoipManager$$ExternalSyntheticLambda7 implements Function {
    public static final /* synthetic */ HyperspacePartyVoipManager$$ExternalSyntheticLambda7 INSTANCE = new HyperspacePartyVoipManager$$ExternalSyntheticLambda7();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((PartyInfoResponse.PartyUsers) obj).edges;
    }
}
