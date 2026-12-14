package com.oculus.graphql.executor;

import android.content.Context;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.people.views.actions.fb.FBChat;
import java.util.function.Consumer;
import java.util.function.Supplier;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C28d;
import kotlin.C2CT;
import kotlin.C2PO;
import okhttp3.OkHttpClient;

@Deprecated
/* loaded from: classes2.dex */
public abstract class BaseGQLQueryWorker<T, R> {
    public static final String TAG = LoggingUtil.tag(BaseGQLQueryWorker.class);
    public final GraphQLExecutor mGraphQLExecutor;
    public boolean mIsInitialized;

    public abstract String getTag();

    public abstract R processQueryResult(C28d<T> c28d) throws Throwable;

    public void fetchFacebookResponse(Supplier<C2CT<T>> supplier, final Consumer<R> consumer, final Consumer<Throwable> consumer2) {
        if (!this.mIsInitialized) {
            throw AnonymousClass001.A0N("mGraphQLExecutor has not been initialized!");
        }
        if (supplier == null) {
            throw AnonymousClass001.A0M("requestSupplier cannot be null!");
        }
        GraphQLExecutor graphQLExecutor = this.mGraphQLExecutor;
        String str = FBChat.TAG;
        C2PO.A0E(str);
        graphQLExecutor.fetchFacebookResponse(str, supplier.get(), new C05Q<C28d<T>>() { // from class: com.oculus.graphql.executor.BaseGQLQueryWorker.1
            @Override // kotlin.C05Q
            public void onSuccess(C28d<T> c28d) {
                try {
                    Consumer consumer3 = consumer;
                    if (consumer3 != null) {
                        consumer3.accept(null);
                    }
                } catch (Throwable th) {
                    consumer2.accept(th);
                }
            }

            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                Consumer consumer3 = consumer2;
                if (consumer3 != null) {
                    consumer3.accept(th);
                }
            }
        });
    }

    public void initialize(Context context, OkHttpClient okHttpClient, String str) {
        if (this.mIsInitialized) {
            Log.w(TAG, "Attempted to re-initialize mGraphQLExecutor. Ignored.");
        } else {
            this.mGraphQLExecutor.m158x36bf4386(context, okHttpClient, str);
            this.mIsInitialized = true;
        }
    }

    public BaseGQLQueryWorker(GraphQLExecutor graphQLExecutor) {
        if (graphQLExecutor == null) {
            throw AnonymousClass001.A0M("executor cannot be null!");
        }
        this.mGraphQLExecutor = graphQLExecutor;
        this.mIsInitialized = false;
    }

    public BaseGQLQueryWorker() {
        this(new GraphQLExecutor());
    }
}
