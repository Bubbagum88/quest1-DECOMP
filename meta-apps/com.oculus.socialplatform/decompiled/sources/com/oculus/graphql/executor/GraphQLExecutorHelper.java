package com.oculus.graphql.executor;

import com.oculus.common.devicelifecycle.DeviceLifecycleManager$$ExternalSyntheticBackport0;
import java.util.function.Consumer;
import java.util.function.Supplier;
import kotlin.AnonymousClass001;
import kotlin.C28d;
import kotlin.C2CT;

/* loaded from: classes2.dex */
public abstract class GraphQLExecutorHelper<E, T, R> {
    public E mExecutor;

    public abstract String getTag();

    public abstract R processQueryResult(C28d<T> c28d) throws Throwable;

    public void checkInputs(Supplier<C2CT<T>> supplier, Consumer<R> consumer, Consumer<Throwable> consumer2) {
        String str;
        if (supplier == null) {
            str = "requestSupplier cannot be null!";
        } else if (consumer == null) {
            str = "onSuccess cannot be null!";
        } else if (consumer2 != null) {
            return;
        } else {
            str = "onFailure cannot be null!";
        }
        throw AnonymousClass001.A0M(str);
    }

    public GraphQLExecutorHelper(E e) {
        DeviceLifecycleManager$$ExternalSyntheticBackport0.m(e, "executor cannot be null");
        this.mExecutor = e;
    }
}
