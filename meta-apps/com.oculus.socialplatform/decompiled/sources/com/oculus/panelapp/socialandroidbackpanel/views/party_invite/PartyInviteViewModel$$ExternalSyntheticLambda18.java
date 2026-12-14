package com.oculus.panelapp.socialandroidbackpanel.views.party_invite;

import com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse;
import java.util.function.Function;

/* loaded from: classes3.dex */
public final /* synthetic */ class PartyInviteViewModel$$ExternalSyntheticLambda18 implements Function {
    public static final /* synthetic */ PartyInviteViewModel$$ExternalSyntheticLambda18 INSTANCE = new PartyInviteViewModel$$ExternalSyntheticLambda18();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((PartyInviteFriendsQueryResponse.Viewer) obj).getUser();
    }
}
