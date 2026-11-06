package com.oculus.graphql.facebook.wps;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.facebook.wps.OculusWpsAnonymousLocalIndexQuery;
import kotlin.C1EZ;
import kotlin.C1Eo;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OculusWpsAnonymousLocalIndexQueryImpl {
    public static final String QUERY_NAME = "OculusWpsAnonymousLocalIndexQuery";

    @GeneratedGraphQL
    public static final class Builder implements OculusWpsAnonymousLocalIndexQuery.Builder {
        public C1EZ mParams = new C1EZ();
        public boolean isParamsSet = false;
        public boolean isAcsRedemptionMessageSet = false;
        public boolean isAcsConfigIdSet = false;
        public boolean isAcsProjectNameSet = false;

        @Override // kotlin.C1Cx
        public final /* bridge */ /* synthetic */ C1Eo A1Q() {
            Preconditions.checkArgument(this.isParamsSet);
            Preconditions.checkArgument(this.isAcsRedemptionMessageSet);
            Preconditions.checkArgument(this.isAcsConfigIdSet);
            Preconditions.checkArgument(this.isAcsProjectNameSet);
            return new C1Eo(this.mParams, OculusWpsAnonymousLocalIndexQueryResponseImpl.class, OculusWpsAnonymousLocalIndexQueryImpl.QUERY_NAME);
        }
    }
}
