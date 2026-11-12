package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.ocms.net.graphql.DefaultAppsQuery;
import kotlin.C1EZ;
import kotlin.C1Eo;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class DefaultAppsQueryImpl {
    public static final String QUERY_NAME = "DefaultApps";

    @GeneratedGraphQL
    public static final class Builder implements DefaultAppsQuery.Builder {
        public C1EZ mParams = new C1EZ();
        public boolean isHmdSet = false;
        public boolean isNodeIdSet = false;

        @Override // kotlin.C1Cx
        public final /* bridge */ /* synthetic */ C1Eo A1Q() {
            Preconditions.checkArgument(this.isHmdSet);
            Preconditions.checkArgument(this.isNodeIdSet);
            return new C1Eo(this.mParams, DefaultAppsResponseImpl.class, DefaultAppsQueryImpl.QUERY_NAME);
        }
    }
}
