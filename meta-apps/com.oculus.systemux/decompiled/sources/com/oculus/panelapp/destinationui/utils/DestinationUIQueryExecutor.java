package com.oculus.panelapp.destinationui.utils;

import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.panelapp.destinationui.utils.DestinationUIAsyncQueryManager;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: DestinationUIQueryExecutor.kt */
@Metadata
/* loaded from: classes2.dex */
public abstract class DestinationUIQueryExecutor {

    @Nullable
    private Function0<Unit> completionCallback;
    private boolean isQueryComplete;

    @NotNull
    private final DestinationUIAsyncQueryManager.QUERYTYPE key;

    public void execute(@NotNull GraphQLExecutor graphQLExecutor) {
        Intrinsics.checkNotNullParameter(graphQLExecutor, "graphQLExecutor");
    }

    public DestinationUIQueryExecutor(@NotNull DestinationUIAsyncQueryManager.QUERYTYPE key) {
        Intrinsics.checkNotNullParameter(key, "key");
        this.key = key;
    }

    @NotNull
    public final DestinationUIAsyncQueryManager.QUERYTYPE getKey() {
        return this.key;
    }

    public final void setQueryIsComplete() {
        this.isQueryComplete = true;
        Function0<Unit> function0 = this.completionCallback;
        if (function0 != null) {
            function0.invoke();
        }
    }

    public final boolean getQueryIsComplete() {
        return this.isQueryComplete;
    }

    public final void setQueryCompletionCallback(@NotNull Function0<Unit> callback) {
        Intrinsics.checkNotNullParameter(callback, "callback");
        this.completionCallback = callback;
    }
}
