package com.oculus.metacam.graphqlsignaling;

import android.content.Context;
import androidx.annotation.RequiresApi;
import com.facebook.common.identifiers.SafeUUIDGenerator;
import com.facebook.graphql.error.interfaces.IGraphQLError;
import com.facebook.graphql.minimal.service.ResponseErrorException;
import com.facebook.graphql.query.interfaces.IGraphQLQueryExecutor;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import com.google.common.collect.ImmutableList;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.graphql.oculus.metacam.FetchWebRtcHandshakeForIdLegacyQueryImpl;
import com.oculus.graphql.oculus.metacam.HeadsetCastingClearHandshakeMutationImpl;
import com.oculus.graphql.oculus.metacam.HeadsetCastingClearHandshakeResponse;
import com.oculus.graphql.oculus.metacam.ViewerSetCastSessionHandshakeMutation;
import com.oculus.graphql.oculus.metacam.ViewerSetCastSessionHandshakeMutationImpl;
import com.oculus.graphql.oculus.metacam.ViewerSetCastSessionHandshakeMutationResponse;
import com.oculus.graphql.oculus.metacam.ViewerSetCastSessionHandshakeMutationResponseImpl;
import com.oculus.metacam.common.logging.TelemetryLogger;
import com.oculus.metacam.common.logging.VrCastHeadsetGenericEvent;
import com.oculus.metacam.common.logging.WithALog;
import com.oculus.metacam.signalinginterface.SignalingEventsDelegate;
import com.oculus.metacam.signalinginterface.SignalingTransport;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.collections.CollectionsKt__CollectionsJVMKt;
import kotlin.collections.CollectionsKt__IterablesKt;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.CoroutineSingletons;
import kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CancellableContinuation;
import kotlinx.coroutines.CancellableContinuationImpl;
import kotlinx.coroutines.CoroutineDispatcher;
import kotlinx.coroutines.CoroutineExceptionHandler;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.CoroutineScopeKt;
import kotlinx.coroutines.Dispatchers;
import kotlinx.coroutines.GlobalScope;
import kotlinx.coroutines.SupervisorJobImpl;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.json.JSONException;

@DoNotStrip
@Metadata
@RequiresApi(29)
/* loaded from: classes.dex */
public final class GraphQlSignalingTransport implements WithALog, SignalingTransport {

    @NotNull
    public static final Companion Companion = new Companion();

    @Nullable
    public String castSessionHandshakeId;
    public final Context context;

    @NotNull
    public final CoroutineDispatcher defaultDispatcher;

    @NotNull
    public final CoroutineScope defaultScope;

    @NotNull
    public final IGraphQLQueryExecutor graphQLQueryExecutor;

    @NotNull
    public final AtomicBoolean isDestroyed;
    public String sessionId;

    @Nullable
    public SignalingEventsDelegate signalingEventsDelegate;

    @Metadata
    public static final class Companion {
    }

    static {
        SoLoader.loadLibrary("native_signaling_transport_interfaces");
        SoLoader.loadLibrary("graphql_signaling");
    }

    @DoNotStrip
    public GraphQlSignalingTransport(@NotNull Context context, @NotNull IGraphQLQueryExecutor iGraphQLQueryExecutor) {
        Intrinsics.$WrCheckParameter_V1_4(context, 1);
        Intrinsics.$WrCheckParameter_V1_4(iGraphQLQueryExecutor, 2);
        this.graphQLQueryExecutor = iGraphQLQueryExecutor;
        this.context = context.getApplicationContext();
        CoroutineDispatcher coroutineDispatcher = Dispatchers.Default;
        this.defaultDispatcher = coroutineDispatcher;
        this.defaultScope = CoroutineScopeKt.CoroutineScope(coroutineDispatcher.plus(new SupervisorJobImpl(null)).plus(new GraphQlSignalingTransport$special$$inlined$CoroutineExceptionHandler$1(CoroutineExceptionHandler.Key, this)));
        this.isDestroyed = new AtomicBoolean(false);
    }

    public static final /* synthetic */ Object access$queryAnswer(GraphQlSignalingTransport graphQlSignalingTransport, String str, Continuation continuation) {
        CancellableContinuationImpl cancellableContinuationImpl = new CancellableContinuationImpl(IntrinsicsKt__IntrinsicsJvmKt.intercepted(continuation), 1);
        cancellableContinuationImpl.initCancellability();
        SignalingTransport.DefaultImpls.logD(graphQlSignalingTransport, "Fetch answer for handshake ID %s", str);
        cancellableContinuationImpl.invokeOnCancellation(new GraphQlSignalingTransport$queryAnswer$2$1(graphQlSignalingTransport));
        graphQlSignalingTransport.graphQLQueryExecutor.fetch(new FetchWebRtcHandshakeForIdLegacyQueryImpl.Builder().setId(str).build(), new GraphQlSignalingTransport$queryAnswer$2$2(cancellableContinuationImpl, graphQlSignalingTransport));
        Object result = cancellableContinuationImpl.getResult();
        CoroutineSingletons coroutineSingletons = CoroutineSingletons.COROUTINE_SUSPENDED;
        return result;
    }

    private final void cleanUp() {
        if (this.isDestroyed.getAndSet(true)) {
            return;
        }
        this.signalingEventsDelegate = null;
        this.castSessionHandshakeId = null;
        BuildersKt__Builders_commonKt.launch$default(GlobalScope.INSTANCE, null, null, new GraphQlSignalingTransport$cleanUp$1(this, null), 3, null);
        try {
            SignalingTransport.DefaultImpls.logD(this, "Start cancelling scope.", new Object[0]);
            CoroutineScopeKt.cancel(this.defaultScope, null);
        } catch (IllegalStateException unused) {
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final Object clearPreviousHandshakeData(final boolean z, Continuation<? super Unit> continuation) {
        final CancellableContinuationImpl cancellableContinuationImpl = new CancellableContinuationImpl(IntrinsicsKt__IntrinsicsJvmKt.intercepted(continuation), 1);
        cancellableContinuationImpl.initCancellability();
        SignalingTransport.DefaultImpls.logD(this, "Clear previous handshake data started. isCalledDuringInitialization = " + z, new Object[0]);
        TelemetryLogger.Companion companion = TelemetryLogger.Companion;
        Context context = this.context;
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(context);
        TelemetryLogger companion2 = companion.getInstance(context);
        StringBuilder sb = new StringBuilder();
        sb.append("clear_previous_handshake_data_start");
        sb.append(z ? "_while_init" : "");
        String sb2 = sb.toString();
        String[] strArr = {"casting_service", "graph_ql_signaling_transport"};
        String str = this.sessionId;
        if (str == null) {
            Intrinsics.throwUninitializedPropertyAccessException("sessionId");
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        companion2.log(new VrCastHeadsetGenericEvent(sb2, null, null, strArr, str));
        cancellableContinuationImpl.invokeOnCancellation(new Function1<Throwable, Unit>() { // from class: com.oculus.metacam.graphqlsignaling.GraphQlSignalingTransport$clearPreviousHandshakeData$2$1
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Unit invoke(Throwable th) {
                invoke2(th);
                return Unit.INSTANCE;
            }

            /* renamed from: invoke, reason: avoid collision after fix types in other method */
            public final void invoke2(@Nullable Throwable th) {
                GraphQlSignalingTransport.this.logD("Clear previous handshake data cancelled. isCalledDuringInitialization = " + z, new Object[0]);
                TelemetryLogger.Companion companion3 = TelemetryLogger.Companion;
                Context context2 = GraphQlSignalingTransport.this.context;
                Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(context2);
                TelemetryLogger companion4 = companion3.getInstance(context2);
                StringBuilder sb3 = new StringBuilder();
                sb3.append("clear_previous_handshake_data_cancelled");
                sb3.append(z ? "_while_init" : "");
                String sb4 = sb3.toString();
                String[] strArr2 = {"casting_service", "graph_ql_signaling_transport"};
                String str2 = GraphQlSignalingTransport.this.sessionId;
                if (str2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("sessionId");
                    throw new RuntimeException("Redex: Unreachable code after no-return invoke");
                }
                companion4.log(new VrCastHeadsetGenericEvent(sb4, null, null, strArr2, str2));
            }
        });
        this.graphQLQueryExecutor.fetch(new HeadsetCastingClearHandshakeMutationImpl.Builder().setClientMutationId(String.valueOf(System.currentTimeMillis())).build(), new FutureCallback<IGraphQLResult<HeadsetCastingClearHandshakeResponse>>() { // from class: com.oculus.metacam.graphqlsignaling.GraphQlSignalingTransport$clearPreviousHandshakeData$2$2
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(@NotNull Throwable th) {
                Intrinsics.$WrCheckParameter_V1_4(th, 0);
                CancellableContinuation<Unit> cancellableContinuation = cancellableContinuationImpl;
                if (cancellableContinuation.isActive()) {
                    GraphQlSignalingTransport graphQlSignalingTransport = this;
                    StringBuilder sb3 = new StringBuilder();
                    sb3.append("Clear previous handshake data failed. isCalledDuringInitialization = ");
                    boolean z2 = z;
                    sb3.append(z2);
                    graphQlSignalingTransport.logE(th, sb3.toString(), new Object[0]);
                    StringBuilder sb4 = new StringBuilder();
                    sb4.append("clear_handshaking_data_failed");
                    sb4.append(z2 ? "_while_init" : "");
                    graphQlSignalingTransport.logResponseError(th, sb4.toString());
                    SignalingEventsDelegate signalingEventsDelegate = graphQlSignalingTransport.signalingEventsDelegate;
                    if (signalingEventsDelegate != null) {
                        signalingEventsDelegate.onError();
                    }
                    cancellableContinuation.resumeWith(Unit.INSTANCE);
                }
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(@Nullable IGraphQLResult<HeadsetCastingClearHandshakeResponse> iGraphQLResult) {
                CancellableContinuation<Unit> cancellableContinuation = cancellableContinuationImpl;
                if (cancellableContinuation.isActive()) {
                    GraphQlSignalingTransport graphQlSignalingTransport = this;
                    StringBuilder sb3 = new StringBuilder();
                    sb3.append("Clear previous handshake data succeeded. isCalledDuringInitialization = ");
                    boolean z2 = z;
                    sb3.append(z2);
                    graphQlSignalingTransport.logD(sb3.toString(), new Object[0]);
                    TelemetryLogger.Companion companion3 = TelemetryLogger.Companion;
                    Context context2 = graphQlSignalingTransport.context;
                    Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(context2);
                    TelemetryLogger companion4 = companion3.getInstance(context2);
                    StringBuilder sb4 = new StringBuilder();
                    sb4.append("clear_handshaking_data_succeeded");
                    sb4.append(z2 ? "_while_init" : "");
                    String sb5 = sb4.toString();
                    String[] strArr2 = {"casting_service", "graph_ql_signaling_transport"};
                    String str2 = graphQlSignalingTransport.sessionId;
                    if (str2 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("sessionId");
                        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
                    }
                    companion4.log(new VrCastHeadsetGenericEvent(sb5, null, null, strArr2, str2));
                    cancellableContinuation.resumeWith(Unit.INSTANCE);
                }
            }
        });
        Object result = cancellableContinuationImpl.getResult();
        return result == CoroutineSingletons.COROUTINE_SUSPENDED ? result : Unit.INSTANCE;
    }

    @Override // com.oculus.metacam.signalinginterface.SignalingTransport
    public void destroy() {
        cleanUp();
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    @Override // com.oculus.metacam.signalinginterface.SignalingTransport
    public void init(@Nullable String str) {
        String str2;
        SignalingTransport.DefaultImpls.logD(this, "Init started.", new Object[0]);
        if (str == null) {
            str2 = SafeUUIDGenerator.randomUUID().toString();
            Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(str2);
        } else {
            str2 = str;
        }
        this.sessionId = str2;
        TelemetryLogger.Companion companion = TelemetryLogger.Companion;
        Context context = this.context;
        Intrinsics.$WrCheckExpression_V1_4_INSTANCE_FIELD(context);
        companion.getInstance(context).log(new VrCastHeadsetGenericEvent("graph_ql_polling_signaling_transport_init", null, null, new String[]{"casting_service", "graph_ql_signaling_transport"}, str));
        BuildersKt__Builders_commonKt.launch$default(this.defaultScope, null, null, new GraphQlSignalingTransport$init$1(this, null), 3, null);
    }

    public void logD(@NotNull String str, @NotNull Object... objArr) {
        SignalingTransport.DefaultImpls.logD(this, str, objArr);
    }

    public void logE(@NotNull String str, @NotNull Object... objArr) {
        SignalingTransport.DefaultImpls.logE(this, str, objArr);
    }

    public void logE(@NotNull Throwable th, @NotNull String str, @NotNull Object... objArr) {
        SignalingTransport.DefaultImpls.logE(this, th, str, objArr);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void logResponseError(Throwable th, String str) {
        List<String> listOf;
        ImmutableList<? extends IGraphQLError> immutableList;
        String str2;
        ResponseErrorException responseErrorException = th instanceof ResponseErrorException ? (ResponseErrorException) th : null;
        if (responseErrorException != null && (immutableList = responseErrorException.mErrors) != null) {
            ArrayList arrayList = new ArrayList(CollectionsKt__IterablesKt.collectionSizeOrDefault(immutableList, 10));
            Iterator<? extends IGraphQLError> it = immutableList.iterator();
            while (it.hasNext()) {
                try {
                    str2 = it.next().mError.getString("message");
                } catch (JSONException unused) {
                    str2 = null;
                }
                arrayList.add(str2);
            }
            listOf = arrayList;
        } else {
            listOf = CollectionsKt__CollectionsJVMKt.listOf(th.getMessage());
        }
        for (String str3 : listOf) {
            TelemetryLogger.Companion companion = TelemetryLogger.Companion;
            Context context = this.context;
            Intrinsics.$WrCheckExpression_V1_4_INSTANCE_FIELD(context);
            TelemetryLogger companion2 = companion.getInstance(context);
            String th2 = th.toString();
            String[] strArr = {"casting_service", "graph_ql_signaling_transport"};
            String str4 = this.sessionId;
            if (str4 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("sessionId");
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
            companion2.log(new VrCastHeadsetGenericEvent(str, str3, th2, strArr, str4));
        }
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        SignalingTransport.DefaultImpls.logV(this, str, objArr);
    }

    @Override // com.oculus.metacam.signalinginterface.SignalingTransport
    public void onPeerConnectionConnected() {
        cleanUp();
    }

    private final Object queryAnswer(String str, Continuation<? super String> continuation) {
        CancellableContinuationImpl cancellableContinuationImpl = new CancellableContinuationImpl(IntrinsicsKt__IntrinsicsJvmKt.intercepted(continuation), 1);
        cancellableContinuationImpl.initCancellability();
        SignalingTransport.DefaultImpls.logD(this, "Fetch answer for handshake ID %s", str);
        cancellableContinuationImpl.invokeOnCancellation(new GraphQlSignalingTransport$queryAnswer$2$1(this));
        this.graphQLQueryExecutor.fetch(new FetchWebRtcHandshakeForIdLegacyQueryImpl.Builder().setId(str).build(), new GraphQlSignalingTransport$queryAnswer$2$2(cancellableContinuationImpl, this));
        Object result = cancellableContinuationImpl.getResult();
        CoroutineSingletons coroutineSingletons = CoroutineSingletons.COROUTINE_SUSPENDED;
        return result;
    }

    @Override // com.oculus.metacam.signalinginterface.SignalingTransport
    @DoNotStrip
    public void sendIce(@NotNull String str) {
        SignalingTransport.DefaultImpls.sendIce(this, str);
    }

    @Override // com.oculus.metacam.signalinginterface.SignalingTransport
    public void sendIntentToCast() {
        SignalingTransport.DefaultImpls.logD(this, "sendIntentToCast()", new Object[0]);
        SignalingEventsDelegate signalingEventsDelegate = this.signalingEventsDelegate;
        if (signalingEventsDelegate != null) {
            signalingEventsDelegate.onIntentToAccept();
        }
    }

    @Override // com.oculus.metacam.signalinginterface.SignalingTransport
    public void sendOffer(@NotNull String str) {
        Intrinsics.$WrCheckParameter_V1_4(str, 0);
        SignalingTransport.DefaultImpls.logD(this, "sendOffer()", new Object[0]);
        BuildersKt__Builders_commonKt.launch$default(this.defaultScope, null, null, new GraphQlSignalingTransport$sendOffer$1(this, str, null), 3, null);
    }

    @Override // com.oculus.metacam.signalinginterface.SignalingTransport
    public void setSignalingEventsDelegate(@Nullable SignalingEventsDelegate signalingEventsDelegate) {
        this.signalingEventsDelegate = signalingEventsDelegate;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void startPollAnswer(String str) {
        SignalingTransport.DefaultImpls.logD(this, "Poll answer started.", new Object[0]);
        TelemetryLogger.Companion companion = TelemetryLogger.Companion;
        Context context = this.context;
        Intrinsics.$WrCheckExpression_V1_4_INSTANCE_FIELD(context);
        TelemetryLogger companion2 = companion.getInstance(context);
        String[] strArr = {"casting_service", "graph_ql_signaling_transport"};
        String str2 = this.sessionId;
        if (str2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("sessionId");
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        companion2.log(new VrCastHeadsetGenericEvent("graph_ql_polling_signaling_transport_polling_answer_start", null, null, strArr, str2));
        BuildersKt__Builders_commonKt.launch$default(this.defaultScope, null, null, new GraphQlSignalingTransport$startPollAnswer$1(this, str, null), 3, null);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final Object uploadOffer(String str, Continuation<? super String> continuation) {
        final CancellableContinuationImpl cancellableContinuationImpl = new CancellableContinuationImpl(IntrinsicsKt__IntrinsicsJvmKt.intercepted(continuation), 1);
        cancellableContinuationImpl.initCancellability();
        TelemetryLogger.Companion companion = TelemetryLogger.Companion;
        Context context = this.context;
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(context);
        TelemetryLogger companion2 = companion.getInstance(context);
        String[] strArr = {"casting_service", "graph_ql_signaling_transport"};
        String str2 = this.sessionId;
        if (str2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("sessionId");
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        companion2.log(new VrCastHeadsetGenericEvent("graph_ql_polling_signaling_transport_upload_offer_start", null, null, strArr, str2));
        cancellableContinuationImpl.invokeOnCancellation(new Function1<Throwable, Unit>() { // from class: com.oculus.metacam.graphqlsignaling.GraphQlSignalingTransport$uploadOffer$2$1
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Unit invoke(Throwable th) {
                invoke2(th);
                return Unit.INSTANCE;
            }

            /* renamed from: invoke, reason: avoid collision after fix types in other method */
            public final void invoke2(@Nullable Throwable th) {
                GraphQlSignalingTransport.this.logD("Upload offer cancelled.", new Object[0]);
                TelemetryLogger.Companion companion3 = TelemetryLogger.Companion;
                Context context2 = GraphQlSignalingTransport.this.context;
                Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(context2);
                TelemetryLogger companion4 = companion3.getInstance(context2);
                String[] strArr2 = {"casting_service", "graph_ql_signaling_transport"};
                String str3 = GraphQlSignalingTransport.this.sessionId;
                if (str3 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("sessionId");
                    throw new RuntimeException("Redex: Unreachable code after no-return invoke");
                }
                companion4.log(new VrCastHeadsetGenericEvent("graph_ql_polling_signaling_transport_upload_offer_cancelled", null, null, strArr2, str3));
            }
        });
        ViewerSetCastSessionHandshakeMutation.Builder offer = new ViewerSetCastSessionHandshakeMutationImpl.Builder().setOffer(str);
        offer.setClientMutationId(String.valueOf(System.currentTimeMillis()));
        offer.setEnableDataChanne(true);
        String str3 = this.sessionId;
        if (str3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("sessionId");
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        offer.setSessionId(str3);
        this.graphQLQueryExecutor.fetch(offer.build(), new FutureCallback<IGraphQLResult<ViewerSetCastSessionHandshakeMutationResponse>>() { // from class: com.oculus.metacam.graphqlsignaling.GraphQlSignalingTransport$uploadOffer$2$2
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(@NotNull Throwable th) {
                Intrinsics.$WrCheckParameter_V1_4(th, 0);
                CancellableContinuation<String> cancellableContinuation = cancellableContinuationImpl;
                if (cancellableContinuation.isActive()) {
                    GraphQlSignalingTransport graphQlSignalingTransport = this;
                    graphQlSignalingTransport.logE(th, "Upload offer failed.", new Object[0]);
                    graphQlSignalingTransport.logResponseError(th, "graph_ql_polling_signaling_transport_upload_offer_failed");
                    cancellableContinuation.resumeWith(null);
                }
            }

            /* JADX WARN: Multi-variable type inference failed */
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(@Nullable IGraphQLResult<ViewerSetCastSessionHandshakeMutationResponse> iGraphQLResult) {
                ViewerSetCastSessionHandshakeMutationResponseImpl viewerSetCastSessionHandshakeMutationResponseImpl;
                ViewerSetCastSessionHandshakeMutationResponseImpl.ViewerSetCastSessionHandshake viewerSetCastSessionHandshake;
                ViewerSetCastSessionHandshakeMutationResponseImpl.ViewerSetCastSessionHandshake.CastSessionHandshake castSessionHandshake;
                CancellableContinuation<String> cancellableContinuation = cancellableContinuationImpl;
                if (cancellableContinuation.isActive()) {
                    GraphQlSignalingTransport graphQlSignalingTransport = this;
                    graphQlSignalingTransport.logD("Upload offer succeeded.", new Object[0]);
                    TelemetryLogger.Companion companion3 = TelemetryLogger.Companion;
                    Context context2 = graphQlSignalingTransport.context;
                    Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(context2);
                    TelemetryLogger companion4 = companion3.getInstance(context2);
                    String[] strArr2 = {"casting_service", "graph_ql_signaling_transport"};
                    String str4 = graphQlSignalingTransport.sessionId;
                    String str5 = null;
                    if (str4 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("sessionId");
                        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
                    }
                    companion4.log(new VrCastHeadsetGenericEvent("graph_ql_polling_signaling_transport_upload_offer_succeeded", null, null, strArr2, str4));
                    if (iGraphQLResult != null && (viewerSetCastSessionHandshakeMutationResponseImpl = (ViewerSetCastSessionHandshakeMutationResponseImpl) iGraphQLResult.mResult) != null && (viewerSetCastSessionHandshake = (ViewerSetCastSessionHandshakeMutationResponseImpl.ViewerSetCastSessionHandshake) viewerSetCastSessionHandshakeMutationResponseImpl.getTree("viewer_set_cast_session_handshake", ViewerSetCastSessionHandshakeMutationResponseImpl.ViewerSetCastSessionHandshake.class)) != null && (castSessionHandshake = (ViewerSetCastSessionHandshakeMutationResponseImpl.ViewerSetCastSessionHandshake.CastSessionHandshake) viewerSetCastSessionHandshake.getTree("cast_session_handshake", ViewerSetCastSessionHandshakeMutationResponseImpl.ViewerSetCastSessionHandshake.CastSessionHandshake.class)) != null) {
                        str5 = castSessionHandshake.getNullableString("id");
                    }
                    cancellableContinuation.resumeWith(str5);
                }
            }
        });
        Object result = cancellableContinuationImpl.getResult();
        CoroutineSingletons coroutineSingletons = CoroutineSingletons.COROUTINE_SUSPENDED;
        return result;
    }
}
