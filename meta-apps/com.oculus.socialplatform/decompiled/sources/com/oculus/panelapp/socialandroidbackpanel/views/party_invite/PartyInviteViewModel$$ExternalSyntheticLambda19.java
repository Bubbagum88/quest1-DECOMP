package com.oculus.panelapp.socialandroidbackpanel.views.party_invite;

import com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse;
import java.util.function.Function;

/* loaded from: classes3.dex */
public final /* synthetic */ class PartyInviteViewModel$$ExternalSyntheticLambda19 implements Function {
    public static final /* synthetic */ PartyInviteViewModel$$ExternalSyntheticLambda19 INSTANCE = new PartyInviteViewModel$$ExternalSyntheticLambda19();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((PartyInviteFriendsQueryResponse) obj).getViewer();
    }
}
