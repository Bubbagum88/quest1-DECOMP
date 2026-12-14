package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.people.CoPresenceDemoUpsellVideoQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class CoPresenceDemoUpsellVideoQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForMediaItemId, C4ns<C2CT<CoPresenceDemoUpsellVideoQueryResponse>, CoPresenceDemoUpsellVideoQueryResponse> {
        @Override // com.oculus.graphql.oculus.people.CoPresenceDemoUpsellVideoQuery.BuilderForMediaItemId
        Builder setMediaItemId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForMediaItemId {
        Builder setMediaItemId(String str);
    }

    public static BuilderForMediaItemId create() {
        return new CoPresenceDemoUpsellVideoQueryImpl.Builder();
    }
}
