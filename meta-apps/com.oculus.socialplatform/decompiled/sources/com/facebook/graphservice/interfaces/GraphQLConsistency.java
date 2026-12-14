package com.facebook.graphservice.interfaces;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.util.concurrent.ListenableFuture;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1yV;
import kotlin.C1yX;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface GraphQLConsistency extends GraphQLBaseConsistency {
    @DoNotStrip
    ListenableFuture<MutationHandle> applyOptimistic(Tree tree, @Nullable Tree tree2, C1yV c1yV);

    @DoNotStrip
    ListenableFuture<MutationHandle> applyOptimisticBuilder(C1yX c1yX, @Nullable Tree tree, C1yV c1yV);

    @DoNotStrip
    ListenableFuture<Void> publish(Tree tree);

    @Override // com.facebook.graphservice.interfaces.GraphQLBaseConsistency
    @DoNotStrip
    ListenableFuture<Void> publishBuilder(C1yX c1yX);

    @Override // com.facebook.graphservice.interfaces.GraphQLBaseConsistency
    @DoNotStrip
    ListenableFuture<Void> publishBuilderWithFullConsistency(C1yX c1yX);

    @DoNotStrip
    ListenableFuture<Void> publishWithFullConsistency(Tree tree);
}
