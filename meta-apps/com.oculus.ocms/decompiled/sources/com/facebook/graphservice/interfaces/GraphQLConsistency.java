package com.facebook.graphservice.interfaces;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.util.concurrent.ListenableFuture;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C07421li;
import kotlin.C1o8;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface GraphQLConsistency extends GraphQLBaseConsistency {
    @DoNotStrip
    ListenableFuture<MutationHandle> applyOptimistic(Tree tree, @Nullable Tree tree2, C07421li c07421li);

    @DoNotStrip
    ListenableFuture<MutationHandle> applyOptimisticBuilder(C1o8 c1o8, @Nullable Tree tree, C07421li c07421li);

    @DoNotStrip
    ListenableFuture<Void> publish(Tree tree);

    @Override // com.facebook.graphservice.interfaces.GraphQLBaseConsistency
    @DoNotStrip
    ListenableFuture<Void> publishBuilder(C1o8 c1o8);

    @Override // com.facebook.graphservice.interfaces.GraphQLBaseConsistency
    @DoNotStrip
    ListenableFuture<Void> publishBuilderWithFullConsistency(C1o8 c1o8);

    @DoNotStrip
    ListenableFuture<Void> publishWithFullConsistency(Tree tree);
}
