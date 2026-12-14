package com.oculus.panelapp.socialandroidbackpanel.integrity.graphql;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.FBGraphQLExecutor;
import com.oculus.graphql.executor.FBGraphQLExecutorHelper;
import com.oculus.graphql.facebook.socialandroidbackpanel.MessengerBlockMutationResponse;
import java.util.Optional;
import java.util.function.Function;
import kotlin.C28d;
import kotlin.C28t;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerBlockExecutorHelper extends FBGraphQLExecutorHelper<MessengerBlockMutationResponse, Optional<Boolean>> {
    public final String TAG;

    @Override // com.oculus.graphql.executor.GraphQLExecutorHelper
    public String getTag() {
        return this.TAG;
    }

    public MessengerBlockExecutorHelper(FBGraphQLExecutor fBGraphQLExecutor) {
        super(fBGraphQLExecutor);
        this.TAG = LoggingUtil.tag(BlockListsExecutorHelper.class);
    }

    @Override // com.oculus.graphql.executor.GraphQLExecutorHelper
    public Optional<Boolean> processQueryResult(C28d<MessengerBlockMutationResponse> c28d) {
        return Optional.of(c28d).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.MessengerBlockExecutorHelper$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return C28t.A00(obj);
            }
        }).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.MessengerBlockExecutorHelper$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((MessengerBlockMutationResponse) obj).getMessengerBlock();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.MessengerBlockExecutorHelper$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((MessengerBlockMutationResponse.MessengerBlock) obj).getMessagingActor();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.MessengerBlockExecutorHelper$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return Boolean.valueOf(((MessengerBlockMutationResponse.MessengerBlock.MessagingActor) obj).getIsMessageBlockedByViewer());
            }
        });
    }

    @Override // com.oculus.graphql.executor.GraphQLExecutorHelper
    public /* bridge */ /* synthetic */ Object processQueryResult(C28d c28d) throws Throwable {
        return processQueryResult((C28d<MessengerBlockMutationResponse>) c28d);
    }
}
