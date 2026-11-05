package com.oculus.graphql.executor;

import android.content.Context;
import android.os.Build;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.VisibleForTesting;
import com.facebook.graphql.query.interfaces.IGraphQLQueryExecutor;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.google.common.util.concurrent.Atomics;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.facebook.executor.FacebookSchemaGraphQLQueryExecutor;
import com.oculus.graphql.facebook.okhttp.FacebookSchemaOkHttpNetworker;
import com.oculus.graphql.frl.executor.FrlSchemaGraphQLQueryExecutor;
import com.oculus.graphql.oculus.executor.OculusSchemaGraphQLQueryExecutor;
import com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker;
import com.oculus.graphql.shared.interfaces.ICancelableGraphQLQueryExecutor;
import com.oculus.graphql.shared.interfaces.Token;
import io.reactivex.Single;
import io.reactivex.android.schedulers.AndroidSchedulers;
import io.reactivex.disposables.Disposable;
import io.reactivex.functions.Consumer;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicReference;
import okhttp3.OkHttpClient;

@RequiresApi(api = 24)
/* loaded from: classes.dex */
public class GraphQLExecutor implements FBGraphQLExecutor, OCGraphQLExecutor {
    public static final String FB_GRAPHQL_ENDPOINT = "https://graph.facebook.com/graphql";
    public static final String FRL_GRAPHQL_ENDPOINT = "https://meta.graph.meta.com/graphql";
    public static final String OCULUS_GRAPHQL_ENDPOINT = "https://graph.oculus.com/graphql";
    private static final String TAG = LoggingUtil.tag(GraphQLExecutor.class);

    @Nullable
    private ExecutionCallbacks mCallbacks;

    @VisibleForTesting
    final String mFbGraphQLEndpoint;

    @Nullable
    private ICancelableGraphQLQueryExecutor mFbGraphQlQueryExecutor;

    @VisibleForTesting
    final String mFrlGraphQLEndpoint;

    @Nullable
    private ICancelableGraphQLQueryExecutor mFrlSchemaGraphQLQueryExecutor;
    private boolean mIsDestroyed;

    @Nullable
    private Disposable mOCAccessTokenFetchDisposable;

    @VisibleForTesting
    final String mOcGraphQLEndpoint;

    @Nullable
    private ICancelableGraphQLQueryExecutor mOcGraphQlQueryExecutor;
    private final ConcurrentLinkedQueue<Runnable> mOnFbExecutorInitializedCallbacks;
    private final ConcurrentLinkedQueue<Runnable> mOnOcExecutorInitializedCallbacks;

    public interface ExecutionCallbacks {
        void onFailureComplete();

        void onFailureResultReceived();

        void onFbExecutorInitialized();

        void onOcExecutorInitialized();

        void onSuccessComplete();

        void onSuccessResultReceived();
    }

    public GraphQLExecutor() {
        this.mCallbacks = null;
        this.mIsDestroyed = false;
        this.mOnOcExecutorInitializedCallbacks = new ConcurrentLinkedQueue<>();
        this.mOnFbExecutorInitializedCallbacks = new ConcurrentLinkedQueue<>();
        this.mFbGraphQLEndpoint = FB_GRAPHQL_ENDPOINT;
        this.mOcGraphQLEndpoint = OCULUS_GRAPHQL_ENDPOINT;
        this.mFrlGraphQLEndpoint = FRL_GRAPHQL_ENDPOINT;
    }

    public GraphQLExecutor(@Nullable String str) {
        this.mCallbacks = null;
        this.mIsDestroyed = false;
        this.mOnOcExecutorInitializedCallbacks = new ConcurrentLinkedQueue<>();
        this.mOnFbExecutorInitializedCallbacks = new ConcurrentLinkedQueue<>();
        this.mFbGraphQLEndpoint = createCustomSubdomain(str, FB_GRAPHQL_ENDPOINT);
        this.mOcGraphQLEndpoint = createCustomSubdomain(str, OCULUS_GRAPHQL_ENDPOINT);
        this.mFrlGraphQLEndpoint = createCustomSubdomain(str, FRL_GRAPHQL_ENDPOINT);
    }

    public Disposable initializeFbExecutorAsync(final Context context, final OkHttpClient okHttpClient, Single<String> single) {
        return single.observeOn(AndroidSchedulers.mainThread()).subscribe(new Consumer() { // from class: com.oculus.graphql.executor.-$$Lambda$GraphQLExecutor$0eRhnGlSIfVQ1brlpaCAM97chic
            @Override // io.reactivex.functions.Consumer
            public final void accept(Object obj) throws Exception {
                this.f$0.lambda$initializeFbExecutorAsync$0$GraphQLExecutor(context, okHttpClient, (String) obj);
            }
        }, new Consumer() { // from class: com.oculus.graphql.executor.-$$Lambda$GraphQLExecutor$vWKn71LRbIt0Ndegh2RDj_5DgV0
            @Override // io.reactivex.functions.Consumer
            public final void accept(Object obj) {
                Log.e(GraphQLExecutor.TAG, "Exception thrown while getting FB access token", (Throwable) obj);
            }
        });
    }

    public Disposable initializeOcExecutorAsync(final Context context, final OkHttpClient okHttpClient, Single<String> single) {
        return single.observeOn(AndroidSchedulers.mainThread()).subscribe(new Consumer() { // from class: com.oculus.graphql.executor.-$$Lambda$GraphQLExecutor$xXRZieHvYRWu5cPwBNute5sbtY8
            @Override // io.reactivex.functions.Consumer
            public final void accept(Object obj) throws Exception {
                this.f$0.lambda$initializeOcExecutorAsync$2$GraphQLExecutor(context, okHttpClient, (String) obj);
            }
        }, new Consumer() { // from class: com.oculus.graphql.executor.-$$Lambda$GraphQLExecutor$R0bgVz7150oF34Sk-dIvuvRj3q0
            @Override // io.reactivex.functions.Consumer
            public final void accept(Object obj) {
                Log.e(GraphQLExecutor.TAG, "Exception thrown while getting OC access token", (Throwable) obj);
            }
        });
    }

    public Disposable initializeFrlExecutorAsync(final Context context, final OkHttpClient okHttpClient, Single<String> single) {
        return single.observeOn(AndroidSchedulers.mainThread()).subscribe(new Consumer() { // from class: com.oculus.graphql.executor.-$$Lambda$GraphQLExecutor$dJ64CumHyFxwtrZJzTtWY6scGGs
            @Override // io.reactivex.functions.Consumer
            public final void accept(Object obj) throws Exception {
                this.f$0.lambda$initializeFrlExecutorAsync$4$GraphQLExecutor(context, okHttpClient, (String) obj);
            }
        }, new Consumer() { // from class: com.oculus.graphql.executor.-$$Lambda$GraphQLExecutor$sRrxTGxM4LAi0ZwIkwJblO9c4xQ
            @Override // io.reactivex.functions.Consumer
            public final void accept(Object obj) {
                Log.e(GraphQLExecutor.TAG, "Exception thrown while getting FRL access token", (Throwable) obj);
            }
        });
    }

    /* renamed from: initializeFbExecutor, reason: merged with bridge method [inline-methods] */
    public void lambda$initializeFbExecutorAsync$0$GraphQLExecutor(Context context, OkHttpClient okHttpClient, String str) {
        initializeFbExecutor(FacebookSchemaGraphQLQueryExecutor.getInstance(new FacebookSchemaOkHttpNetworker(okHttpClient, this.mFbGraphQLEndpoint, null, str, null), context.getApplicationContext()));
    }

    @VisibleForTesting
    public void initializeFbExecutor(FacebookSchemaGraphQLQueryExecutor facebookSchemaGraphQLQueryExecutor) {
        this.mFbGraphQlQueryExecutor = facebookSchemaGraphQLQueryExecutor;
        while (this.mOnFbExecutorInitializedCallbacks.peek() != null) {
            this.mOnFbExecutorInitializedCallbacks.remove().run();
        }
    }

    /* renamed from: initializeOcExecutor, reason: merged with bridge method [inline-methods] */
    public void lambda$initializeOcExecutorAsync$2$GraphQLExecutor(Context context, OkHttpClient okHttpClient, String str) {
        initializeOcExecutor(OculusSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(okHttpClient, this.mOcGraphQLEndpoint, null, str, null), context.getApplicationContext()));
    }

    public void initializeOcExecutor(Context context, OkHttpClient okHttpClient, Single<String> single) {
        initializeOcExecutorAsync(context, okHttpClient, single);
    }

    @VisibleForTesting
    public synchronized void initializeOcExecutor(OculusSchemaGraphQLQueryExecutor oculusSchemaGraphQLQueryExecutor) {
        this.mOcGraphQlQueryExecutor = oculusSchemaGraphQLQueryExecutor;
        while (this.mOnOcExecutorInitializedCallbacks.peek() != null) {
            this.mOnOcExecutorInitializedCallbacks.remove().run();
        }
    }

    /* renamed from: initializeFrlExecutor, reason: merged with bridge method [inline-methods] */
    public void lambda$initializeFrlExecutorAsync$4$GraphQLExecutor(Context context, OkHttpClient okHttpClient, String str) {
        this.mFrlSchemaGraphQLQueryExecutor = FrlSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(okHttpClient, this.mFrlGraphQLEndpoint, null, str, null), context.getApplicationContext());
    }

    @VisibleForTesting
    void initializeFrlExecutor(FrlSchemaGraphQLQueryExecutor frlSchemaGraphQLQueryExecutor) {
        this.mFrlSchemaGraphQLQueryExecutor = frlSchemaGraphQLQueryExecutor;
    }

    public synchronized void setExecutionCallbacks(@Nullable ExecutionCallbacks executionCallbacks) {
        this.mCallbacks = executionCallbacks;
    }

    @Nullable
    public synchronized ExecutionCallbacks getExecutionCallbacks() {
        return this.mCallbacks;
    }

    public synchronized void destroy() {
        Log.d(TAG, "Destroying");
        this.mIsDestroyed = true;
    }

    @Override // com.oculus.graphql.executor.FBGraphQLExecutor
    public <T> void fetchFacebookResponse(final String str, final IGraphQLRequest<T> iGraphQLRequest, final FutureCallback<IGraphQLResult<T>> futureCallback) {
        runOnceFbExecutorInitialized(new Runnable() { // from class: com.oculus.graphql.executor.-$$Lambda$GraphQLExecutor$EMAoXZgMS6vx7dh1OjyMTFrffUI
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$fetchFacebookResponse$6$GraphQLExecutor(str, iGraphQLRequest, futureCallback);
            }
        });
    }

    public /* synthetic */ void lambda$fetchFacebookResponse$6$GraphQLExecutor(String str, IGraphQLRequest iGraphQLRequest, FutureCallback futureCallback) {
        ExecutionCallbacks executionCallbacks = getExecutionCallbacks();
        if (executionCallbacks != null) {
            executionCallbacks.onFbExecutorInitialized();
        }
        graphQLFetchWithLogging(str, this.mFbGraphQlQueryExecutor, iGraphQLRequest, futureCallback);
    }

    @Override // com.oculus.graphql.executor.FBGraphQLExecutor
    public <T> Token createTokenAndFetchFacebookResponse(final String str, final IGraphQLRequest<T> iGraphQLRequest, final FutureCallback<IGraphQLResult<T>> futureCallback) {
        final AtomicBoolean atomicBoolean = new AtomicBoolean(false);
        final AtomicReference atomicReferenceNewReference = Atomics.newReference();
        Token tokenForwardableToken = FutureHelpers.forwardableToken(atomicReferenceNewReference, new Runnable() { // from class: com.oculus.graphql.executor.-$$Lambda$GraphQLExecutor$V_ht4jEBTngEJNIjuPdg5sPYPFQ
            @Override // java.lang.Runnable
            public final void run() {
                atomicBoolean.set(true);
            }
        });
        runOnceFbExecutorInitialized(new Runnable() { // from class: com.oculus.graphql.executor.-$$Lambda$GraphQLExecutor$aBB9XGqGvbHWqsRpol5_1530W5g
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$createTokenAndFetchFacebookResponse$8$GraphQLExecutor(atomicBoolean, atomicReferenceNewReference, str, iGraphQLRequest, futureCallback);
            }
        });
        return tokenForwardableToken;
    }

    public /* synthetic */ void lambda$createTokenAndFetchFacebookResponse$8$GraphQLExecutor(AtomicBoolean atomicBoolean, AtomicReference atomicReference, String str, IGraphQLRequest iGraphQLRequest, FutureCallback futureCallback) {
        if (atomicBoolean.get()) {
            return;
        }
        ExecutionCallbacks executionCallbacks = getExecutionCallbacks();
        if (executionCallbacks != null) {
            executionCallbacks.onFbExecutorInitialized();
        }
        atomicReference.set(graphQLFetchWithLoggingAndToken(str, this.mFbGraphQlQueryExecutor, iGraphQLRequest, futureCallback));
    }

    @Override // com.oculus.graphql.executor.OCGraphQLExecutor
    public <T> void fetchOculusResponse(final String str, final IGraphQLRequest<T> iGraphQLRequest, final FutureCallback<IGraphQLResult<T>> futureCallback) {
        runOnceOcExecutorInitialized(new Runnable() { // from class: com.oculus.graphql.executor.-$$Lambda$GraphQLExecutor$vKk3sw0yrF5QYsoQOmJ5GXennjE
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$fetchOculusResponse$9$GraphQLExecutor(str, iGraphQLRequest, futureCallback);
            }
        });
    }

    public /* synthetic */ void lambda$fetchOculusResponse$9$GraphQLExecutor(String str, IGraphQLRequest iGraphQLRequest, FutureCallback futureCallback) {
        ExecutionCallbacks executionCallbacks = getExecutionCallbacks();
        if (executionCallbacks != null) {
            executionCallbacks.onOcExecutorInitialized();
        }
        graphQLFetchWithLogging(str, this.mOcGraphQlQueryExecutor, iGraphQLRequest, futureCallback);
    }

    public <T> void fetchFrlResponse(String str, final IGraphQLRequest<T> iGraphQLRequest, final FutureCallback<IGraphQLResult<T>> futureCallback) {
        runOnceFrlExecutorInitialized(new Runnable() { // from class: com.oculus.graphql.executor.-$$Lambda$GraphQLExecutor$wJvOYwnq4gA1And1QUoUpgrM7Qw
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$fetchFrlResponse$10$GraphQLExecutor(iGraphQLRequest, futureCallback);
            }
        });
    }

    public /* synthetic */ void lambda$fetchFrlResponse$10$GraphQLExecutor(IGraphQLRequest iGraphQLRequest, FutureCallback futureCallback) {
        this.mFrlSchemaGraphQLQueryExecutor.fetch(iGraphQLRequest, futureCallback);
    }

    private void runOnceFrlExecutorInitialized(Runnable runnable) {
        if (this.mFrlSchemaGraphQLQueryExecutor != null) {
            runnable.run();
        }
    }

    @Override // com.oculus.graphql.executor.OCGraphQLExecutor
    public <T> Token createTokenAndFetchOculusResponse(final String str, final IGraphQLRequest<T> iGraphQLRequest, final FutureCallback<IGraphQLResult<T>> futureCallback) {
        final AtomicBoolean atomicBoolean = new AtomicBoolean(false);
        final AtomicReference atomicReferenceNewReference = Atomics.newReference();
        Token tokenForwardableToken = FutureHelpers.forwardableToken(atomicReferenceNewReference, new Runnable() { // from class: com.oculus.graphql.executor.-$$Lambda$GraphQLExecutor$eAurTI90CzyCmB6DfrJhhREKlTg
            @Override // java.lang.Runnable
            public final void run() {
                atomicBoolean.set(true);
            }
        });
        runOnceOcExecutorInitialized(new Runnable() { // from class: com.oculus.graphql.executor.-$$Lambda$GraphQLExecutor$112xhS6T2_t26vnbyrwsDtN-qYU
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$createTokenAndFetchOculusResponse$12$GraphQLExecutor(atomicBoolean, atomicReferenceNewReference, str, iGraphQLRequest, futureCallback);
            }
        });
        return tokenForwardableToken;
    }

    public /* synthetic */ void lambda$createTokenAndFetchOculusResponse$12$GraphQLExecutor(AtomicBoolean atomicBoolean, AtomicReference atomicReference, String str, IGraphQLRequest iGraphQLRequest, FutureCallback futureCallback) {
        if (atomicBoolean.get()) {
            return;
        }
        ExecutionCallbacks executionCallbacks = getExecutionCallbacks();
        if (executionCallbacks != null) {
            executionCallbacks.onOcExecutorInitialized();
        }
        atomicReference.set(graphQLFetchWithLoggingAndToken(str, this.mOcGraphQlQueryExecutor, iGraphQLRequest, futureCallback));
    }

    private synchronized void runOnceFbExecutorInitialized(Runnable runnable) {
        if (this.mFbGraphQlQueryExecutor != null) {
            runnable.run();
        } else {
            this.mOnFbExecutorInitializedCallbacks.add(runnable);
        }
    }

    private synchronized void runOnceOcExecutorInitialized(Runnable runnable) {
        if (this.mOcGraphQlQueryExecutor != null) {
            runnable.run();
        } else {
            this.mOnOcExecutorInitializedCallbacks.add(runnable);
        }
    }

    @Nullable
    private <T> Token graphQLFetchWithLoggingAndToken(final String str, ICancelableGraphQLQueryExecutor iCancelableGraphQLQueryExecutor, IGraphQLRequest<T> iGraphQLRequest, final FutureCallback<IGraphQLResult<T>> futureCallback) {
        if (iCancelableGraphQLQueryExecutor == null) {
            throw new RuntimeException("GraphQlManager has not been initialized yet!");
        }
        return iCancelableGraphQLQueryExecutor.createTokenAndFetch(iGraphQLRequest, FutureHelpers.sanitizedCallBack(new java.util.function.Consumer() { // from class: com.oculus.graphql.executor.-$$Lambda$GraphQLExecutor$qRDKQTrhuNDfFakSpWIdIndrEuU
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                this.f$0.lambda$graphQLFetchWithLoggingAndToken$13$GraphQLExecutor(futureCallback, (IGraphQLResult) obj);
            }
        }, new java.util.function.Consumer() { // from class: com.oculus.graphql.executor.-$$Lambda$GraphQLExecutor$7DeTbgJzZq-tf8KN00AfhfvjAE8
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                this.f$0.lambda$graphQLFetchWithLoggingAndToken$14$GraphQLExecutor(str, futureCallback, (Throwable) obj);
            }
        }));
    }

    public /* synthetic */ void lambda$graphQLFetchWithLoggingAndToken$13$GraphQLExecutor(FutureCallback futureCallback, IGraphQLResult iGraphQLResult) {
        futureCallback.getClass();
        onResult(iGraphQLResult, new $$Lambda$DAl2M_gIneD0HNnGkhBgi3wnaY(futureCallback));
    }

    public /* synthetic */ void lambda$graphQLFetchWithLoggingAndToken$14$GraphQLExecutor(String str, FutureCallback futureCallback, Throwable th) {
        futureCallback.getClass();
        onThrowable(str, th, new $$Lambda$K1zmhCKhj8BTybhV2bCc22mJ8us(futureCallback));
    }

    private <T> void graphQLFetchWithLogging(final String str, IGraphQLQueryExecutor iGraphQLQueryExecutor, IGraphQLRequest<T> iGraphQLRequest, final FutureCallback<IGraphQLResult<T>> futureCallback) {
        if (iGraphQLQueryExecutor == null) {
            throw new RuntimeException("GraphQlManager has not been initialized yet!");
        }
        iGraphQLQueryExecutor.fetch(iGraphQLRequest, FutureHelpers.sanitizedCallBack(new java.util.function.Consumer() { // from class: com.oculus.graphql.executor.-$$Lambda$GraphQLExecutor$8qRHWruhLgbC3R6x6uyKz1MojiQ
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                this.f$0.lambda$graphQLFetchWithLogging$15$GraphQLExecutor(futureCallback, (IGraphQLResult) obj);
            }
        }, new java.util.function.Consumer() { // from class: com.oculus.graphql.executor.-$$Lambda$GraphQLExecutor$drRZNuwu1ule0rWs0LcKKJFEgp8
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                this.f$0.lambda$graphQLFetchWithLogging$16$GraphQLExecutor(str, futureCallback, (Throwable) obj);
            }
        }));
    }

    public /* synthetic */ void lambda$graphQLFetchWithLogging$15$GraphQLExecutor(FutureCallback futureCallback, IGraphQLResult iGraphQLResult) {
        futureCallback.getClass();
        onResult(iGraphQLResult, new $$Lambda$DAl2M_gIneD0HNnGkhBgi3wnaY(futureCallback));
    }

    public /* synthetic */ void lambda$graphQLFetchWithLogging$16$GraphQLExecutor(String str, FutureCallback futureCallback, Throwable th) {
        futureCallback.getClass();
        onThrowable(str, th, new $$Lambda$K1zmhCKhj8BTybhV2bCc22mJ8us(futureCallback));
    }

    private <T> void onResult(IGraphQLResult<T> iGraphQLResult, java.util.function.Consumer<IGraphQLResult<T>> consumer) {
        if (this.mIsDestroyed) {
            Log.d(TAG, "graphQLFetchWithLogging::onSuccess: GraphQlManager is destroyed");
            return;
        }
        ExecutionCallbacks executionCallbacks = getExecutionCallbacks();
        if (executionCallbacks != null) {
            executionCallbacks.onSuccessResultReceived();
        }
        consumer.accept(iGraphQLResult);
        if (executionCallbacks != null) {
            executionCallbacks.onSuccessComplete();
        }
    }

    @RequiresApi(api = 24)
    private void onThrowable(String str, Throwable th, java.util.function.Consumer<Throwable> consumer) {
        Log.e(TAG, str + " - Request failed", th);
        if (this.mIsDestroyed) {
            Log.d(TAG, "graphQLFetchWithLogging::onFailure: GraphQlManager is destroyed");
            return;
        }
        ExecutionCallbacks executionCallbacks = getExecutionCallbacks();
        if (executionCallbacks != null) {
            executionCallbacks.onFailureResultReceived();
        }
        consumer.accept(th);
        if (executionCallbacks != null) {
            executionCallbacks.onFailureComplete();
        }
    }

    private String createCustomSubdomain(@Nullable String str, String str2) {
        if (!"userdebug".equals(Build.TYPE) || TextUtils.isEmpty(str) || !str.matches("^[a-z0-9]+\\.(sb|od)$")) {
            return str2;
        }
        if (FRL_GRAPHQL_ENDPOINT.equals(str2)) {
            return str2.replace("graph.", str + ".graph.");
        }
        return str2.replace("graph.", "graph." + str + ".");
    }
}
