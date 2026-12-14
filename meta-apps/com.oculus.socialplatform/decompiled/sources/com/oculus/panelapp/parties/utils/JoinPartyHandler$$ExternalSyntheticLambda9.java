package com.oculus.panelapp.parties.utils;

import com.oculus.graphql.oculus.parties.PartyInviteInfo;
import java.util.function.Function;

/* loaded from: classes2.dex */
public final /* synthetic */ class JoinPartyHandler$$ExternalSyntheticLambda9 implements Function {
    public static final /* synthetic */ JoinPartyHandler$$ExternalSyntheticLambda9 INSTANCE = new JoinPartyHandler$$ExternalSyntheticLambda9();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((PartyInviteInfo.InlineParty) obj).getPartyGroupLaunch();
    }
}
