package com.oculus.graphql.oculus.destinationui;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class UnentitledAppQuery {

    @GeneratedGraphQL
    public interface BuilderForPackage {
        BuilderForScale setPackage(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForScale {
        Builder setScale(Double d);
    }

    public static BuilderForPackage create() {
        return UnentitledAppQueryImpl.create();
    }

    @GeneratedGraphQL
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<UnentitledAppQueryResponse>, UnentitledAppQueryResponse>, BuilderForPackage, BuilderForScale {
        @Override // com.oculus.graphql.oculus.destinationui.UnentitledAppQuery.BuilderForPackage
        Builder setPackage(String str);

        @Override // com.oculus.graphql.oculus.destinationui.UnentitledAppQuery.BuilderForScale
        Builder setScale(Double d);

        /* renamed from: com.oculus.graphql.oculus.destinationui.UnentitledAppQuery$Builder$-CC, reason: invalid class name */
        public final /* synthetic */ class CC {
        }
    }
}
