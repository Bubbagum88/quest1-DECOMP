package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.messengercall.OCCParticipantQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OCCParticipantQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForIds, C4ns<C2CT<OCCParticipantQueryResponse>, OCCParticipantQueryResponse> {
        @Override // com.oculus.graphql.oculus.messengercall.OCCParticipantQuery.BuilderForIds
        Builder setIds(ImmutableList<String> immutableList);
    }

    @GeneratedGraphQL
    public interface BuilderForIds {
        Builder setIds(ImmutableList<String> immutableList);
    }

    public static BuilderForIds create() {
        return new OCCParticipantQueryImpl.Builder();
    }
}
