package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocms.net.graphql.ActiveEntitlementQuery;
import kotlin.C1Qn;
import kotlin.C1Ui;
import kotlin.C1at;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class ActiveEntitlementQueryImpl {
    public static final String QUERY_NAME = "ActiveEntitlement";

    @GeneratedGraphQL
    public static final class Builder implements ActiveEntitlementQuery.Builder {
        public C1Ui mParams = new C1Ui();

        @Override // kotlin.C1bC
        public final /* bridge */ /* synthetic */ C1Qn A1P() {
            return new C1at(this.mParams, ActiveEntitlementResponseImpl.class, ActiveEntitlementQueryImpl.QUERY_NAME);
        }
    }
}
