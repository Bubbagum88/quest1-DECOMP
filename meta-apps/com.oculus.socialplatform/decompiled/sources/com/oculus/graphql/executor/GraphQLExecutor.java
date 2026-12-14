package com.oculus.graphql.executor;

import android.content.Context;
import android.os.Build;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.FutureHelpers;
import com.oculus.graphql.facebook.executor.FacebookSchemaGraphQLQueryExecutor;
import com.oculus.graphql.facebook.okhttp.FacebookSchemaOkHttpNetworker;
import com.oculus.graphql.frl.executor.FrlSchemaGraphQLQueryExecutor;
import com.oculus.graphql.oculus.executor.OculusSchemaGraphQLQueryExecutor;
import com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker;
import com.oculus.graphql.shared.interfaces.ICancelableGraphQLQueryExecutor;
import com.oculus.graphql.shared.interfaces.Token;
import com.oculus.libraryapi.OVRLibrary;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicReference;
import java.util.function.Consumer;
import kotlin.AbstractC04140jt;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C05Q;
import kotlin.C13Q;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C28d;
import kotlin.C2CT;
import kotlin.C2F3;
import kotlin.InterfaceC067413f;
import okhttp3.OkHttpClient;

@RequiresApi(api = 24)
/* loaded from: classes2.dex */
public class GraphQLExecutor implements OCGraphQLExecutor, FBGraphQLExecutor {
    public static final String FB_GRAPHQL_ENDPOINT = "https://graph.facebook.com/graphql";
    public static final String FRL_GRAPHQL_ENDPOINT = "https://meta.graph.meta.com/graphql";
    public static final String OCULUS_GRAPHQL_ENDPOINT = "https://graph.oculus.com/graphql";
    public static final String TAG = LoggingUtil.tag(GraphQLExecutor.class);

    @Nullable
    public ExecutionCallbacks mCallbacks;

    @VisibleForTesting
    public final String mFbGraphQLEndpoint;

    @Nullable
    public ICancelableGraphQLQueryExecutor mFbGraphQlQueryExecutor;

    @VisibleForTesting
    public final String mFrlGraphQLEndpoint;

    @Nullable
    public ICancelableGraphQLQueryExecutor mFrlSchemaGraphQLQueryExecutor;
    public boolean mIsDestroyed;

    @Nullable
    public InterfaceC067413f mOCAccessTokenFetchDisposable;

    @VisibleForTesting
    public final String mOcGraphQLEndpoint;

    @Nullable
    public ICancelableGraphQLQueryExecutor mOcGraphQlQueryExecutor;
    public final ConcurrentLinkedQueue<Runnable> mOnFbExecutorInitializedCallbacks;
    public final ConcurrentLinkedQueue<Runnable> mOnOcExecutorInitializedCallbacks;

    public interface ExecutionCallbacks {
        void onFailureComplete();

        void onFailureResultReceived();

        void onFbExecutorInitialized();

        void onOcExecutorInitialized();

        void onSuccessComplete();

        void onSuccessResultReceived();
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

    public synchronized void destroy() {
        this.mIsDestroyed = true;
    }

    @Nullable
    public synchronized ExecutionCallbacks getExecutionCallbacks() {
        return this.mCallbacks;
    }

    public synchronized void setExecutionCallbacks(@Nullable ExecutionCallbacks executionCallbacks) {
        this.mCallbacks = executionCallbacks;
    }

    private String createCustomSubdomain(@Nullable String str, String str2) {
        StringBuilder A0i;
        String str3;
        if (!OVRLibrary.BUILD_TYPE_USER_DEBUG.equals(Build.TYPE) || TextUtils.isEmpty(str) || !str.matches("^[a-z0-9]+\\.(sb|od)$")) {
            return str2;
        }
        if (FRL_GRAPHQL_ENDPOINT.equals(str2)) {
            A0i = AnonymousClass001.A0i(str);
            str3 = ".graph.";
        } else {
            A0i = AnonymousClass001.A0i("graph.");
            A0i.append(str);
            str3 = ".";
        }
        return str2.replace("graph.", AnonymousClass001.A0Z(str3, A0i));
    }

    private <T> void graphQLFetchWithLogging(final String str, C2F3 c2f3, C2CT<T> c2ct, final C05Q<C28d<T>> c05q) {
        if (c2f3 == null) {
            throw AnonymousClass002.A05("GraphQlManager has not been initialized yet!");
        }
        c2f3.fetch(c2ct, new FutureHelpers.AnonymousClass2(new Consumer() { // from class: com.oculus.graphql.executor.GraphQLExecutor$$ExternalSyntheticLambda15
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                GraphQLExecutor.this.m154xb9c35857(c05q, (C28d) obj);
            }
        }, new Consumer() { // from class: com.oculus.graphql.executor.GraphQLExecutor$$ExternalSyntheticLambda17
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                GraphQLExecutor.this.m155x54641ad8(str, c05q, (Throwable) obj);
            }
        }));
    }

    @Nullable
    private <T> Token graphQLFetchWithLoggingAndToken(final String str, ICancelableGraphQLQueryExecutor iCancelableGraphQLQueryExecutor, C2CT<T> c2ct, final C05Q<C28d<T>> c05q) {
        if (iCancelableGraphQLQueryExecutor != null) {
            return iCancelableGraphQLQueryExecutor.createTokenAndFetch(c2ct, new FutureHelpers.AnonymousClass2(new Consumer() { // from class: com.oculus.graphql.executor.GraphQLExecutor$$ExternalSyntheticLambda16
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    GraphQLExecutor.this.m156x4beedf93(c05q, (C28d) obj);
                }
            }, new Consumer() { // from class: com.oculus.graphql.executor.GraphQLExecutor$$ExternalSyntheticLambda18
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    GraphQLExecutor.this.m157xe68fa214(str, c05q, (Throwable) obj);
                }
            }));
        }
        throw AnonymousClass002.A05("GraphQlManager has not been initialized yet!");
    }

    private <T> void onResult(C28d<T> c28d, Consumer<C28d<T>> consumer) {
        if (this.mIsDestroyed) {
            return;
        }
        ExecutionCallbacks executionCallbacks = getExecutionCallbacks();
        if (executionCallbacks != null) {
            executionCallbacks.onSuccessResultReceived();
        }
        consumer.accept(c28d);
        if (executionCallbacks != null) {
            executionCallbacks.onSuccessComplete();
        }
    }

    @RequiresApi(api = 24)
    private void onThrowable(String str, Throwable th, Consumer<Throwable> consumer) {
        C03K.A0K(str, " - Request failed", th, TAG);
        if (this.mIsDestroyed) {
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

    private void runOnceFrlExecutorInitialized(Runnable runnable) {
        if (this.mFrlSchemaGraphQLQueryExecutor != null) {
            runnable.run();
        }
    }

    @Override // com.oculus.graphql.executor.FBGraphQLExecutor
    public <T> void fetchFacebookResponse(final String str, final C2CT<T> c2ct, final C05Q<C28d<T>> c05q) {
        runOnceFbExecutorInitialized(new Runnable() { // from class: com.oculus.graphql.executor.GraphQLExecutor$$ExternalSyntheticLambda7
            @Override // java.lang.Runnable
            public final void run() {
                GraphQLExecutor.this.m151x1e426cb0(str, c2ct, c05q);
            }
        });
    }

    public <T> void fetchFrlResponse(String str, final C2CT<T> c2ct, final C05Q<C28d<T>> c05q) {
        runOnceFrlExecutorInitialized(new Runnable() { // from class: com.oculus.graphql.executor.GraphQLExecutor$$ExternalSyntheticLambda6
            @Override // java.lang.Runnable
            public final void run() {
                GraphQLExecutor.this.m152x8a4381d9(c2ct, c05q);
            }
        });
    }

    @Override // com.oculus.graphql.executor.OCGraphQLExecutor
    public <T> void fetchOculusResponse(final String str, final C2CT<T> c2ct, final C05Q<C28d<T>> c05q) {
        runOnceOcExecutorInitialized(new Runnable() { // from class: com.oculus.graphql.executor.GraphQLExecutor$$ExternalSyntheticLambda8
            @Override // java.lang.Runnable
            public final void run() {
                GraphQLExecutor.this.m153x89b92bb6(str, c2ct, c05q);
            }
        });
    }

    /* renamed from: initializeFbExecutor, reason: merged with bridge method [inline-methods] */
    public void m158x36bf4386(Context context, OkHttpClient okHttpClient, String str) {
        initializeFbExecutor(FacebookSchemaGraphQLQueryExecutor.getInstance(new FacebookSchemaOkHttpNetworker(okHttpClient, this.mFbGraphQLEndpoint, null, str, null), context.getApplicationContext()));
    }

    /* renamed from: initializeFrlExecutor, reason: merged with bridge method [inline-methods] */
    public void m159xef24820(Context context, OkHttpClient okHttpClient, String str) {
        this.mFrlSchemaGraphQLQueryExecutor = FrlSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(okHttpClient, this.mFrlGraphQLEndpoint, null, str, null), context.getApplicationContext());
    }

    /* renamed from: lambda$fetchFrlResponse$10$com-oculus-graphql-executor-GraphQLExecutor, reason: not valid java name */
    public /* synthetic */ void m152x8a4381d9(C2CT c2ct, C05Q c05q) {
        this.mFrlSchemaGraphQLQueryExecutor.fetch(c2ct, c05q);
    }

    /* renamed from: lambda$graphQLFetchWithLogging$15$com-oculus-graphql-executor-GraphQLExecutor, reason: not valid java name */
    public /* synthetic */ void m154xb9c35857(C05Q c05q, C28d c28d) {
        onResult(c28d, new GraphQLExecutor$$ExternalSyntheticLambda13(c05q));
    }

    /* renamed from: lambda$graphQLFetchWithLogging$16$com-oculus-graphql-executor-GraphQLExecutor, reason: not valid java name */
    public /* synthetic */ void m155x54641ad8(String str, C05Q c05q, Throwable th) {
        onThrowable(str, th, new GraphQLExecutor$$ExternalSyntheticLambda14(c05q));
    }

    /* renamed from: lambda$graphQLFetchWithLoggingAndToken$13$com-oculus-graphql-executor-GraphQLExecutor, reason: not valid java name */
    public /* synthetic */ void m156x4beedf93(C05Q c05q, C28d c28d) {
        onResult(c28d, new GraphQLExecutor$$ExternalSyntheticLambda13(c05q));
    }

    /* renamed from: lambda$graphQLFetchWithLoggingAndToken$14$com-oculus-graphql-executor-GraphQLExecutor, reason: not valid java name */
    public /* synthetic */ void m157xe68fa214(String str, C05Q c05q, Throwable th) {
        onThrowable(str, th, new GraphQLExecutor$$ExternalSyntheticLambda14(c05q));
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

    @Override // com.oculus.graphql.executor.FBGraphQLExecutor
    public <T> Token createTokenAndFetchFacebookResponse(final String str, final C2CT<T> c2ct, final C05Q<C28d<T>> c05q) {
        final AtomicBoolean A0q = C1Ge.A0q();
        final AtomicReference atomicReference = new AtomicReference();
        Token forwardableToken = FutureHelpers.forwardableToken(atomicReference, new Runnable() { // from class: com.oculus.graphql.executor.GraphQLExecutor$$ExternalSyntheticLambda11
            @Override // java.lang.Runnable
            public final void run() {
                A0q.set(true);
            }
        });
        runOnceFbExecutorInitialized(new Runnable() { // from class: com.oculus.graphql.executor.GraphQLExecutor$$ExternalSyntheticLambda9
            @Override // java.lang.Runnable
            public final void run() {
                GraphQLExecutor.this.m149x7002bd8(A0q, atomicReference, str, c2ct, c05q);
            }
        });
        return forwardableToken;
    }

    @Override // com.oculus.graphql.executor.OCGraphQLExecutor
    public <T> Token createTokenAndFetchOculusResponse(final String str, final C2CT<T> c2ct, final C05Q<C28d<T>> c05q) {
        final AtomicBoolean A0q = C1Ge.A0q();
        final AtomicReference atomicReference = new AtomicReference();
        Token forwardableToken = FutureHelpers.forwardableToken(atomicReference, new Runnable() { // from class: com.oculus.graphql.executor.GraphQLExecutor$$ExternalSyntheticLambda12
            @Override // java.lang.Runnable
            public final void run() {
                A0q.set(true);
            }
        });
        runOnceOcExecutorInitialized(new Runnable() { // from class: com.oculus.graphql.executor.GraphQLExecutor$$ExternalSyntheticLambda10
            @Override // java.lang.Runnable
            public final void run() {
                GraphQLExecutor.this.m150xf4a24392(A0q, atomicReference, str, c2ct, c05q);
            }
        });
        return forwardableToken;
    }

    public InterfaceC067413f initializeFbExecutorAsync(final Context context, final OkHttpClient okHttpClient, AbstractC04140jt<String> abstractC04140jt) {
        return C1Gc.A0g(abstractC04140jt).A0G(new C13Q() { // from class: com.oculus.graphql.executor.GraphQLExecutor$$ExternalSyntheticLambda0
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                GraphQLExecutor.this.m158x36bf4386(context, okHttpClient, (String) obj);
            }
        }, new C13Q() { // from class: com.oculus.graphql.executor.GraphQLExecutor$$ExternalSyntheticLambda3
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                Log.e(GraphQLExecutor.TAG, "Exception thrown while getting FB access token", (Throwable) obj);
            }
        });
    }

    public InterfaceC067413f initializeFrlExecutorAsync(final Context context, final OkHttpClient okHttpClient, AbstractC04140jt<String> abstractC04140jt) {
        return C1Gc.A0g(abstractC04140jt).A0G(new C13Q() { // from class: com.oculus.graphql.executor.GraphQLExecutor$$ExternalSyntheticLambda1
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                GraphQLExecutor.this.m159xef24820(context, okHttpClient, (String) obj);
            }
        }, new C13Q() { // from class: com.oculus.graphql.executor.GraphQLExecutor$$ExternalSyntheticLambda4
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                Log.e(GraphQLExecutor.TAG, "Exception thrown while getting FRL access token", (Throwable) obj);
            }
        });
    }

    public InterfaceC067413f initializeOcExecutorAsync(final Context context, final OkHttpClient okHttpClient, AbstractC04140jt<String> abstractC04140jt) {
        return C1Gc.A0g(abstractC04140jt).A0G(new C13Q() { // from class: com.oculus.graphql.executor.GraphQLExecutor$$ExternalSyntheticLambda2
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                GraphQLExecutor.this.m160x273870(context, okHttpClient, (String) obj);
            }
        }, new C13Q() { // from class: com.oculus.graphql.executor.GraphQLExecutor$$ExternalSyntheticLambda5
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                Log.e(GraphQLExecutor.TAG, "Exception thrown while getting OC access token", (Throwable) obj);
            }
        });
    }

    /* renamed from: lambda$createTokenAndFetchFacebookResponse$8$com-oculus-graphql-executor-GraphQLExecutor, reason: not valid java name */
    public /* synthetic */ void m149x7002bd8(AtomicBoolean atomicBoolean, AtomicReference atomicReference, String str, C2CT c2ct, C05Q c05q) {
        if (atomicBoolean.get()) {
            return;
        }
        ExecutionCallbacks executionCallbacks = getExecutionCallbacks();
        if (executionCallbacks != null) {
            executionCallbacks.onFbExecutorInitialized();
        }
        atomicReference.set(graphQLFetchWithLoggingAndToken(str, this.mFbGraphQlQueryExecutor, c2ct, c05q));
    }

    /* renamed from: lambda$createTokenAndFetchOculusResponse$12$com-oculus-graphql-executor-GraphQLExecutor, reason: not valid java name */
    public /* synthetic */ void m150xf4a24392(AtomicBoolean atomicBoolean, AtomicReference atomicReference, String str, C2CT c2ct, C05Q c05q) {
        if (atomicBoolean.get()) {
            return;
        }
        ExecutionCallbacks executionCallbacks = getExecutionCallbacks();
        if (executionCallbacks != null) {
            executionCallbacks.onOcExecutorInitialized();
        }
        atomicReference.set(graphQLFetchWithLoggingAndToken(str, this.mOcGraphQlQueryExecutor, c2ct, c05q));
    }

    /* renamed from: lambda$fetchFacebookResponse$6$com-oculus-graphql-executor-GraphQLExecutor, reason: not valid java name */
    public /* synthetic */ void m151x1e426cb0(String str, C2CT c2ct, C05Q c05q) {
        ExecutionCallbacks executionCallbacks = getExecutionCallbacks();
        if (executionCallbacks != null) {
            executionCallbacks.onFbExecutorInitialized();
        }
        graphQLFetchWithLogging(str, this.mFbGraphQlQueryExecutor, c2ct, c05q);
    }

    /* renamed from: lambda$fetchOculusResponse$9$com-oculus-graphql-executor-GraphQLExecutor, reason: not valid java name */
    public /* synthetic */ void m153x89b92bb6(String str, C2CT c2ct, C05Q c05q) {
        ExecutionCallbacks executionCallbacks = getExecutionCallbacks();
        if (executionCallbacks != null) {
            executionCallbacks.onOcExecutorInitialized();
        }
        graphQLFetchWithLogging(str, this.mOcGraphQlQueryExecutor, c2ct, c05q);
    }

    public void initializeOcExecutor(Context context, OkHttpClient okHttpClient, AbstractC04140jt<String> abstractC04140jt) {
        initializeOcExecutorAsync(context, okHttpClient, abstractC04140jt);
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

    @VisibleForTesting
    public void initializeFbExecutor(FacebookSchemaGraphQLQueryExecutor facebookSchemaGraphQLQueryExecutor) {
        this.mFbGraphQlQueryExecutor = facebookSchemaGraphQLQueryExecutor;
        while (this.mOnFbExecutorInitializedCallbacks.peek() != null) {
            this.mOnFbExecutorInitializedCallbacks.remove().run();
        }
    }

    @VisibleForTesting
    public void initializeFrlExecutor(FrlSchemaGraphQLQueryExecutor frlSchemaGraphQLQueryExecutor) {
        this.mFrlSchemaGraphQLQueryExecutor = frlSchemaGraphQLQueryExecutor;
    }

    @VisibleForTesting
    public synchronized void initializeOcExecutor(OculusSchemaGraphQLQueryExecutor oculusSchemaGraphQLQueryExecutor) {
        this.mOcGraphQlQueryExecutor = oculusSchemaGraphQLQueryExecutor;
        while (this.mOnOcExecutorInitializedCallbacks.peek() != null) {
            this.mOnOcExecutorInitializedCallbacks.remove().run();
        }
    }

    /* renamed from: initializeOcExecutor, reason: merged with bridge method [inline-methods] */
    public void m160x273870(Context context, OkHttpClient okHttpClient, String str) {
        initializeOcExecutor(OculusSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(okHttpClient, this.mOcGraphQLEndpoint, null, str, null), context.getApplicationContext()));
    }
}
