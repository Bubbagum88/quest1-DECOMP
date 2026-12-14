package com.oculus.graphql.oculus.communicator;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.communicator.OCCParticipantIdsQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OCCParticipantIdsQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForParticipantIDs, C4ns<C2CT<OCCParticipantIdsQueryResponse>, OCCParticipantIdsQueryResponse> {
        @Override // com.oculus.graphql.oculus.communicator.OCCParticipantIdsQuery.BuilderForParticipantIDs
        Builder setParticipantIDs(ImmutableList<String> immutableList);
    }

    @GeneratedGraphQL
    public interface BuilderForParticipantIDs {
        Builder setParticipantIDs(ImmutableList<String> immutableList);
    }

    public static BuilderForParticipantIDs create() {
        return new OCCParticipantIdsQueryImpl.Builder();
    }
}
