package com.oculus.panelapp.socialandroidbackpanel.views.party_block;

import com.oculus.graphql.oculus.parties.PartyInviteInfoWithPartyIdQueryResponse;
import java.util.function.Function;

/* loaded from: classes2.dex */
public final /* synthetic */ class PartyBlockViewModel$1$$ExternalSyntheticLambda3 implements Function {
    public static final /* synthetic */ PartyBlockViewModel$1$$ExternalSyntheticLambda3 INSTANCE = new PartyBlockViewModel$1$$ExternalSyntheticLambda3();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((PartyInviteInfoWithPartyIdQueryResponse) obj).getMe();
    }
}
