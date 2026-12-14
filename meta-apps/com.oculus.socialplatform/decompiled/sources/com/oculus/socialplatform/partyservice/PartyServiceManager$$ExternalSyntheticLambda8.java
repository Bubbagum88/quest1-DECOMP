package com.oculus.socialplatform.partyservice;

import com.oculus.legacygraphql.methods.api.response.PartyInfoResponse;
import java.util.function.Function;

/* loaded from: classes2.dex */
public final /* synthetic */ class PartyServiceManager$$ExternalSyntheticLambda8 implements Function {
    public static final /* synthetic */ PartyServiceManager$$ExternalSyntheticLambda8 INSTANCE = new PartyServiceManager$$ExternalSyntheticLambda8();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((PartyInfoResponse.CurrentParty) obj).id;
    }
}
