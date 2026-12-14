package com.oculus.metacam.localhttpsignaling;

import android.content.Context;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import android.os.Message;
import android.util.Pair;
import androidx.annotation.RequiresApi;
import com.facebook.graphql.query.interfaces.IGraphQLQueryExecutor;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import com.oculus.horizon.cast.CastStartSource;
import com.oculus.horizon.cast.CastStopSource;
import com.oculus.horizon.cast.httpserver.CastAnalytics;
import com.oculus.horizon.cast.httpserver.CastHTTPServerManager;
import com.oculus.metacam.common.http.HttpClientProvider;
import com.oculus.metacam.common.logging.WithALog;
import com.oculus.metacam.notification.InHmdNotificationManager;
import com.oculus.metacam.notification.TwilightNotificationManager;
import com.oculus.metacam.signalinginterface.SignalingEventsDelegate;
import com.oculus.metacam.signalinginterface.SignalingTransport;
import java.lang.ref.WeakReference;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.Lazy;
import kotlin.LazyKt__LazyJVMKt;
import kotlin.Metadata;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.CoroutineScopeKt;
import kotlinx.coroutines.Dispatchers;
import okhttp3.FormBody;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@DoNotStrip
@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public final class LocalHttpSignalingTransport implements WithALog, SignalingTransport {

    @NotNull
    public static final Companion Companion = new Companion();

    @NotNull
    public final CastHTTPServerManager castHTTPServerManager;
    public final Context context;

    @NotNull
    public final CoroutineScope defaultScope;

    @NotNull
    public final Lazy handlerThread$delegate;

    @NotNull
    public final AtomicBoolean isDestroyed;

    @NotNull
    public final InHmdNotificationManager notificationManager;

    @NotNull
    public final OkHttpClient okHttpClient;

    @Nullable
    public String sessionId;

    @Nullable
    public String sessionIdReal;

    @Nullable
    public SignalingEventsDelegate signalingEventsDelegate;

    @Nullable
    public String targetEndpoint;

    @NotNull
    public final TwilightNotificationManager twilightNotificationManager;

    @Nullable
    public String url;

    @Override // com.oculus.metacam.signalinginterface.SignalingTransport
    public void onPeerConnectionConnected() {
    }

    @Metadata
    public static final class Companion {

        @Metadata
        public static final class ServerMessageHandler extends Handler implements WithALog {

            @NotNull
            public final WeakReference<LocalHttpSignalingTransport> signalingTransportRef;

            @Override // com.oculus.metacam.common.logging.WithALog
            @NotNull
            public Class<LocalHttpSignalingTransport> getLabel() {
                return LocalHttpSignalingTransport.class;
            }

            public ServerMessageHandler(@NotNull LocalHttpSignalingTransport localHttpSignalingTransport, @NotNull Looper looper) {
                super(looper);
                this.signalingTransportRef = new WeakReference<>(localHttpSignalingTransport);
            }

            private final LocalHttpSignalingTransport getSignalingTransport() {
                return this.signalingTransportRef.get();
            }

            @Override // android.os.Handler
            public void handleMessage(@NotNull Message message) {
                SignalingEventsDelegate signalingEventsDelegate;
                CastHTTPServerManager castHTTPServerManager;
                SignalingEventsDelegate signalingEventsDelegate2;
                SignalingEventsDelegate signalingEventsDelegate3;
                Intrinsics.$WrCheckParameter_V1_4(message, 0);
                int i = message.what;
                if (i != 1) {
                    if (i == 2) {
                        logV("CAST_EVENT_MESSAGE_ID_STOP", new Object[0]);
                        LocalHttpSignalingTransport signalingTransport = getSignalingTransport();
                        if (signalingTransport == null || (signalingEventsDelegate2 = signalingTransport.signalingEventsDelegate) == null) {
                            return;
                        }
                        signalingEventsDelegate2.onConnectionStop();
                        return;
                    }
                    if (i == 3) {
                        logV("CAST_EVENT_MESSAGE_ID_ERROR", new Object[0]);
                        LocalHttpSignalingTransport signalingTransport2 = getSignalingTransport();
                        if (signalingTransport2 == null || (signalingEventsDelegate3 = signalingTransport2.signalingEventsDelegate) == null) {
                            return;
                        }
                        signalingEventsDelegate3.onError();
                        return;
                    }
                    return;
                }
                logV("CAST_EVENT_MESSAGE_ID_START", new Object[0]);
                Object obj = message.obj;
                if (obj == null) {
                    return;
                }
                CastHTTPServerManager.StartCastParams startCastParams = obj instanceof CastHTTPServerManager.StartCastParams ? (CastHTTPServerManager.StartCastParams) obj : null;
                if (startCastParams == null) {
                    return;
                }
                String str = startCastParams.endpoint;
                String str2 = startCastParams.sessionId;
                logV("endpoint = %s, sessionId = %s, spec = %s, enableDataChannel = %s, enableMicrophone = %s", str, str2, startCastParams.spec, Boolean.valueOf(startCastParams.enableDataChannel), Boolean.valueOf(startCastParams.enableMicrophone));
                LocalHttpSignalingTransport signalingTransport3 = getSignalingTransport();
                if (signalingTransport3 != null) {
                    signalingTransport3.targetEndpoint = str;
                }
                LocalHttpSignalingTransport signalingTransport4 = getSignalingTransport();
                if (signalingTransport4 != null) {
                    signalingTransport4.sessionId = str2;
                }
                LocalHttpSignalingTransport signalingTransport5 = getSignalingTransport();
                if (signalingTransport5 != null && (castHTTPServerManager = signalingTransport5.castHTTPServerManager) != null) {
                    castHTTPServerManager.sendAppInfo("castingStart", "", true, true);
                }
                LocalHttpSignalingTransport signalingTransport6 = getSignalingTransport();
                if (signalingTransport6 == null || (signalingEventsDelegate = signalingTransport6.signalingEventsDelegate) == null) {
                    return;
                }
                signalingEventsDelegate.onIntentToAccept();
            }

            @Override // com.oculus.metacam.common.logging.WithALog
            public void logV(@NotNull String str, @NotNull Object... objArr) {
                WithALog.DefaultImpls.logV(this, str, objArr);
            }
        }
    }

    static {
        SoLoader.loadLibrary("native_signaling_transport_interfaces");
        SoLoader.loadLibrary("local_http_signaling");
    }

    @DoNotStrip
    public LocalHttpSignalingTransport(@NotNull Context context, @NotNull InHmdNotificationManager inHmdNotificationManager, @NotNull IGraphQLQueryExecutor iGraphQLQueryExecutor) {
        Intrinsics.$WrCheckParameter_V1_4(context, 1);
        Intrinsics.$WrCheckParameter_V1_4(inHmdNotificationManager, 2);
        Intrinsics.$WrCheckParameter_V1_4(iGraphQLQueryExecutor, 3);
        this.notificationManager = inHmdNotificationManager;
        this.defaultScope = CoroutineScopeKt.CoroutineScope(Dispatchers.Default);
        Context applicationContext = context.getApplicationContext();
        this.context = applicationContext;
        Intrinsics.$WrCheckExpression_V1_4_INSTANCE_FIELD(applicationContext);
        this.twilightNotificationManager = new TwilightNotificationManager(applicationContext, iGraphQLQueryExecutor);
        this.okHttpClient = HttpClientProvider.INSTANCE.createOkHttpClient(context, 60L);
        this.handlerThread$delegate = LazyKt__LazyJVMKt.lazy(new Function0<HandlerThread>() { // from class: com.oculus.metacam.localhttpsignaling.LocalHttpSignalingTransport$handlerThread$2
            @Override // kotlin.jvm.functions.Function0
            public /* bridge */ /* synthetic */ HandlerThread invoke() {
                HandlerThread handlerThread = new HandlerThread("NetworkingThread");
                handlerThread.start();
                return handlerThread;
            }
        });
        Context context2 = this.context;
        Looper looper = getHandlerThread().getLooper();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(looper);
        this.castHTTPServerManager = new CastHTTPServerManager(context2, new Companion.ServerMessageHandler(this, looper), new CastAnalytics(new CastingEventManager()), LocalHttpSignalingTransport$castHTTPServerManager$1.INSTANCE);
        this.isDestroyed = new AtomicBoolean(false);
    }

    @Override // com.oculus.metacam.signalinginterface.SignalingTransport
    public void destroy() {
        if (this.isDestroyed.getAndSet(true)) {
            return;
        }
        this.signalingEventsDelegate = null;
        this.castHTTPServerManager.stopServer(CastStopSource.HMD);
        getHandlerThread().quitSafely();
        try {
            CoroutineScopeKt.cancel(this.defaultScope, null);
        } catch (IllegalStateException unused) {
        }
    }

    private final HandlerThread getHandlerThread() {
        return (HandlerThread) this.handlerThread$delegate.getValue();
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    @Override // com.oculus.metacam.signalinginterface.SignalingTransport
    public void init(@Nullable String str) {
        Pair<String, String> startServer = this.castHTTPServerManager.startServer(CastHTTPServerManager.CastServerType.MOBILE_DEVICE, null, CastStartSource.HMD, 8890);
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(startServer);
        String str2 = (String) startServer.first;
        this.url = str2;
        String str3 = (String) startServer.second;
        this.sessionIdReal = str3;
        SignalingTransport.DefaultImpls.logD(this, "Local casting info: url = %s, session ID = %s", str2, str3);
        SignalingEventsDelegate signalingEventsDelegate = this.signalingEventsDelegate;
        if (signalingEventsDelegate != null) {
            String str4 = this.sessionIdReal;
            if (str4 == null) {
                str4 = "";
            }
            signalingEventsDelegate.onTransportInitialized(str4);
        }
    }

    public void logE(@NotNull String str, @NotNull Object... objArr) {
        SignalingTransport.DefaultImpls.logE(this, str, objArr);
    }

    public void logE(@NotNull Throwable th, @NotNull String str, @NotNull Object... objArr) {
        SignalingTransport.DefaultImpls.logE(this, th, str, objArr);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        SignalingTransport.DefaultImpls.logV(this, str, objArr);
    }

    @Override // com.oculus.metacam.signalinginterface.SignalingTransport
    @DoNotStrip
    public void sendIce(@NotNull String str) {
        SignalingTransport.DefaultImpls.sendIce(this, str);
    }

    @Override // com.oculus.metacam.signalinginterface.SignalingTransport
    public void sendIntentToCast() {
        BuildersKt__Builders_commonKt.launch$default(this.defaultScope, null, null, new LocalHttpSignalingTransport$sendIntentToCast$1(this, null), 3, null);
    }

    @Override // com.oculus.metacam.signalinginterface.SignalingTransport
    public void sendOffer(@NotNull String str) {
        Intrinsics.$WrCheckParameter_V1_4(str, 0);
        logV("sendOffer()", new Object[0]);
        FormBody.Builder builder = new FormBody.Builder();
        builder.add("offer_sdp", str);
        FormBody build = builder.build();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(build);
        Request.Builder builder2 = new Request.Builder();
        StringBuilder sb = new StringBuilder();
        String str2 = this.targetEndpoint;
        Intrinsics.checkNotNull(str2);
        sb.append(str2);
        sb.append("rtc/connections");
        builder2.url(sb.toString());
        builder2.header("Authorization", "Bearer " + this.sessionId);
        builder2.post(build);
        Request build2 = builder2.build();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(build2);
        BuildersKt__Builders_commonKt.launch$default(this.defaultScope, null, null, new LocalHttpSignalingTransport$sendOffer$1(this.okHttpClient.newCall(build2), this, null), 3, null);
    }

    @Override // com.oculus.metacam.signalinginterface.SignalingTransport
    public void setSignalingEventsDelegate(@Nullable SignalingEventsDelegate signalingEventsDelegate) {
        this.signalingEventsDelegate = signalingEventsDelegate;
    }
}
