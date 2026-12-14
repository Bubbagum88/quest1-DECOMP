package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.parties.PartyInviteMultipleMutationImpl;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class PartyInviteMultipleMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForPartyId, BuilderForInvitedUserIds, C4nr<InterfaceC02550aw<PartyInviteMultipleMutationResponse>, PartyInviteMultipleMutationResponse> {
        @Override // com.oculus.graphql.oculus.parties.PartyInviteMultipleMutation.BuilderForInvitedUserIds
        Builder setInvitedUserIds(ImmutableList<String> immutableList);

        @Override // com.oculus.graphql.oculus.parties.PartyInviteMultipleMutation.BuilderForPartyId
        Builder setPartyId(String str);

        /* renamed from: com.oculus.graphql.oculus.parties.PartyInviteMultipleMutation$Builder$-CC, reason: invalid class name */
        public final /* synthetic */ class CC {
        }
    }

    @GeneratedGraphQL
    public interface BuilderForInvitedUserIds {
        Builder setInvitedUserIds(ImmutableList<String> immutableList);
    }

    @GeneratedGraphQL
    public interface BuilderForPartyId {
        BuilderForInvitedUserIds setPartyId(String str);
    }

    public static BuilderForPartyId create() {
        return new PartyInviteMultipleMutationImpl.Builder();
    }
}
