package com.oculus.graphql.oculus.presence.home;

import X.C1Lf;
import X.C1MX;
import X.C1Mw;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.presence.home.HomeFragmentFromHomeIdLiveQuery;

/* loaded from: classes2.dex */
public final class HomeFragmentFromHomeIdLiveQueryImpl {
    public static final String QUERY_NAME = "HomeFragmentFromHomeIdLiveQuery";

    public final class Builder implements HomeFragmentFromHomeIdLiveQuery.Builder {
        public C1Mw mParams = new C1Mw();
        public boolean isHomeIdSet = false;

        @Override // X.C1LX
        public final /* bridge */ /* synthetic */ C1Lf A1L() {
            Preconditions.checkArgument(this.isHomeIdSet);
            return new C1MX(this.mParams, HomeFragmentFromHomeIdLiveQueryResponseImpl.class, HomeFragmentFromHomeIdLiveQueryImpl.QUERY_NAME);
        }
    }
}
