package com.oculus.metacam.common.http;

import android.content.Context;
import androidx.annotation.RequiresApi;
import com.facebook.graphql.query.interfaces.IGraphQLQueryExecutor;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import com.facebook.tigon.iface.TigonServiceHolder;
import com.facebook.tigon.oktigon.OkTigonService;
import com.facebook.tigon.oktigon.OkTigonServiceHolder;
import com.oculus.metacam.common.auth.SharedAuthenticationHelper;
import com.oculus.metacam.common.logging.WithALog;
import com.oculus.metacam.common.sharedparams.SharedParams;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineDispatcher;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.CoroutineScopeKt;
import kotlinx.coroutines.Deferred;
import kotlinx.coroutines.Dispatchers;
import kotlinx.coroutines.SupervisorJobImpl;
import kotlinx.coroutines.sync.MutexImpl;
import okhttp3.OkHttpClient;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@DoNotStrip
@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public class SharedHttpHelper implements WithALog {

    @NotNull
    public static final Companion Companion = new Companion();
    public final Context context;

    @NotNull
    public final CoroutineScope defaultScope;

    @Nullable
    public IGraphQLQueryExecutor graphQLQueryExecutor;

    @NotNull
    public final MutexImpl graphQLQueryExecutorMutex;

    @NotNull
    public final SharedAuthenticationHelper sharedAuthenticationHelper;

    @NotNull
    public final OkHttpClient sharedOkHttpClient;

    @NotNull
    public final SharedParams sharedParams;

    @Nullable
    public OkTigonService tigonService;

    @Nullable
    public TigonServiceHolder tigonServiceHolder;

    @NotNull
    public final MutexImpl tigonServiceHolderMutex;

    @NotNull
    public final MutexImpl tigonServiceMutex;

    @Metadata
    public static final class Companion {
    }

    static {
        SoLoader.loadLibrary("_common_networking_jni");
    }

    public /* synthetic */ SharedHttpHelper(Context context, SharedAuthenticationHelper sharedAuthenticationHelper, SharedParams sharedParams, OkHttpClient okHttpClient, CoroutineDispatcher coroutineDispatcher, int i, DefaultConstructorMarker defaultConstructorMarker) {
        coroutineDispatcher = (i & 16) != 0 ? Dispatchers.Default : coroutineDispatcher;
        Intrinsics.$WrCheckParameter_V1_4(context, 1);
        Intrinsics.$WrCheckParameter_V1_4(sharedAuthenticationHelper, 2);
        Intrinsics.$WrCheckParameter_V1_4(sharedParams, 3);
        Intrinsics.$WrCheckParameter_V1_4(okHttpClient, 4);
        Intrinsics.$WrCheckParameter_V1_4(coroutineDispatcher, 5);
        this.sharedAuthenticationHelper = sharedAuthenticationHelper;
        this.sharedParams = sharedParams;
        this.sharedOkHttpClient = okHttpClient;
        this.context = context.getApplicationContext();
        this.defaultScope = CoroutineScopeKt.CoroutineScope(coroutineDispatcher.plus(new SupervisorJobImpl(null)));
        this.graphQLQueryExecutorMutex = new MutexImpl(false);
        this.tigonServiceMutex = new MutexImpl(false);
        this.tigonServiceHolderMutex = new MutexImpl(false);
    }

    @DoNotStrip
    @NotNull
    public final IGraphQLQueryExecutor createGraphQlExecutor(@NotNull String str) {
        Intrinsics.$WrCheckParameter_V1_4(str, 0);
        GraphQlExecutorProvider graphQlExecutorProvider = GraphQlExecutorProvider.INSTANCE;
        Context context = this.context;
        Intrinsics.$WrCheckExpression_V1_4_INSTANCE_FIELD(context);
        return graphQlExecutorProvider.createOculusGraphQLQueryExecutor(context, this.sharedOkHttpClient, str);
    }

    @DoNotStrip
    @NotNull
    public final TigonServiceHolder createTigonServiceHolder(@NotNull String str) {
        Intrinsics.$WrCheckParameter_V1_4(str, 0);
        TigonProvider tigonProvider = TigonProvider.INSTANCE;
        Context context = this.context;
        Intrinsics.$WrCheckExpression_V1_4_INSTANCE_FIELD(context);
        return new OkTigonServiceHolder(tigonProvider.createTigonService(context, this.sharedOkHttpClient, str));
    }

    @NotNull
    public final Deferred<IGraphQLQueryExecutor> getGraphQLQueryExecutorForOculusAsync() {
        return BuildersKt__Builders_commonKt.async$default(this.defaultScope, null, null, new SharedHttpHelper$getGraphQLQueryExecutorForOculusAsync$1(this, null), 3, null);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    @NotNull
    public Deferred<OkTigonService> getTigonServiceForOculusAsync() {
        return BuildersKt__Builders_commonKt.async$default(this.defaultScope, null, null, new SharedHttpHelper$getTigonServiceForOculusAsync$1(this, null), 3, null);
    }

    @NotNull
    public final Deferred<TigonServiceHolder> getTigonServiceHolderForOculusAsync() {
        return BuildersKt__Builders_commonKt.async$default(this.defaultScope, null, null, new SharedHttpHelper$getTigonServiceHolderForOculusAsync$1(this, null), 3, null);
    }

    @DoNotStrip
    public final void getTigonServiceHolderForOculusWithCallback(@NotNull NativeGetTigonServiceHolderCallback nativeGetTigonServiceHolderCallback) {
        Intrinsics.$WrCheckParameter_V1_4(nativeGetTigonServiceHolderCallback, 0);
        logV("getTigonServiceHolderForOculusWithCallback", new Object[0]);
        BuildersKt__Builders_commonKt.launch$default(this.defaultScope, null, null, new SharedHttpHelper$getTigonServiceHolderForOculusWithCallback$1(this, nativeGetTigonServiceHolderCallback, null), 3, null);
    }

    public void logE(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logE(this, str, objArr);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }
}
