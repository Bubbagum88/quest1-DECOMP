package com.oculus.graphql.facebook.socialandroidbackpanel;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.facebook.socialandroidbackpanel.UserNameQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class UserNameQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForId, C4ns<C2CT<UserNameQueryResponse>, UserNameQueryResponse> {
        @Override // com.oculus.graphql.facebook.socialandroidbackpanel.UserNameQuery.BuilderForId
        Builder setId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForId {
        Builder setId(String str);
    }

    public static BuilderForId create() {
        return new UserNameQueryImpl.Builder();
    }
}
