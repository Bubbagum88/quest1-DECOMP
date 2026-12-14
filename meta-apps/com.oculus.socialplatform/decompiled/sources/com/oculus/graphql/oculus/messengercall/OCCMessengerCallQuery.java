package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.messengercall.OCCMessengerCallQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OCCMessengerCallQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForParticipantIDs, C4ns<C2CT<OCCMessengerCallQueryResponse>, OCCMessengerCallQueryResponse> {
        @Override // com.oculus.graphql.oculus.messengercall.OCCMessengerCallQuery.BuilderForParticipantIDs
        Builder setParticipantIDs(ImmutableList<String> immutableList);
    }

    @GeneratedGraphQL
    public interface BuilderForParticipantIDs {
        Builder setParticipantIDs(ImmutableList<String> immutableList);
    }

    public static BuilderForParticipantIDs create() {
        return new OCCMessengerCallQueryImpl.Builder();
    }
}
