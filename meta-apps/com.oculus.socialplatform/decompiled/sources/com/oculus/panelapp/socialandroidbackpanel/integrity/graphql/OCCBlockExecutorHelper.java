package com.oculus.panelapp.socialandroidbackpanel.integrity.graphql;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.executor.OCGraphQLExecutorHelper;
import com.oculus.graphql.oculus.communicator.OCCommunicatorBlockedStatusQueryResponse;
import com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.OCCBlockExecutorHelper;
import java.util.List;
import java.util.Map;
import java.util.Optional;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.stream.Collectors;
import kotlin.AnonymousClass001;
import kotlin.C28d;
import kotlin.C28t;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public class OCCBlockExecutorHelper extends OCGraphQLExecutorHelper<OCCommunicatorBlockedStatusQueryResponse, Map<String, UserBlockStatus>> {
    public final String TAG;

    public static final class UserBlockStatus {

        @Nullable
        public final String id;
        public final boolean isBlockedByView;

        @Nullable
        public final String proxyUserId;

        @Nullable
        public final String realUserId;

        public UserBlockStatus(OCCommunicatorBlockedStatusQueryResponse.UserOrBlockedUsers userOrBlockedUsers) {
            this.id = userOrBlockedUsers.getId();
            this.isBlockedByView = userOrBlockedUsers.getIsBlockedByViewer();
            this.realUserId = userOrBlockedUsers.getPossiblyBlockedRealUserId();
            this.proxyUserId = userOrBlockedUsers.getProxyUserId();
        }

        @Nullable
        public String getId() {
            return this.id;
        }

        @Nullable
        public String getProxyUserId() {
            return this.proxyUserId;
        }

        @Nullable
        public String getRealUserId() {
            return this.realUserId;
        }

        public boolean isBlockedByView() {
            return this.isBlockedByView;
        }
    }

    public static /* synthetic */ UserBlockStatus lambda$processQueryResult$3(OCCommunicatorBlockedStatusQueryResponse.UserOrBlockedUsers userOrBlockedUsers) {
        return new UserBlockStatus(userOrBlockedUsers);
    }

    public OCCBlockExecutorHelper(OCGraphQLExecutor oCGraphQLExecutor) {
        super(oCGraphQLExecutor);
        this.TAG = LoggingUtil.tag(OCCBlockExecutorHelper.class);
    }

    public static /* synthetic */ List lambda$processQueryResult$0(ImmutableList immutableList) {
        return (List) immutableList.stream().collect(Collectors.toList());
    }

    @Override // com.oculus.graphql.executor.GraphQLExecutorHelper
    public String getTag() {
        return this.TAG;
    }

    @Override // com.oculus.graphql.executor.GraphQLExecutorHelper
    public Map<String, UserBlockStatus> processQueryResult(C28d<OCCommunicatorBlockedStatusQueryResponse> c28d) throws Throwable {
        return (Map) ((List) Optional.of(c28d).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.OCCBlockExecutorHelper$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((C28t) ((C28d) obj)).A00;
            }
        }).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.OCCBlockExecutorHelper$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCCommunicatorBlockedStatusQueryResponse) obj).getUserOrBlockedUsers();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.OCCBlockExecutorHelper$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OCCBlockExecutorHelper.lambda$processQueryResult$0((ImmutableList) obj);
            }
        }).orElse(AnonymousClass001.A0m())).stream().filter(new Predicate() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.OCCBlockExecutorHelper$$ExternalSyntheticLambda5
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AnonymousClass001.A1W(((OCCommunicatorBlockedStatusQueryResponse.UserOrBlockedUsers) obj).getPossiblyBlockedRealUserId());
            }
        }).collect(Collectors.toMap(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.OCCBlockExecutorHelper$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCCommunicatorBlockedStatusQueryResponse.UserOrBlockedUsers) obj).getPossiblyBlockedRealUserId();
            }
        }, new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.OCCBlockExecutorHelper$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return new OCCBlockExecutorHelper.UserBlockStatus((OCCommunicatorBlockedStatusQueryResponse.UserOrBlockedUsers) obj);
            }
        }));
    }

    @Override // com.oculus.graphql.executor.GraphQLExecutorHelper
    public /* bridge */ /* synthetic */ Object processQueryResult(C28d c28d) throws Throwable {
        return processQueryResult((C28d<OCCommunicatorBlockedStatusQueryResponse>) c28d);
    }
}
