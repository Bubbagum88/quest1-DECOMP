package com.oculus.graphql.frl.accountscenter;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.frl.accountscenter.FetchFRLLinkedSSOTokenQueryImpl;
import com.oculus.graphql.frl.calls.MAEntAccountType;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class FetchFRLLinkedSSOTokenQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForAccountId, BuilderForAccountType, BuilderForPackageName, C4ns<C2CT<FetchFRLLinkedSSOTokenResponse>, FetchFRLLinkedSSOTokenResponse> {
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
        return new FetchFRLLinkedSSOTokenQueryImpl.Builder();
    }
}
