package com.oculus.graphql.oculus.groups;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.groups.OCFetchGroupWithThreadIDQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFetchGroupWithThreadIDQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForThreadID, BuilderForDestinationCount, C4ns<C2CT<OCFetchGroupWithThreadIDResponse>, OCFetchGroupWithThreadIDResponse> {
        @Override // com.oculus.graphql.oculus.groups.OCFetchGroupWithThreadIDQuery.BuilderForDestinationCount
        Builder setDestinationCount(Integer num);

        @Override // com.oculus.graphql.oculus.groups.OCFetchGroupWithThreadIDQuery.BuilderForThreadID
        Builder setThreadID(String str);

        /* renamed from: com.oculus.graphql.oculus.groups.OCFetchGroupWithThreadIDQuery$Builder$-CC, reason: invalid class name */
        public final /* synthetic */ class CC {
        }
    }

    @GeneratedGraphQL
    public interface BuilderForDestinationCount {
        Builder setDestinationCount(Integer num);
    }

    @GeneratedGraphQL
    public interface BuilderForThreadID {
        BuilderForDestinationCount setThreadID(String str);
    }

    public static BuilderForThreadID create() {
        return new OCFetchGroupWithThreadIDQueryImpl.Builder();
    }
}
