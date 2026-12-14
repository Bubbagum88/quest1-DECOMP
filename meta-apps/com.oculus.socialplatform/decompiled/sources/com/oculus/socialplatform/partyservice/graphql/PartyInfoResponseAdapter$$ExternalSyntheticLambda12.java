package com.oculus.socialplatform.partyservice.graphql;

import com.oculus.socialplatform.graphqlquery.PartyInfoFragment;
import java.util.function.Function;

/* loaded from: classes2.dex */
public final /* synthetic */ class PartyInfoResponseAdapter$$ExternalSyntheticLambda12 implements Function {
    public static final /* synthetic */ PartyInfoResponseAdapter$$ExternalSyntheticLambda12 INSTANCE = new PartyInfoResponseAdapter$$ExternalSyntheticLambda12();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return PartyInfoResponseAdapter.adaptFromPartyInfoFragment((PartyInfoFragment) obj);
    }
}
