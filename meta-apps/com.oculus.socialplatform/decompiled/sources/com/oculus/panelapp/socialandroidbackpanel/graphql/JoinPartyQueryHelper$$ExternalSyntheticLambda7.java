package com.oculus.panelapp.socialandroidbackpanel.graphql;

import com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse;
import java.util.function.Function;

/* loaded from: classes2.dex */
public final /* synthetic */ class JoinPartyQueryHelper$$ExternalSyntheticLambda7 implements Function {
    public static final /* synthetic */ JoinPartyQueryHelper$$ExternalSyntheticLambda7 INSTANCE = new JoinPartyQueryHelper$$ExternalSyntheticLambda7();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((PartyJoinDialogInfoQueryResponse) obj).getMe();
    }
}
