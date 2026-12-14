package com.oculus.graphql.oculus.communicator;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.communicator.CommunicatorThreadParticipantsQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class CommunicatorThreadParticipantsQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForId, C4ns<C2CT<CommunicatorThreadParticipantsQueryResponse>, CommunicatorThreadParticipantsQueryResponse> {
        @Override // com.oculus.graphql.oculus.communicator.CommunicatorThreadParticipantsQuery.BuilderForId
        Builder setId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForId {
        Builder setId(String str);
    }

    public static BuilderForId create() {
        return new CommunicatorThreadParticipantsQueryImpl.Builder();
    }
}
