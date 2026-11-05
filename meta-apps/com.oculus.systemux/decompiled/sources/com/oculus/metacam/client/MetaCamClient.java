package com.oculus.metacam.client;

import android.content.Context;
import android.os.Bundle;
import android.os.RemoteException;
import android.util.Log;
import androidx.annotation.AnyThread;
import androidx.annotation.RequiresApi;
import com.oculus.metacam.client.MetaCamClient;
import com.oculus.metacam.common.logging.TelemetryLogger;
import com.oculus.metacam.common.logging.VrCastHeadsetGenericEvent;
import com.oculus.metacam.ipc.ICaptureServiceBinder;
import com.oculus.metacam.ipc.ICastStateListener;
import com.oculus.metacam.ipc.ILivestreamStateListener;
import com.oculus.metacam.ipc.ILivestreamingServiceBinder;
import com.oculus.metacam.ipc.IMetaCamServiceBinder;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;
import java.util.concurrent.Executor;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.JvmOverloads;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.MutablePropertyReference1Impl;
import kotlin.jvm.internal.Reflection;
import kotlin.properties.Delegates;
import kotlin.properties.ObservableProperty;
import kotlin.properties.ReadWriteProperty;
import kotlin.reflect.KProperty;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: MetaCamClient.kt */
@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public final class MetaCamClient {
    static final /* synthetic */ KProperty<Object>[] $$delegatedProperties = {Reflection.mutableProperty1(new MutablePropertyReference1Impl(MetaCamClient.class, "isCasting", "isCasting()Z", 0)), Reflection.mutableProperty1(new MutablePropertyReference1Impl(MetaCamClient.class, "isLivestreaming", "isLivestreaming()Z", 0))};

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = MetaCamClient.class.getSimpleName();

    @NotNull
    private final CaptureServiceConnectionHandler captureServiceConnectionHandler;

    @NotNull
    private final Set<CastStateListener> castStateListeners;

    @NotNull
    private final CastingServiceConnectionHandler castingServiceConnectionHandler;

    @NotNull
    private final Context context;

    @NotNull
    private final ReadWriteProperty isCasting$delegate;

    @NotNull
    private final ReadWriteProperty isLivestreaming$delegate;

    @NotNull
    private final Set<LivestreamStateListener> livestreamStateListeners;

    @NotNull
    private final LivestreamingServiceConnectionHandler livestreamingServiceConnectionHandler;

    @NotNull
    private final MetaCamCastStateListener remoteCastStateListener;

    @NotNull
    private final MetaCamLivestreamStateListener remoteLivestreamStateListener;

    /* compiled from: MetaCamClient.kt */
    @Metadata
    public interface CastStateListener {
        void onChange(boolean z);
    }

    /* compiled from: MetaCamClient.kt */
    @Metadata
    public interface LivestreamStateListener {
        void onChange(boolean z);
    }

    @JvmOverloads
    @Nullable
    public final Boolean startCapturingToDisk(boolean z) {
        return startCapturingToDisk$default(this, z, null, 2, null);
    }

    public MetaCamClient(@NotNull Context context) {
        Intrinsics.checkNotNullParameter(context, "context");
        this.castStateListeners = new HashSet();
        this.remoteCastStateListener = new MetaCamCastStateListener();
        Context applicationContext = context.getApplicationContext();
        Intrinsics.checkNotNullExpressionValue(applicationContext, "context.applicationContext");
        this.context = applicationContext;
        this.castingServiceConnectionHandler = new CastingServiceConnectionHandler(context, new Function0<Unit>() { // from class: com.oculus.metacam.client.MetaCamClient$castingServiceConnectionHandler$1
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
                this.this$0.onCastingServiceConnected();
            }
        });
        Delegates delegates = Delegates.INSTANCE;
        final boolean z = false;
        this.isCasting$delegate = new ObservableProperty<Boolean>(z) { // from class: com.oculus.metacam.client.MetaCamClient$special$$inlined$observable$1
            @Override // kotlin.properties.ObservableProperty
            protected void afterChange(@NotNull KProperty<?> property, Boolean bool, Boolean bool2) {
                Intrinsics.checkNotNullParameter(property, "property");
                boolean zBooleanValue = bool2.booleanValue();
                boolean zBooleanValue2 = bool.booleanValue();
                Log.v(MetaCamClient.TAG, "Notifying " + this.castStateListeners.size() + " CastStateListeners: isCasting previously is " + zBooleanValue2 + ", now is " + zBooleanValue);
                synchronized (this.castStateListeners) {
                    Iterator it = this.castStateListeners.iterator();
                    while (it.hasNext()) {
                        ((MetaCamClient.CastStateListener) it.next()).onChange(zBooleanValue);
                    }
                    Unit unit = Unit.INSTANCE;
                }
            }
        };
        this.livestreamStateListeners = new HashSet();
        this.remoteLivestreamStateListener = new MetaCamLivestreamStateListener();
        this.livestreamingServiceConnectionHandler = new LivestreamingServiceConnectionHandler(context, new Function0<Unit>() { // from class: com.oculus.metacam.client.MetaCamClient$livestreamingServiceConnectionHandler$1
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
                this.this$0.onLivestreamingServiceConnected();
            }
        });
        Delegates delegates2 = Delegates.INSTANCE;
        this.isLivestreaming$delegate = new ObservableProperty<Boolean>(z) { // from class: com.oculus.metacam.client.MetaCamClient$special$$inlined$observable$2
            @Override // kotlin.properties.ObservableProperty
            protected void afterChange(@NotNull KProperty<?> property, Boolean bool, Boolean bool2) {
                Intrinsics.checkNotNullParameter(property, "property");
                boolean zBooleanValue = bool2.booleanValue();
                boolean zBooleanValue2 = bool.booleanValue();
                Log.v(MetaCamClient.TAG, "Notifying " + this.livestreamStateListeners.size() + " LivestreamStateListeners: isLivestream previously is " + zBooleanValue2 + ", now is " + zBooleanValue);
                synchronized (this.livestreamStateListeners) {
                    Iterator it = this.livestreamStateListeners.iterator();
                    while (it.hasNext()) {
                        ((MetaCamClient.LivestreamStateListener) it.next()).onChange(zBooleanValue);
                    }
                    Unit unit = Unit.INSTANCE;
                }
            }
        };
        this.captureServiceConnectionHandler = new CaptureServiceConnectionHandler(context, new Function0<Unit>() { // from class: com.oculus.metacam.client.MetaCamClient$captureServiceConnectionHandler$1
            /* renamed from: invoke, reason: avoid collision after fix types in other method */
            public final void invoke2() {
            }

            @Override // kotlin.jvm.functions.Function0
            public /* bridge */ /* synthetic */ Unit invoke() {
                invoke2();
                return Unit.INSTANCE;
            }
        });
    }

    /* compiled from: MetaCamClient.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }

    private final boolean isCasting() {
        return ((Boolean) this.isCasting$delegate.getValue(this, $$delegatedProperties[0])).booleanValue();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void setCasting(boolean z) {
        this.isCasting$delegate.setValue(this, $$delegatedProperties[0], Boolean.valueOf(z));
    }

    private final boolean isLivestreaming() {
        return ((Boolean) this.isLivestreaming$delegate.getValue(this, $$delegatedProperties[1])).booleanValue();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void setLivestreaming(boolean z) {
        this.isLivestreaming$delegate.setValue(this, $$delegatedProperties[1], Boolean.valueOf(z));
    }

    public final void waitForServiceConnected(@NotNull OnServiceConnected onServiceConnectedCallback) {
        Intrinsics.checkNotNullParameter(onServiceConnectedCallback, "onServiceConnectedCallback");
        this.castingServiceConnectionHandler.waitForServiceConnected(onServiceConnectedCallback);
    }

    public final void addCastStateListener(@NotNull CastStateListener listener) {
        Intrinsics.checkNotNullParameter(listener, "listener");
        Log.v(TAG, "addCastStateListener()");
        synchronized (this.castStateListeners) {
            this.castStateListeners.add(listener);
        }
    }

    public final void removeCastStateListener(@NotNull CastStateListener listener) {
        Intrinsics.checkNotNullParameter(listener, "listener");
        Log.v(TAG, "removeCastStateListener()");
        synchronized (this.castStateListeners) {
            this.castStateListeners.remove(listener);
        }
    }

    public final void startCastingToInternalFbDebugger() {
        Log.v(TAG, "startCastingToInternalFbDebugger()");
        IMetaCamServiceBinder serviceBinder = this.castingServiceConnectionHandler.getServiceBinder();
        if (serviceBinder == null) {
            Log.w(TAG, "startCastingToInternalFbDebugger() called without a connected service.");
            TelemetryLogger.Companion.getInstance(this.context).log(new VrCastHeadsetGenericEvent("casting_service_not_ready", "startCastingToInternalFbDebugger() called without a connected service.", null, new String[]{"metacam_client"}, null, 20, null));
            return;
        }
        try {
            serviceBinder.startCastingToInternalFbDebugger();
        } catch (RemoteException e) {
            Log.e(TAG, "IMetaCamServiceBinder.startCastingToInternalFbDebugger() throws", e);
            TelemetryLogger.Companion.getInstance(this.context).log(new VrCastHeadsetGenericEvent("remote_exception_when_using_aidl", "startCastingToInternalFbDebugger() throws RemoteException", e.getMessage(), new String[]{"metacam_client"}, null, 16, null));
        }
    }

    public final void startCastingToTwilight() {
        Log.v(TAG, "startCastingToTwilight()");
        IMetaCamServiceBinder serviceBinder = this.castingServiceConnectionHandler.getServiceBinder();
        if (serviceBinder == null) {
            Log.w(TAG, "startCastingToTwilight() called without a connected service.");
            TelemetryLogger.Companion.getInstance(this.context).log(new VrCastHeadsetGenericEvent("casting_service_not_ready", "startCastingToTwilight() called without a connected service.", null, new String[]{"metacam_client"}, null, 20, null));
            return;
        }
        try {
            serviceBinder.startCastingToTwilight();
        } catch (RemoteException e) {
            Log.e(TAG, "IMetaCamServiceBinder.startCastingToTwilight() throws", e);
            TelemetryLogger.Companion.getInstance(this.context).log(new VrCastHeadsetGenericEvent("remote_exception_when_using_aidl", "startCastingToTwilight() throws RemoteException", e.getMessage(), new String[]{"metacam_client"}, null, 16, null));
        }
    }

    public final void stopCasting() {
        Log.v(TAG, "stopCasting()");
        IMetaCamServiceBinder serviceBinder = this.castingServiceConnectionHandler.getServiceBinder();
        if (serviceBinder == null) {
            Log.w(TAG, "stopCasting() called without a connected service.");
            TelemetryLogger.Companion.getInstance(this.context).log(new VrCastHeadsetGenericEvent("casting_service_not_ready", "stopCasting() called without a connected service.", null, new String[]{"metacam_client"}, null, 20, null));
            return;
        }
        try {
            serviceBinder.stopCasting();
        } catch (RemoteException e) {
            Log.e(TAG, "IMetaCamServiceBinder.stopCasting() throws", e);
            TelemetryLogger.Companion.getInstance(this.context).log(new VrCastHeadsetGenericEvent("remote_exception_when_using_aidl", "stopCasting() throws RemoteException", e.getMessage(), new String[]{"metacam_client"}, null, 16, null));
        }
    }

    @Nullable
    /* renamed from: isCasting, reason: collision with other method in class */
    public final Boolean m13isCasting() {
        IMetaCamServiceBinder serviceBinder = this.castingServiceConnectionHandler.getServiceBinder();
        if (serviceBinder == null) {
            Log.w(TAG, "isCasting() called without a connected service.");
            TelemetryLogger.Companion.getInstance(this.context).log(new VrCastHeadsetGenericEvent("casting_service_not_ready", "isCasting() called without a connected service.", null, new String[]{"metacam_client"}, null, 20, null));
            return null;
        }
        try {
            return Boolean.valueOf(serviceBinder.isCasting());
        } catch (RemoteException e) {
            Log.e(TAG, "IMetaCamServiceBinder.isCasting throws", e);
            TelemetryLogger.Companion.getInstance(this.context).log(new VrCastHeadsetGenericEvent("remote_exception_when_using_aidl", "isCasting() throws RemoteException", e.getMessage(), new String[]{"metacam_client"}, null, 16, null));
            return null;
        }
    }

    public final boolean isVrCameraModeAllowed() {
        IMetaCamServiceBinder serviceBinder = this.castingServiceConnectionHandler.getServiceBinder();
        if (serviceBinder == null) {
            Log.w(TAG, "isVrCameraModeAllowed() called without a connected service.");
            TelemetryLogger.Companion.getInstance(this.context).log(new VrCastHeadsetGenericEvent("casting_service_not_ready", "isVrCameraModeAllowed() called without a connected service.", null, new String[]{"metacam_client"}, null, 20, null));
            return false;
        }
        try {
            return serviceBinder.isVrCameraModeAllowed();
        } catch (RemoteException e) {
            Log.e(TAG, "IMetaCamServiceBinder.isVrCameraModeAllowed() throws", e);
            TelemetryLogger.Companion.getInstance(this.context).log(new VrCastHeadsetGenericEvent("remote_exception_when_using_aidl", "isVrCameraModeAllowed() throws RemoteException", e.getMessage(), new String[]{"metacam_client"}, null, 16, null));
            return false;
        }
    }

    public final void sendVrCameraCommand(@NotNull Bundle bundle) {
        Intrinsics.checkNotNullParameter(bundle, "bundle");
        IMetaCamServiceBinder serviceBinder = this.castingServiceConnectionHandler.getServiceBinder();
        if (serviceBinder == null) {
            Log.w(TAG, "sendVrCameraCommand() called without a connected service.");
            TelemetryLogger.Companion.getInstance(this.context).log(new VrCastHeadsetGenericEvent("casting_service_not_ready", "sendVrCameraCommand() called without a connected service.", null, new String[]{"metacam_client"}, null, 20, null));
            return;
        }
        try {
            serviceBinder.sendVrCameraCommand(bundle);
        } catch (RemoteException e) {
            Log.e(TAG, "IMetaCamServiceBinder.sendVrCameraCommand() throws", e);
            TelemetryLogger.Companion.getInstance(this.context).log(new VrCastHeadsetGenericEvent("remote_exception_when_using_aidl", "sendVrCameraCommand() throws RemoteException", e.getMessage(), new String[]{"metacam_client"}, null, 16, null));
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void onCastingServiceConnected() {
        try {
            IMetaCamServiceBinder serviceBinder = this.castingServiceConnectionHandler.getServiceBinder();
            if (serviceBinder == null) {
                throw new IllegalStateException("castingServiceBinder should not be null".toString());
            }
            serviceBinder.addCastStateListenerV2(this.remoteCastStateListener);
        } catch (RemoteException e) {
            Log.e(TAG, "IMetaCamServiceBinder.addCastStateListener() throws", e);
            TelemetryLogger.Companion.getInstance(this.context).log(new VrCastHeadsetGenericEvent("remote_exception_when_using_aidl", "addCastStateListener() throws RemoteException", e.getMessage(), new String[]{"metacam_client"}, null, 16, null));
        }
    }

    /* compiled from: MetaCamClient.kt */
    @Metadata
    private final class MetaCamCastStateListener extends ICastStateListener.Stub {
        public MetaCamCastStateListener() {
        }

        @Override // com.oculus.metacam.ipc.ICastStateListener
        @AnyThread
        public void onChange(final boolean z) {
            Log.v(MetaCamClient.TAG, "ICastStateListener.onChange(isCasting = " + z + ')');
            Executor mainExecutor = MetaCamClient.this.context.getMainExecutor();
            final MetaCamClient metaCamClient = MetaCamClient.this;
            mainExecutor.execute(new Runnable() { // from class: com.oculus.metacam.client.MetaCamClient$MetaCamCastStateListener$onChange$1
                @Override // java.lang.Runnable
                public final void run() {
                    metaCamClient.setCasting(z);
                }
            });
        }
    }

    public final void waitForLivestreamingServiceConnected(@NotNull OnServiceConnected onServiceConnectedCallback) {
        Intrinsics.checkNotNullParameter(onServiceConnectedCallback, "onServiceConnectedCallback");
        this.livestreamingServiceConnectionHandler.waitForServiceConnected(onServiceConnectedCallback);
    }

    public final void startLivestreamToFacebook() {
        Log.v(TAG, "startLivestreamToFacebook()");
        ILivestreamingServiceBinder serviceBinder = this.livestreamingServiceConnectionHandler.getServiceBinder();
        if (serviceBinder == null) {
            Log.w(TAG, "startLivestreamToFacebook() called without livestreamingServiceBinder.");
            return;
        }
        try {
            serviceBinder.startLivestreamToFacebook();
        } catch (RemoteException e) {
            Log.e(TAG, "ILivestreamingServiceBinder.startLivestreamToFacebook() throws RemoteException", e);
        }
    }

    public final void stopLivestreamToFacebook() {
        Log.v(TAG, "stopLivestreamToFacebook()");
        ILivestreamingServiceBinder serviceBinder = this.livestreamingServiceConnectionHandler.getServiceBinder();
        if (serviceBinder == null) {
            Log.w(TAG, "stopLivestreamToFacebook() called without livestreamingServiceBinder.");
            return;
        }
        try {
            serviceBinder.stopLivestreamToFacebook();
        } catch (RemoteException e) {
            Log.e(TAG, "ILivestreamingServiceBinder.stopLivestreamToFacebook() throws RemoteException", e);
        }
    }

    @Nullable
    /* renamed from: isLivestreaming, reason: collision with other method in class */
    public final Boolean m14isLivestreaming() {
        ILivestreamingServiceBinder serviceBinder = this.livestreamingServiceConnectionHandler.getServiceBinder();
        if (serviceBinder == null) {
            Log.w(TAG, "isLivestreaming() called without a connected service.");
            return null;
        }
        try {
            return Boolean.valueOf(serviceBinder.isLivestreaming());
        } catch (RemoteException e) {
            Log.e(TAG, "IMetaCamServiceBinder.isLivestreaming throws", e);
            return null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void onLivestreamingServiceConnected() {
        try {
            ILivestreamingServiceBinder serviceBinder = this.livestreamingServiceConnectionHandler.getServiceBinder();
            if (serviceBinder == null) {
                throw new IllegalStateException("livestreamingServiceBinder should not be null".toString());
            }
            serviceBinder.addLivestreamStateListener(this.remoteLivestreamStateListener);
        } catch (RemoteException e) {
            Log.e(TAG, "IMetaCamServiceBinder.addLivestreamStateListener() throws", e);
            TelemetryLogger.Companion.getInstance(this.context).log(new VrCastHeadsetGenericEvent("remote_exception_when_using_aidl", "addLivestreamStateListener() throws RemoteException", e.getMessage(), new String[]{"metacam_client"}, null, 16, null));
        }
    }

    public final void addLivestreamStateListener(@NotNull LivestreamStateListener listener) {
        Intrinsics.checkNotNullParameter(listener, "listener");
        Log.v(TAG, "addLivestreamStateListener()");
        synchronized (this.livestreamStateListeners) {
            this.livestreamStateListeners.add(listener);
        }
    }

    public final void removeLivestreamStateListener(@NotNull LivestreamStateListener listener) {
        Intrinsics.checkNotNullParameter(listener, "listener");
        Log.v(TAG, "addLivestreamStateListener()");
        synchronized (this.livestreamStateListeners) {
            this.livestreamStateListeners.remove(listener);
        }
    }

    /* compiled from: MetaCamClient.kt */
    @Metadata
    private final class MetaCamLivestreamStateListener extends ILivestreamStateListener.Stub {
        public MetaCamLivestreamStateListener() {
        }

        @Override // com.oculus.metacam.ipc.ILivestreamStateListener
        @AnyThread
        public void onChange(final boolean z) {
            Log.v(MetaCamClient.TAG, "ILivestreamStateListener.onChange(isLivestreaming = " + z + ')');
            Executor mainExecutor = MetaCamClient.this.context.getMainExecutor();
            final MetaCamClient metaCamClient = MetaCamClient.this;
            mainExecutor.execute(new Runnable() { // from class: com.oculus.metacam.client.MetaCamClient$MetaCamLivestreamStateListener$onChange$1
                @Override // java.lang.Runnable
                public final void run() {
                    metaCamClient.setLivestreaming(z);
                }
            });
        }
    }

    public final void waitForCaptureServiceConnected(@NotNull OnServiceConnected onServiceConnectedCallback) {
        Intrinsics.checkNotNullParameter(onServiceConnectedCallback, "onServiceConnectedCallback");
        this.captureServiceConnectionHandler.waitForServiceConnected(onServiceConnectedCallback);
    }

    public static /* synthetic */ Boolean startCapturingToDisk$default(MetaCamClient metaCamClient, boolean z, String str, int i, Object obj) {
        if ((i & 2) != 0) {
            str = "UNKNOWN";
        }
        return metaCamClient.startCapturingToDisk(z, str);
    }

    @JvmOverloads
    @Nullable
    public final Boolean startCapturingToDisk(boolean z, @NotNull String captureEntryPoint) {
        Intrinsics.checkNotNullParameter(captureEntryPoint, "captureEntryPoint");
        Log.d(TAG, "startCapturingToDisk() from " + captureEntryPoint);
        ICaptureServiceBinder serviceBinder = this.captureServiceConnectionHandler.getServiceBinder();
        boolean zStartCapturingToDisk = false;
        if (serviceBinder == null) {
            Log.w(TAG, "startCapturingToDisk() called without connected service.");
            return false;
        }
        try {
            zStartCapturingToDisk = serviceBinder.startCapturingToDisk(z, captureEntryPoint);
        } catch (RemoteException e) {
            Log.e(TAG, "ICaptureServiceBinder.startCapturingToDisk() throws", e);
        }
        return Boolean.valueOf(zStartCapturingToDisk);
    }

    @Nullable
    public final Boolean isCapturing() {
        Log.d(TAG, "isCapturing()");
        ICaptureServiceBinder serviceBinder = this.captureServiceConnectionHandler.getServiceBinder();
        if (serviceBinder == null) {
            Log.w(TAG, "isCapturing() called without connected service.");
            return null;
        }
        try {
            return Boolean.valueOf(serviceBinder.isCapturing());
        } catch (RemoteException e) {
            Log.e(TAG, "ICaptureServiceBinder.isCapturing() throws", e);
            return null;
        }
    }

    public final void stopCapturing() {
        Log.d(TAG, "stopCapturing()");
        ICaptureServiceBinder serviceBinder = this.captureServiceConnectionHandler.getServiceBinder();
        if (serviceBinder == null) {
            Log.w(TAG, "stopCapturing() called without connected service.");
            return;
        }
        try {
            serviceBinder.stopCapturing();
        } catch (RemoteException e) {
            Log.e(TAG, "ICaptureServiceBinder.stopCapturing() throws", e);
        }
    }

    public final void broadcastCaptureState() {
        Log.d(TAG, "broadcastCaptureState()");
        ICaptureServiceBinder serviceBinder = this.captureServiceConnectionHandler.getServiceBinder();
        if (serviceBinder == null) {
            Log.w(TAG, "broadcastCaptureState() called without connected service.");
            return;
        }
        try {
            serviceBinder.broadcastCaptureState();
        } catch (RemoteException e) {
            Log.e(TAG, "ICaptureServiceBinder.broadcastCaptureState() throws", e);
        }
    }
}
