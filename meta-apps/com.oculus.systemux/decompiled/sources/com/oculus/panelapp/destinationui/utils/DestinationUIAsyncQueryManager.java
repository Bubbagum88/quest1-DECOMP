package com.oculus.panelapp.destinationui.utils;

import com.oculus.graphql.executor.GraphQLExecutor;
import java.util.EnumMap;
import java.util.Iterator;
import java.util.Map;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: DestinationUIAsyncQueryManager.kt */
@Metadata
/* loaded from: classes2.dex */
public final class DestinationUIAsyncQueryManager {

    @NotNull
    private final DestinationUIAsyncQueryCallback callback;

    @NotNull
    private final Map<QUERYTYPE, DestinationUIQueryExecutor> executingMap;

    @NotNull
    private final GraphQLExecutor graphQLExecutor;

    /* compiled from: DestinationUIAsyncQueryManager.kt */
    @Metadata
    public interface DestinationUIAsyncQueryCallback {
        void onCompletion();
    }

    /* compiled from: DestinationUIAsyncQueryManager.kt */
    @Metadata
    public enum QUERYTYPE {
        FETCH_LOADING_HOME,
        FETCH_UNENTITLED_APP,
        FETCH_SUBDESTINATION,
        FETCH_HORIZON_HOME_WORLD
    }

    public DestinationUIAsyncQueryManager(@NotNull DestinationUIAsyncQueryCallback callback, @NotNull GraphQLExecutor graphQLExecutor) {
        Intrinsics.checkNotNullParameter(callback, "callback");
        Intrinsics.checkNotNullParameter(graphQLExecutor, "graphQLExecutor");
        this.callback = callback;
        this.graphQLExecutor = graphQLExecutor;
        this.executingMap = new EnumMap(QUERYTYPE.class);
    }

    @NotNull
    public final DestinationUIAsyncQueryCallback getCallback() {
        return this.callback;
    }

    @NotNull
    public final GraphQLExecutor getGraphQLExecutor() {
        return this.graphQLExecutor;
    }

    public final boolean areAllQueriesComplete() {
        Iterator<Map.Entry<QUERYTYPE, DestinationUIQueryExecutor>> it = this.executingMap.entrySet().iterator();
        while (it.hasNext()) {
            if (!it.next().getValue().getQueryIsComplete()) {
                return false;
            }
        }
        return true;
    }

    public final void addQueryToExecutingMap(@NotNull DestinationUIQueryExecutor query) {
        Intrinsics.checkNotNullParameter(query, "query");
        this.executingMap.put(query.getKey(), query);
        query.setQueryCompletionCallback(new Function0<Unit>() { // from class: com.oculus.panelapp.destinationui.utils.DestinationUIAsyncQueryManager.addQueryToExecutingMap.1
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            public /* bridge */ /* synthetic */ Unit invoke() {
                invoke2();
                return Unit.INSTANCE;
            }

            /* renamed from: invoke, reason: avoid collision after fix types in other method */
            public final void invoke2() {
                if (DestinationUIAsyncQueryManager.this.areAllQueriesComplete()) {
                    DestinationUIAsyncQueryManager.this.getCallback().onCompletion();
                }
            }
        });
        query.execute(this.graphQLExecutor);
    }

    public final void resetExecutingMap() {
        this.executingMap.clear();
    }
}
