package com.facebook.graphservice.interfaces;

import com.facebook.graphservice.interfaces.GraphQLService;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.Executor;
import kotlin.C1o8;

@DoNotStrip
/* loaded from: classes2.dex */
public interface GraphQLBaseConsistency {
    @DoNotStrip
    <T> ListenableFuture<T> lookup(T t);

    @DoNotStrip
    ListenableFuture<Void> publishBuilder(C1o8 c1o8);

    @DoNotStrip
    ListenableFuture<Void> publishBuilderWithFullConsistency(C1o8 c1o8);

    @DoNotStrip
    <T> GraphQLService.Token subscribe(T t, GraphQLService.DataCallbacks dataCallbacks, Executor executor);

    @DoNotStrip
    <T> GraphQLService.Token subscribeWithFullConsistency(T t, GraphQLService.DataCallbacks dataCallbacks, Executor executor);
}
