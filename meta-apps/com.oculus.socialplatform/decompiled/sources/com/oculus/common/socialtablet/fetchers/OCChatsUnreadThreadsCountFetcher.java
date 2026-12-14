package com.oculus.common.socialtablet.fetchers;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.people.OCChatsUnreadThreadsCountResponse;
import com.oculus.graphql.oculus.people.OCChatsUnreadThreadsCountResponseImpl;
import java.util.function.Consumer;
import javax.annotation.Nullable;
import kotlin.C05Q;
import kotlin.C17184Xw;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2IN;
import kotlin.C2UV;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCChatsUnreadThreadsCountFetcher {
    public static final String TAG = LoggingUtil.tag(OCChatsUnreadThreadsCountFetcher.class);
    public final OCGraphQLExecutor mExecutor;

    public OCChatsUnreadThreadsCountFetcher(OCGraphQLExecutor oCGraphQLExecutor) {
        this.mExecutor = oCGraphQLExecutor;
    }

    public void fetch(final Consumer<Integer> consumer, final Consumer<Throwable> consumer2) {
        this.mExecutor.fetchOculusResponse("getOCChatsUnreadThreadsCount", C2IN.A00(C2UV.A00(), OCChatsUnreadThreadsCountResponseImpl.class, C17184Xw.A00(2)), new C05Q<C28d<OCChatsUnreadThreadsCountResponse>>() { // from class: com.oculus.common.socialtablet.fetchers.OCChatsUnreadThreadsCountFetcher.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                consumer2.accept(th);
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<OCChatsUnreadThreadsCountResponse> c28d) {
                Consumer consumer3;
                Integer num;
                T t;
                if (c28d != null && (t = ((C28t) c28d).A00) != 0) {
                    OCChatsUnreadThreadsCountResponse oCChatsUnreadThreadsCountResponse = (OCChatsUnreadThreadsCountResponse) t;
                    if (oCChatsUnreadThreadsCountResponse.getViewer() != null && oCChatsUnreadThreadsCountResponse.getViewer().getUser() != null && oCChatsUnreadThreadsCountResponse.getViewer().getUser().getMessageThreads() != null && oCChatsUnreadThreadsCountResponse.getViewer().getUser().getMessageThreads().hasUnreadCount()) {
                        consumer3 = consumer;
                        num = new Integer(oCChatsUnreadThreadsCountResponse.getViewer().getUser().getMessageThreads().getUnreadCount());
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
