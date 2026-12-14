package com.oculus.metacam.casting;

import android.content.Context;
import android.view.Surface;
import androidx.annotation.MainThread;
import androidx.annotation.RequiresApi;
import androidx.annotation.VisibleForTesting;
import com.facebook.proxygen.HTTPTransportCallback;
import com.oculus.library.model.App;
import com.oculus.library.model.AppMediaCapability;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.metacam.casting.interfaces.DataChannelType;
import com.oculus.metacam.common.foregroundappchecker.ForegroundAppChangeListener;
import com.oculus.metacam.common.foregroundappchecker.ForegroundAppChecker;
import com.oculus.metacam.common.http.SharedHttpHelper;
import com.oculus.metacam.common.logging.WithALog;
import com.oculus.metacam.notification.InHmdNotificationManager;
import com.oculus.metacam.vrcam.VrCamDataChannelRelay;
import com.oculus.metacam.xrruntimebroadcaster.XrRuntimeCaptureBroadcaster;
import java.lang.ref.WeakReference;
import java.util.List;
import kotlin.Lazy;
import kotlin.LazyKt__LazyJVMKt;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.collections.CollectionsKt__CollectionsKt;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.CoroutineSingletons;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.Charsets;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineDispatcher;
import kotlinx.coroutines.CoroutineExceptionHandler;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.CoroutineScopeKt;
import kotlinx.coroutines.Dispatchers;
import kotlinx.coroutines.SupervisorJobImpl;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.json.JSONObject;

@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public final class CastSessionManager implements WithALog {

    @NotNull
    public static final Companion Companion = new Companion();

    @NotNull
    public static final DataChannelType DATA_CHANNEL_TYPE = DataChannelType.Reliable;

    @NotNull
    public static final List<String> mediaCapabilitiesAllowList = CollectionsKt__CollectionsKt.listOf((Object[]) new String[]{"com.oculus.vrshell", "com.oculus.shellenv", "com.oculus.companion.server", "com.oculus.vrcast"});

    @NotNull
    public final WeakReference<ICastSessionManagerNative> castSessionManagerNativeWeakReference;
    public final Context context;

    @NotNull
    public final DataChannelSendingImpl dataChannelSendingImpl;

    @NotNull
    public final CoroutineScope defaultScope;

    @NotNull
    public final String deviceId;

    @Nullable
    public ForegroundAppChangeListener foregroundAppChangeListener;

    @NotNull
    public final InHmdNotificationManager inHmdNotificationManager;

    @NotNull
    public final Lazy ovrLibrary$delegate;

    @Nullable
    public String sessionId;

    @NotNull
    public final SharedHttpHelper sharedHttpHelper;

    @NotNull
    public final XrRuntimeCaptureBroadcaster xrRuntimeCaptureBroadcaster;

    @Metadata
    public static final class Companion {
    }

    @Metadata
    @DebugMetadata(c = "com.oculus.metacam.casting.CastSessionManager$1", f = "CastSessionManager.kt", l = {83}, m = "invokeSuspend")
    /* renamed from: com.oculus.metacam.casting.CastSessionManager$1, reason: invalid class name */
    public static final class AnonymousClass1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
        public int label;

        public AnonymousClass1(Continuation<? super AnonymousClass1> continuation) {
            super(2, continuation);
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @NotNull
        public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
            return CastSessionManager.this.new AnonymousClass1(continuation);
        }

        @Override // kotlin.jvm.functions.Function2
        public /* bridge */ /* synthetic */ Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
            return ((AnonymousClass1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @Nullable
        public final Object invokeSuspend(@NotNull Object obj) {
            CoroutineSingletons coroutineSingletons = CoroutineSingletons.COROUTINE_SUSPENDED;
            int i = this.label;
            if (i == 0) {
                ResultKt.throwOnFailure(obj);
                this.label = 1;
                if (CastSessionManager.this.sharedHttpHelper.getGraphQLQueryExecutorForOculusAsync().await(this) == coroutineSingletons) {
                    return coroutineSingletons;
                }
            } else {
                if (i != 1) {
                    throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
                }
                ResultKt.throwOnFailure(obj);
            }
            return Unit.INSTANCE;
        }
    }

    @Metadata
    public final class DataChannelSendingImpl {
        public DataChannelSendingImpl() {
        }

        public void sendAppInfo(@NotNull String str) {
            Intrinsics.$WrCheckParameter_V1_4(str, 0);
            CastSessionManager.sendAppInfoToDataChannel(CastSessionManager.this, str);
        }

        public void sendMessage(@NotNull byte[] bArr) {
            Boolean bool;
            CastSessionManager castSessionManager = CastSessionManager.this;
            int length = bArr.length;
            castSessionManager.logD("Sending data channel message, size: %d", Integer.valueOf(length));
            CastSessionManagerNative castSessionManagerNative = castSessionManager.castSessionManagerNativeWeakReference.get();
            if (castSessionManagerNative != null) {
                bool = Boolean.valueOf(castSessionManagerNative.sendToDataChannel(99L, bArr, length));
            } else {
                bool = null;
            }
            castSessionManager.logD("Data channel message sending result: %s", String.valueOf(bool));
        }
    }

    @MainThread
    public CastSessionManager(@NotNull Context context, @NotNull String str, @NotNull VrCamDataChannelRelay vrCamDataChannelRelay, @NotNull XrRuntimeCaptureBroadcaster xrRuntimeCaptureBroadcaster, @NotNull SharedHttpHelper sharedHttpHelper, @NotNull InHmdNotificationManager inHmdNotificationManager, @NotNull CastSessionManagerNative castSessionManagerNative, @NotNull CoroutineDispatcher coroutineDispatcher) {
        Intrinsics.$WrCheckParameter_V1_4(context, 1);
        Intrinsics.$WrCheckParameter_V1_4(str, 2);
        Intrinsics.$WrCheckParameter_V1_4(coroutineDispatcher, 8);
        this.deviceId = str;
        this.xrRuntimeCaptureBroadcaster = xrRuntimeCaptureBroadcaster;
        this.sharedHttpHelper = sharedHttpHelper;
        this.inHmdNotificationManager = inHmdNotificationManager;
        this.context = context.getApplicationContext();
        this.defaultScope = CoroutineScopeKt.CoroutineScope(coroutineDispatcher.plus(new SupervisorJobImpl(null)).plus(new CastSessionManager$special$$inlined$CoroutineExceptionHandler$1(CoroutineExceptionHandler.Key, this)));
        this.ovrLibrary$delegate = LazyKt__LazyJVMKt.lazy(new Function0<OVRLibrary>() { // from class: com.oculus.metacam.casting.CastSessionManager$ovrLibrary$2
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            public /* bridge */ /* synthetic */ OVRLibrary invoke() {
                return new OVRLibrary(CastSessionManager.this.context);
            }
        });
        this.dataChannelSendingImpl = new DataChannelSendingImpl();
        this.castSessionManagerNativeWeakReference = new WeakReference<>(castSessionManagerNative);
        DataChannelSendingImpl dataChannelSendingImpl = this.dataChannelSendingImpl;
        Intrinsics.$WrCheckParameter_V1_4(dataChannelSendingImpl, 0);
        vrCamDataChannelRelay.dataChannelSending = dataChannelSendingImpl;
        BuildersKt__Builders_commonKt.launch$default(this.defaultScope, null, null, new AnonymousClass1(null), 3, null);
    }

    public /* synthetic */ CastSessionManager(Context context, String str, VrCamDataChannelRelay vrCamDataChannelRelay, XrRuntimeCaptureBroadcaster xrRuntimeCaptureBroadcaster, SharedHttpHelper sharedHttpHelper, InHmdNotificationManager inHmdNotificationManager, CastSessionManagerNative castSessionManagerNative, CoroutineDispatcher coroutineDispatcher, int i, DefaultConstructorMarker defaultConstructorMarker) {
        CoroutineDispatcher coroutineDispatcher2 = (i & HTTPTransportCallback.BODY_BYTES_RECEIVED) != 0 ? Dispatchers.Default : coroutineDispatcher;
        Intrinsics.$WrCheckParameter_V1_4(context, 1);
        Intrinsics.$WrCheckParameter_V1_4(str, 2);
        Intrinsics.$WrCheckParameter_V1_4(coroutineDispatcher2, 8);
        this.deviceId = str;
        this.xrRuntimeCaptureBroadcaster = xrRuntimeCaptureBroadcaster;
        this.sharedHttpHelper = sharedHttpHelper;
        this.inHmdNotificationManager = inHmdNotificationManager;
        this.context = context.getApplicationContext();
        this.defaultScope = CoroutineScopeKt.CoroutineScope(coroutineDispatcher2.plus(new SupervisorJobImpl(null)).plus(new CastSessionManager$special$$inlined$CoroutineExceptionHandler$1(CoroutineExceptionHandler.Key, this)));
        this.ovrLibrary$delegate = LazyKt__LazyJVMKt.lazy(new Function0<OVRLibrary>() { // from class: com.oculus.metacam.casting.CastSessionManager$ovrLibrary$2
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            public /* bridge */ /* synthetic */ OVRLibrary invoke() {
                return new OVRLibrary(CastSessionManager.this.context);
            }
        });
        this.dataChannelSendingImpl = new DataChannelSendingImpl();
        this.castSessionManagerNativeWeakReference = new WeakReference<>(castSessionManagerNative);
        DataChannelSendingImpl dataChannelSendingImpl = this.dataChannelSendingImpl;
        Intrinsics.$WrCheckParameter_V1_4(dataChannelSendingImpl, 0);
        vrCamDataChannelRelay.dataChannelSending = dataChannelSendingImpl;
        BuildersKt__Builders_commonKt.launch$default(this.defaultScope, null, null, new AnonymousClass1(null), 3, null);
    }

    @MainThread
    @VisibleForTesting
    public final void broadcastCaptureSurface(@NotNull Surface surface) {
        Intrinsics.$WrCheckParameter_V1_4(surface, 0);
        logV("broadcastCaptureSurface(): surface = %s", surface);
        XrRuntimeCaptureBroadcaster xrRuntimeCaptureBroadcaster = this.xrRuntimeCaptureBroadcaster;
        xrRuntimeCaptureBroadcaster.setSurface(surface);
        ForegroundAppChecker.Companion companion = ForegroundAppChecker.Companion;
        if (queryMediaCapabilities(this, companion.getInstance().getCurrentForegroundPackageName()).contains(AppMediaCapability.VRCASTING)) {
            xrRuntimeCaptureBroadcaster.sendVideoCaptureCommandAsync(XrRuntimeCaptureBroadcaster.VideoCaptureCommandType.START);
        }
        this.foregroundAppChangeListener = new ForegroundAppChangeListener() { // from class: com.oculus.metacam.casting.CastSessionManager$broadcastCaptureSurface$1
            @Override // com.oculus.metacam.common.foregroundappchecker.ForegroundAppChangeListener
            public final void onChange(@NotNull String str) {
                List queryMediaCapabilities;
                Intrinsics.$WrCheckParameter_V1_4(str, 0);
                CastSessionManager castSessionManager = CastSessionManager.this;
                CastSessionManager.sendAppInfoToDataChannel(castSessionManager, str);
                queryMediaCapabilities = CastSessionManager.queryMediaCapabilities(castSessionManager, str);
                if (queryMediaCapabilities.contains(AppMediaCapability.VRCASTING)) {
                    castSessionManager.xrRuntimeCaptureBroadcaster.sendVideoCaptureCommandAsync(XrRuntimeCaptureBroadcaster.VideoCaptureCommandType.RESUME);
                } else {
                    castSessionManager.xrRuntimeCaptureBroadcaster.sendVideoCaptureCommandAsync(XrRuntimeCaptureBroadcaster.VideoCaptureCommandType.PAUSE);
                }
            }
        };
        ForegroundAppChecker companion2 = companion.getInstance();
        ForegroundAppChangeListener foregroundAppChangeListener = this.foregroundAppChangeListener;
        if (foregroundAppChangeListener == null) {
            throw new IllegalStateException("Required value was null.".toString());
        }
        companion2.addForegroundAppChangeListener(foregroundAppChangeListener);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    public void logD(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logD(this, str, objArr);
    }

    public void logE(@NotNull Throwable th, @NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logE(this, th, str, objArr);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }

    public static final List queryMediaCapabilities(CastSessionManager castSessionManager, String str) {
        App app;
        List listOf = CollectionsKt__CollectionsKt.listOf((Object[]) new AppMediaCapability[]{AppMediaCapability.VRCASTING, AppMediaCapability.SCREENRECORDING});
        if (mediaCapabilitiesAllowList.contains(str) || (app = ((OVRLibrary) castSessionManager.ovrLibrary$delegate.getValue()).getApp(str)) == null) {
            return listOf;
        }
        List<AppMediaCapability> list = app.appMediaCapabilities;
        Intrinsics.$WrCheckExpression_V1_4_INSTANCE_FIELD(list);
        return list;
    }

    public static final void sendAppInfoToDataChannel(CastSessionManager castSessionManager, String str) {
        List queryMediaCapabilities = queryMediaCapabilities(castSessionManager, str);
        JSONObject jSONObject = new JSONObject();
        jSONObject.put("type", 5);
        jSONObject.put("sessionId", castSessionManager.sessionId);
        jSONObject.put("package_name", str);
        jSONObject.put("allow_screen_recording", queryMediaCapabilities.contains(AppMediaCapability.SCREENRECORDING));
        jSONObject.put("allow_vr_casting", queryMediaCapabilities.contains(AppMediaCapability.VRCASTING));
        DataChannelSendingImpl dataChannelSendingImpl = castSessionManager.dataChannelSendingImpl;
        String jSONObject2 = jSONObject.toString();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(jSONObject2);
        byte[] bytes = jSONObject2.getBytes(Charsets.UTF_8);
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(bytes);
        dataChannelSendingImpl.sendMessage(bytes);
    }
}
