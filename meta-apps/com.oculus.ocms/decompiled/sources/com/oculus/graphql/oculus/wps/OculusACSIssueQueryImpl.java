package com.oculus.graphql.oculus.wps;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.wps.OculusACSIssueQuery;
import kotlin.C1EZ;
import kotlin.C1Eo;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OculusACSIssueQueryImpl {
    public static final String QUERY_NAME = "OculusACSIssueQuery";

    @GeneratedGraphQL
    public static final class Builder implements OculusACSIssueQuery.Builder {
        public C1EZ mParams = new C1EZ();
        public boolean isProjectNameSet = false;
        public boolean isMessageSet = false;
        public boolean isConfigIdSet = false;

        @Override // kotlin.C1Cx
        public final /* bridge */ /* synthetic */ C1Eo A1Q() {
            Preconditions.checkArgument(this.isProjectNameSet);
            Preconditions.checkArgument(this.isMessageSet);
            Preconditions.checkArgument(this.isConfigIdSet);
            return new C1Eo(this.mParams, OculusACSIssueQueryResponseImpl.class, OculusACSIssueQueryImpl.QUERY_NAME);
        }
    }
}
