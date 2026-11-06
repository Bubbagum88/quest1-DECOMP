package com.oculus.graphql.facebook.wps;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.facebook.wps.OculusACSConfigQuery;
import kotlin.C1EZ;
import kotlin.C1Eo;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OculusACSConfigQueryImpl {
    public static final String QUERY_NAME = "OculusACSConfigQuery";

    @GeneratedGraphQL
    public static final class Builder implements OculusACSConfigQuery.Builder {
        public C1EZ mParams = new C1EZ();
        public boolean isProjectNameSet = false;

        @Override // kotlin.C1Cx
        public final /* bridge */ /* synthetic */ C1Eo A1Q() {
            Preconditions.checkArgument(this.isProjectNameSet);
            return new C1Eo(this.mParams, OculusACSConfigQueryResponseImpl.class, OculusACSConfigQueryImpl.QUERY_NAME);
        }
    }
}
