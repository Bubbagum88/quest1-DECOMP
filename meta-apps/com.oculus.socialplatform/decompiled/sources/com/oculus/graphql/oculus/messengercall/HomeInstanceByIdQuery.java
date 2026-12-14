package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.messengercall.HomeInstanceByIdQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class HomeInstanceByIdQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForHomeId, C4ns<C2CT<HomeInstanceByIdQueryResponse>, HomeInstanceByIdQueryResponse> {
        @Override // com.oculus.graphql.oculus.messengercall.HomeInstanceByIdQuery.BuilderForHomeId
        Builder setHomeId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForHomeId {
        Builder setHomeId(String str);
    }

    public static BuilderForHomeId create() {
        return new HomeInstanceByIdQueryImpl.Builder();
    }
}
