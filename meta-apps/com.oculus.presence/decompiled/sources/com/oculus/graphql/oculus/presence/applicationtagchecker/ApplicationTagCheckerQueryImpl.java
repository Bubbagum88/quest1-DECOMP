package com.oculus.graphql.oculus.presence.applicationtagchecker;

import X.C1Lf;
import X.C1MX;
import X.C1Mw;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.presence.applicationtagchecker.ApplicationTagCheckerQuery;

/* loaded from: classes2.dex */
public final class ApplicationTagCheckerQueryImpl {
    public static final String QUERY_NAME = "ApplicationTagCheckerQuery";

    public final class Builder implements ApplicationTagCheckerQuery.Builder {
        public C1Mw mParams = new C1Mw();
        public boolean isAppIdSet = false;
        public boolean isTagIdSet = false;

        @Override // X.C1LX
        public final /* bridge */ /* synthetic */ C1Lf A1L() {
            Preconditions.checkArgument(this.isAppIdSet);
            Preconditions.checkArgument(this.isTagIdSet);
            return new C1MX(this.mParams, ApplicationTagCheckerQueryResponseImpl.class, ApplicationTagCheckerQueryImpl.QUERY_NAME);
        }
    }
}
