package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery {

    @GeneratedGraphQL
    public interface BuilderForDeeplinkTargetId {
        BuilderForLinkNonce setDeeplinkTargetId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForLinkNonce {
        Builder setLinkNonce(String str);
    }

    public static BuilderForDeeplinkTargetId create() {
        return PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryImpl.create();
    }

    @GeneratedGraphQL
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse>, PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse>, BuilderForDeeplinkTargetId, BuilderForLinkNonce {
        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery.BuilderForDeeplinkTargetId
        Builder setDeeplinkTargetId(String str);

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery.BuilderForLinkNonce
        Builder setLinkNonce(String str);

        /* renamed from: com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery$Builder$-CC, reason: invalid class name */
        public final /* synthetic */ class CC {
        }
    }
}
