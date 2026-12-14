package com.oculus.graphql.oculus.presence.deeplink;

import X.C1Lf;
import X.C1MX;
import X.C1Mw;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.presence.deeplink.DeeplinkTargetQuery;

/* loaded from: classes2.dex */
public final class DeeplinkTargetQueryImpl {
    public static final String QUERY_NAME = "DeeplinkTargetQuery";

    public final class Builder implements DeeplinkTargetQuery.Builder {
        public C1Mw mParams = new C1Mw();
        public boolean isDeeplinkTargetIdSet = false;

        @Override // X.C1LX
        public final /* bridge */ /* synthetic */ C1Lf A1L() {
            Preconditions.checkArgument(this.isDeeplinkTargetIdSet);
            return new C1MX(this.mParams, DeeplinkTargetQueryResponseImpl.class, DeeplinkTargetQueryImpl.QUERY_NAME);
        }
    }
}
