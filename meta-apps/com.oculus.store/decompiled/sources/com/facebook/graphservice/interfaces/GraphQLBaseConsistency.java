package com.facebook.graphservice.interfaces;

import X.C1EK;
import com.facebook.graphservice.interfaces.GraphQLService;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.Executor;

/* loaded from: classes.dex */
public interface GraphQLBaseConsistency {
    <T> ListenableFuture<T> lookup(T t);

    void publishBuilder(C1EK c1ek);

    void publishBuilderWithFullConsistency(C1EK c1ek);

    <T> GraphQLService.Token subscribe(T t, GraphQLService.DataCallbacks dataCallbacks, Executor executor);

    <T> GraphQLService.Token subscribeWithFullConsistency(T t, GraphQLService.DataCallbacks dataCallbacks, Executor executor);
}
