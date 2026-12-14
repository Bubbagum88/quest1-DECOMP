package com.oculus.common.socialtablet.fetchers;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.people.CoPresenceDemoUpsellVideoQueryImpl;
import com.oculus.graphql.oculus.people.CoPresenceDemoUpsellVideoQueryResponse;
import java.util.function.Consumer;
import javax.annotation.Nullable;
import kotlin.C05Q;
import kotlin.C28d;
import kotlin.C28t;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CoPresenceDemoUpsellVideoFetcher {
    public static final String OMS_ITEM_ID = "1244567829643863";
    public static final String TAG = LoggingUtil.tag(CoPresenceDemoUpsellVideoFetcher.class);
    public final OCGraphQLExecutor mExecutor;

    public void fetch(final Consumer<CoPresenceDemoUpsellVideoQueryResponse> consumer, final Consumer<Throwable> consumer2) {
        this.mExecutor.fetchOculusResponse("getCoPresenceDemoUpsellVideo", new CoPresenceDemoUpsellVideoQueryImpl.Builder().setMediaItemId(OMS_ITEM_ID).build(), new C05Q<C28d<CoPresenceDemoUpsellVideoQueryResponse>>() { // from class: com.oculus.common.socialtablet.fetchers.CoPresenceDemoUpsellVideoFetcher.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                consumer2.accept(th);
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<CoPresenceDemoUpsellVideoQueryResponse> c28d) {
                consumer.accept(c28d == null ? null : ((C28t) c28d).A00);
            }
        });
    }

    public CoPresenceDemoUpsellVideoFetcher(OCGraphQLExecutor oCGraphQLExecutor) {
        this.mExecutor = oCGraphQLExecutor;
    }
}
