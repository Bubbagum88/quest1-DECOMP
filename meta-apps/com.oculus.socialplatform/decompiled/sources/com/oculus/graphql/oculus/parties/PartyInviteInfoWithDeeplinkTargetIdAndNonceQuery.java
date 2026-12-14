package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForDeeplinkTargetId, BuilderForLinkNonce, C4ns<C2CT<PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse>, PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse> {
        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery.BuilderForDeeplinkTargetId
        Builder setDeeplinkTargetId(String str);

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery.BuilderForLinkNonce
        Builder setLinkNonce(String str);

        /* renamed from: com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery$Builder$-CC, reason: invalid class name */
        public final /* synthetic */ class CC {
        }
    }

    @GeneratedGraphQL
    public interface BuilderForDeeplinkTargetId {
        BuilderForLinkNonce setDeeplinkTargetId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForLinkNonce {
        Builder setLinkNonce(String str);
    }

    public static BuilderForDeeplinkTargetId create() {
        return new PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryImpl.Builder();
    }
}
