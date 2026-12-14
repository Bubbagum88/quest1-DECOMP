package com.oculus.graphql.oculus.groups;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.groups.OCFetchGroupLiveQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFetchGroupLiveQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForGroupID, BuilderForDestinationCount, C4ns<C2CT<OCFetchGroupLiveQueryResponse>, OCFetchGroupLiveQueryResponse> {
        @Override // com.oculus.graphql.oculus.groups.OCFetchGroupLiveQuery.BuilderForDestinationCount
        Builder setDestinationCount(Integer num);

        @Override // com.oculus.graphql.oculus.groups.OCFetchGroupLiveQuery.BuilderForGroupID
        Builder setGroupID(String str);

        /* renamed from: com.oculus.graphql.oculus.groups.OCFetchGroupLiveQuery$Builder$-CC, reason: invalid class name */
        public final /* synthetic */ class CC {
        }
    }

    @GeneratedGraphQL
    public interface BuilderForDestinationCount {
        Builder setDestinationCount(Integer num);
    }

    @GeneratedGraphQL
    public interface BuilderForGroupID {
        BuilderForDestinationCount setGroupID(String str);
    }

    public static BuilderForGroupID create() {
        return new OCFetchGroupLiveQueryImpl.Builder();
    }
}
