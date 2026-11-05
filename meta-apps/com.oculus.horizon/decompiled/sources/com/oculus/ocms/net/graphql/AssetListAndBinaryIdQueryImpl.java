package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.ocms.net.graphql.AssetListAndBinaryIdQuery;
import kotlin.C1Qn;
import kotlin.C1Ui;
import kotlin.C1at;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AssetListAndBinaryIdQueryImpl {
    public static final String QUERY_NAME = "AssetListAndBinaryIdQuery";

    @GeneratedGraphQL
    public static final class Builder implements AssetListAndBinaryIdQuery.Builder {
        public C1Ui mParams = new C1Ui();
        public boolean isParamsSet = false;

        @Override // kotlin.C1bC
        public final /* bridge */ /* synthetic */ C1Qn A1P() {
            Preconditions.checkArgument(this.isParamsSet);
            return new C1at(this.mParams, AssetListAndBinaryIdQueryResponseImpl.class, AssetListAndBinaryIdQueryImpl.QUERY_NAME);
        }
    }
}
