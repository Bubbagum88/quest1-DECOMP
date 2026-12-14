package com.facebook.graphservice.interfaces;

import X.C131912m;
import X.InterfaceC132012p;
import com.google.common.util.concurrent.ListenableFuture;

/* loaded from: classes2.dex */
public interface GraphQLConsistency extends GraphQLBaseConsistency {
    ListenableFuture applyOptimistic(Tree tree, Tree tree2, C131912m c131912m);

    ListenableFuture applyOptimisticBuilder(InterfaceC132012p interfaceC132012p, Tree tree, C131912m c131912m);

    ListenableFuture publish(Tree tree);

    @Override // com.facebook.graphservice.interfaces.GraphQLBaseConsistency
    ListenableFuture publishBuilder(InterfaceC132012p interfaceC132012p);

    @Override // com.facebook.graphservice.interfaces.GraphQLBaseConsistency
    ListenableFuture publishBuilderWithFullConsistency(InterfaceC132012p interfaceC132012p);

    ListenableFuture publishWithFullConsistency(Tree tree);
}
