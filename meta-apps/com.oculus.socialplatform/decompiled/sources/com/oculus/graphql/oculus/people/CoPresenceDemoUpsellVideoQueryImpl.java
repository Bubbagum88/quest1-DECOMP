package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.people.CoPresenceDemoUpsellVideoQuery;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class CoPresenceDemoUpsellVideoQueryImpl {
    public static final String QUERY_NAME = "CoPresenceDemoUpsellVideoQuery";

    @GeneratedGraphQL
    public static final class Builder implements CoPresenceDemoUpsellVideoQuery.Builder {
        public boolean isMediaItemIdSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<CoPresenceDemoUpsellVideoQueryResponse> build() {
            Preconditions.checkArgument(this.isMediaItemIdSet);
            return C2IN.A00(this.mParams, CoPresenceDemoUpsellVideoQueryResponseImpl.class, CoPresenceDemoUpsellVideoQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.people.CoPresenceDemoUpsellVideoQuery.Builder, com.oculus.graphql.oculus.people.CoPresenceDemoUpsellVideoQuery.BuilderForMediaItemId
        public Builder setMediaItemId(String str) {
            this.mParams.A04("media_item_id", str);
            this.isMediaItemIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isMediaItemIdSet = false;
        }

        @Override // com.oculus.graphql.oculus.people.CoPresenceDemoUpsellVideoQuery.Builder, com.oculus.graphql.oculus.people.CoPresenceDemoUpsellVideoQuery.BuilderForMediaItemId
        public /* bridge */ /* synthetic */ CoPresenceDemoUpsellVideoQuery.Builder setMediaItemId(String str) {
            setMediaItemId(str);
            return this;
        }
    }

    public static CoPresenceDemoUpsellVideoQuery.BuilderForMediaItemId create() {
        return new Builder();
    }
}
