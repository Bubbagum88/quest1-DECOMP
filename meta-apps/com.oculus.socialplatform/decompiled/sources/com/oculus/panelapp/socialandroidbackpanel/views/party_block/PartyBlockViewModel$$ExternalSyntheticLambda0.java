package com.oculus.panelapp.socialandroidbackpanel.views.party_block;

import com.oculus.graphql.oculus.parties.PartyInviteMeInfo;
import java.util.function.Function;

/* loaded from: classes2.dex */
public final /* synthetic */ class PartyBlockViewModel$$ExternalSyntheticLambda0 implements Function {
    public static final /* synthetic */ PartyBlockViewModel$$ExternalSyntheticLambda0 INSTANCE = new PartyBlockViewModel$$ExternalSyntheticLambda0();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return Boolean.valueOf(((PartyInviteMeInfo.UserNuxFlags) obj).getSkipVrJoinPartyDialog());
    }
}
