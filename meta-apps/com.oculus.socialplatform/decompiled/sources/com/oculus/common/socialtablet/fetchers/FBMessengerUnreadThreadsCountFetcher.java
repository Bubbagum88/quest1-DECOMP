package com.oculus.common.socialtablet.fetchers;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.FBGraphQLExecutor;
import com.oculus.graphql.facebook.people.FBMessengerUnreadThreadsCountQueryImpl;
import com.oculus.graphql.facebook.people.FBMessengerUnreadThreadsCountQueryResponse;
import com.oculus.graphql.facebook.people.FBMessengerUnreadThreadsCountQueryResponseImpl;
import java.util.function.Consumer;
import javax.annotation.Nullable;
import kotlin.C05Q;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2IN;
import kotlin.C2UV;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FBMessengerUnreadThreadsCountFetcher {
    public static final String TAG = LoggingUtil.tag(FBMessengerUnreadThreadsCountFetcher.class);
    public final FBGraphQLExecutor mExecutor;

    public FBMessengerUnreadThreadsCountFetcher(FBGraphQLExecutor fBGraphQLExecutor) {
        this.mExecutor = fBGraphQLExecutor;
    }

    public void fetch(final Consumer<Integer> consumer, final Consumer<Throwable> consumer2) {
        this.mExecutor.fetchFacebookResponse("getFBMessengerUnreadThreadsCount", C2IN.A00(C2UV.A00(), FBMessengerUnreadThreadsCountQueryResponseImpl.class, FBMessengerUnreadThreadsCountQueryImpl.QUERY_NAME), new C05Q<C28d<FBMessengerUnreadThreadsCountQueryResponse>>() { // from class: com.oculus.common.socialtablet.fetchers.FBMessengerUnreadThreadsCountFetcher.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                consumer2.accept(th);
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<FBMessengerUnreadThreadsCountQueryResponse> c28d) {
                Consumer consumer3;
                Integer num;
                T t;
                if (c28d != null && (t = ((C28t) c28d).A00) != 0) {
                    FBMessengerUnreadThreadsCountQueryResponse fBMessengerUnreadThreadsCountQueryResponse = (FBMessengerUnreadThreadsCountQueryResponse) t;
                    if (fBMessengerUnreadThreadsCountQueryResponse.getViewer() != null && fBMessengerUnreadThreadsCountQueryResponse.getViewer().getMessageThreads() != null && fBMessengerUnreadThreadsCountQueryResponse.getViewer().getMessageThreads().hasUnreadCount()) {
                        consumer3 = consumer;
                        num = new Integer(fBMessengerUnreadThreadsCountQueryResponse.getViewer().getMessageThreads().getUnreadCount());
                        consumer3.accept(num);
                    }
                }
                consumer3 = consumer;
                num = null;
                consumer3.accept(num);
            }
        });
    }
}
