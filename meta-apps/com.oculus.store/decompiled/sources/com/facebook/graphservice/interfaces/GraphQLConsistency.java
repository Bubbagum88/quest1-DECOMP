package com.facebook.graphservice.interfaces;

import X.C1EK;
import X.C1EM;
import com.google.common.util.concurrent.ListenableFuture;

/* loaded from: classes.dex */
public interface GraphQLConsistency extends GraphQLBaseConsistency {
    ListenableFuture applyOptimistic(Tree tree, Tree tree2, C1EM c1em);

    ListenableFuture applyOptimisticBuilder(C1EK c1ek, Tree tree, C1EM c1em);

    void publish(Tree tree);

    @Override // com.facebook.graphservice.interfaces.GraphQLBaseConsistency
    void publishBuilder(C1EK c1ek);

    @Override // com.facebook.graphservice.interfaces.GraphQLBaseConsistency
    void publishBuilderWithFullConsistency(C1EK c1ek);

    void publishWithFullConsistency(Tree tree);
}
