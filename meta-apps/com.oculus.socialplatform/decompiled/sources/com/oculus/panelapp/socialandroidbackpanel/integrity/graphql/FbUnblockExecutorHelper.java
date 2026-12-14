package com.oculus.panelapp.socialandroidbackpanel.integrity.graphql;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.FBGraphQLExecutor;
import com.oculus.graphql.executor.FBGraphQLExecutorHelper;
import com.oculus.graphql.facebook.socialandroidbackpanel.FbUnblockResponse;
import java.util.Optional;
import kotlin.C1Gc;
import kotlin.C28d;
import kotlin.C28t;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FbUnblockExecutorHelper extends FBGraphQLExecutorHelper<FbUnblockResponse, Optional<Boolean>> {
    public final String TAG;

    @Override // com.oculus.graphql.executor.GraphQLExecutorHelper
    public String getTag() {
        return this.TAG;
    }

    @Override // com.oculus.graphql.executor.GraphQLExecutorHelper
    public Optional<Boolean> processQueryResult(C28d<FbUnblockResponse> c28d) {
        T t = ((C28t) c28d).A00;
        return (t == 0 || ((FbUnblockResponse) t).getFbUnblock() == null) ? Optional.empty() : Optional.of(C1Gc.A0i());
    }

    public FbUnblockExecutorHelper(FBGraphQLExecutor fBGraphQLExecutor) {
        super(fBGraphQLExecutor);
        this.TAG = LoggingUtil.tag(BlockListsExecutorHelper.class);
    }

    @Override // com.oculus.graphql.executor.GraphQLExecutorHelper
    public /* bridge */ /* synthetic */ Object processQueryResult(C28d c28d) throws Throwable {
        return processQueryResult((C28d<FbUnblockResponse>) c28d);
    }
}
