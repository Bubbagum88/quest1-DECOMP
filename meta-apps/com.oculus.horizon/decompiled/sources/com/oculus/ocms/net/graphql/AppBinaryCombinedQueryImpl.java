package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.ocms.net.graphql.AppBinaryCombinedQuery;
import kotlin.C1Qn;
import kotlin.C1Ui;
import kotlin.C1at;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AppBinaryCombinedQueryImpl {
    public static final String QUERY_NAME = "AppBinaryCombinedQuery";

    @GeneratedGraphQL
    public static final class Builder implements AppBinaryCombinedQuery.Builder {
        public C1Ui mParams = new C1Ui();
        public boolean isParamsSet = false;

        @Override // kotlin.C1bC
        public final /* bridge */ /* synthetic */ C1Qn A1P() {
            Preconditions.checkArgument(this.isParamsSet);
            return new C1at(this.mParams, AppBinaryCombinedQueryResponseImpl.class, AppBinaryCombinedQueryImpl.QUERY_NAME);
        }
    }
}
