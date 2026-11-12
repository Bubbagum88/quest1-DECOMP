package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.ocms.net.graphql.DefaultAppsConfigQuery;
import kotlin.C1EZ;
import kotlin.C1Eo;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class DefaultAppsConfigQueryImpl {
    public static final String QUERY_NAME = "DefaultAppsConfig";

    @GeneratedGraphQL
    public static final class Builder implements DefaultAppsConfigQuery.Builder {
        public C1EZ mParams = new C1EZ();
        public boolean isHmdSet = false;

        @Override // kotlin.C1Cx
        public final /* bridge */ /* synthetic */ C1Eo A1Q() {
            Preconditions.checkArgument(this.isHmdSet);
            return new C1Eo(this.mParams, DefaultAppsConfigResponseImpl.class, DefaultAppsConfigQueryImpl.QUERY_NAME);
        }
    }
}
