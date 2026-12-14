package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.messengercall.CallParticipantsPresenceQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class CallParticipantsPresenceQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForUserId, C4ns<C2CT<CallParticipantsPresenceQueryResponse>, CallParticipantsPresenceQueryResponse> {
        @Override // com.oculus.graphql.oculus.messengercall.CallParticipantsPresenceQuery.BuilderForUserId
        Builder setUserId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForUserId {
        Builder setUserId(String str);
    }

    public static BuilderForUserId create() {
        return new CallParticipantsPresenceQueryImpl.Builder();
    }
}
