package com.oculus.partyqueryhelper;

import com.oculus.graphql.oculus.parties.PartyInviteInfo;
import java.util.function.Function;

/* loaded from: classes2.dex */
public final /* synthetic */ class PartyQueryHelper$1$$ExternalSyntheticLambda2 implements Function {
    public static final /* synthetic */ PartyQueryHelper$1$$ExternalSyntheticLambda2 INSTANCE = new PartyQueryHelper$1$$ExternalSyntheticLambda2();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((PartyInviteInfo) obj).asInlineParty();
    }
}
