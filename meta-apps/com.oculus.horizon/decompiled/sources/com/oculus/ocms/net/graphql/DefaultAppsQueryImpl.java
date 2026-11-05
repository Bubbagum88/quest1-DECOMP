package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.ocms.net.graphql.DefaultAppsQuery;
import kotlin.C1Qn;
import kotlin.C1Ui;
import kotlin.C1at;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class DefaultAppsQueryImpl {
    public static final String QUERY_NAME = "DefaultApps";

    @GeneratedGraphQL
    public static final class Builder implements DefaultAppsQuery.Builder {
        public C1Ui mParams = new C1Ui();
        public boolean isHmdSet = false;
        public boolean isNodeIdSet = false;

        @Override // kotlin.C1bC
        public final /* bridge */ /* synthetic */ C1Qn A1P() {
            Preconditions.checkArgument(this.isHmdSet);
            Preconditions.checkArgument(this.isNodeIdSet);
            return new C1at(this.mParams, DefaultAppsResponseImpl.class, DefaultAppsQueryImpl.QUERY_NAME);
        }
    }
}
