package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyInviteMultipleMutation {

    @GeneratedGraphQL
    public interface BuilderForInvitedUserIds {
        Builder setInvitedUserIds(ImmutableList<String> immutableList);
    }

    @GeneratedGraphQL
    public interface BuilderForPartyId {
        BuilderForInvitedUserIds setPartyId(String str);
    }

    public static BuilderForPartyId create() {
        return PartyInviteMultipleMutationImpl.create();
    }

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<PartyInviteMultipleMutationResponse>, PartyInviteMultipleMutationResponse>, BuilderForInvitedUserIds, BuilderForPartyId {
        @Override // com.oculus.graphql.oculus.parties.PartyInviteMultipleMutation.BuilderForInvitedUserIds
        Builder setInvitedUserIds(ImmutableList<String> immutableList);

        @Override // com.oculus.graphql.oculus.parties.PartyInviteMultipleMutation.BuilderForPartyId
        Builder setPartyId(String str);

        /* renamed from: com.oculus.graphql.oculus.parties.PartyInviteMultipleMutation$Builder$-CC, reason: invalid class name */
        public final /* synthetic */ class CC {
        }
    }
}
