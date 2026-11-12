package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocms.net.graphql.ActiveEntitlementQuery;
import kotlin.C1EZ;
import kotlin.C1Eo;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class ActiveEntitlementQueryImpl {
    public static final String QUERY_NAME = "ActiveEntitlement";

    @GeneratedGraphQL
    public static final class Builder implements ActiveEntitlementQuery.Builder {
        public C1EZ mParams = new C1EZ();

        @Override // kotlin.C1Cx
        public final /* bridge */ /* synthetic */ C1Eo A1Q() {
            return new C1Eo(this.mParams, ActiveEntitlementResponseImpl.class, ActiveEntitlementQueryImpl.QUERY_NAME);
        }
    }
}
