package com.oculus.graphql.frl.accountscenter;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.frl.calls.MAEntAccountType;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FetchFRLLinkedSSOTokenQuery {

    @GeneratedGraphQL
    public interface BuilderForAccountId {
        BuilderForAccountType setAccountId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForAccountType {
        BuilderForPackageName setAccountType(@MAEntAccountType String str);
    }

    @GeneratedGraphQL
    public interface BuilderForPackageName {
        Builder setPackageName(String str);
    }

    public static BuilderForAccountId create() {
        return FetchFRLLinkedSSOTokenQueryImpl.create();
    }

    @GeneratedGraphQL
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<FetchFRLLinkedSSOTokenResponse>, FetchFRLLinkedSSOTokenResponse>, BuilderForAccountId, BuilderForAccountType, BuilderForPackageName {
        @Override // com.oculus.graphql.frl.accountscenter.FetchFRLLinkedSSOTokenQuery.BuilderForAccountId
        Builder setAccountId(String str);

        @Override // com.oculus.graphql.frl.accountscenter.FetchFRLLinkedSSOTokenQuery.BuilderForAccountType
        Builder setAccountType(@MAEntAccountType String str);

        @Override // com.oculus.graphql.frl.accountscenter.FetchFRLLinkedSSOTokenQuery.BuilderForPackageName
        Builder setPackageName(String str);

        /* renamed from: com.oculus.graphql.frl.accountscenter.FetchFRLLinkedSSOTokenQuery$Builder$-CC, reason: invalid class name */
        public final /* synthetic */ class CC {
        }
    }
}
