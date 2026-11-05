package com.oculus.metacam.client;

import android.content.Context;
import android.os.Bundle;
import android.os.RemoteException;
import android.util.Log;
import androidx.annotation.AnyThread;
import androidx.annotation.RequiresApi;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.metacam.common.logging.TelemetryLogger;
import com.oculus.metacam.common.logging.VrCastHeadsetGenericEvent;
import com.oculus.metacam.ipc.ICastStateListener;
import com.oculus.metacam.ipc.ILivestreamStateListener;
import com.oculus.metacam.ipc.ILivestreamingServiceBinder;
import com.oculus.metacam.ipc.IMetaCamServiceBinder;
import com.oculus.platform.OVR;
import java.util.Iterator;
import java.util.Set;
import java.util.concurrent.Executor;
import kotlin.AbstractC005906g;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C00V;
import kotlin.C03900dT;
import kotlin.C08540qd;
import kotlin.InterfaceC005706b;
import kotlin.InterfaceC01270Bq;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@RequiresApi(29)
@Metadata(d1 = {"\u0000h\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010#\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\n\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\f\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0002\b\t\n\u0002\u0018\u0002\n\u0002\b\b\b\u0007\u0018\u0000 ?2\u00020\u0001:\u0005>?@ABB\u000f\b\u0000\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u000e\u0010\u001f\u001a\u00020 2\u0006\u0010!\u001a\u00020\tJ\u000e\u0010\"\u001a\u00020 2\u0006\u0010!\u001a\u00020\u0018J\u0006\u0010#\u001a\u00020 J\r\u0010$\u001a\u0004\u0018\u00010\r¢\u0006\u0002\u0010%J\r\u0010\u000e\u001a\u0004\u0018\u00010\r¢\u0006\u0002\u0010%J\r\u0010\u0014\u001a\u0004\u0018\u00010\r¢\u0006\u0002\u0010%J\u0006\u0010&\u001a\u00020\rJ\b\u0010'\u001a\u00020 H\u0002J\b\u0010(\u001a\u00020 H\u0002J\u000e\u0010)\u001a\u00020 2\u0006\u0010!\u001a\u00020\tJ\u000e\u0010*\u001a\u00020 2\u0006\u0010!\u001a\u00020\u0018J\u000e\u0010+\u001a\u00020 2\u0006\u0010,\u001a\u00020-J!\u0010.\u001a\u0004\u0018\u00010\r2\u0006\u0010/\u001a\u00020\r2\b\b\u0002\u00100\u001a\u000201H\u0007¢\u0006\u0002\u00102J\u0006\u00103\u001a\u00020 J\u0006\u00104\u001a\u00020 J\u0006\u00105\u001a\u00020 J\u0006\u00106\u001a\u00020 J\u0006\u00107\u001a\u00020 J\u0006\u00108\u001a\u00020 J\u000e\u00109\u001a\u00020 2\u0006\u0010:\u001a\u00020;J\u000e\u0010<\u001a\u00020 2\u0006\u0010:\u001a\u00020;J\u000e\u0010=\u001a\u00020 2\u0006\u0010:\u001a\u00020;R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\t0\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R+\u0010\u000e\u001a\u00020\r2\u0006\u0010\f\u001a\u00020\r8B@BX\u0082\u008e\u0002¢\u0006\u0012\n\u0004\b\u0012\u0010\u0013\u001a\u0004\b\u000e\u0010\u000f\"\u0004\b\u0010\u0010\u0011R+\u0010\u0014\u001a\u00020\r2\u0006\u0010\f\u001a\u00020\r8B@BX\u0082\u008e\u0002¢\u0006\u0012\n\u0004\b\u0016\u0010\u0013\u001a\u0004\b\u0014\u0010\u000f\"\u0004\b\u0015\u0010\u0011R\u0014\u0010\u0017\u001a\b\u0012\u0004\u0012\u00020\u00180\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0019\u001a\u00020\u001aX\u0082\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\u001b\u001a\u00060\u001cR\u00020\u0000X\u0082\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\u001d\u001a\u00060\u001eR\u00020\u0000X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006C"}, d2 = {"Lcom/oculus/metacam/client/MetaCamClient;", "", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "captureServiceConnectionHandler", "Lcom/oculus/metacam/client/CaptureServiceConnectionHandler;", "castStateListeners", "", "Lcom/oculus/metacam/client/MetaCamClient$CastStateListener;", "castingServiceConnectionHandler", "Lcom/oculus/metacam/client/CastingServiceConnectionHandler;", "<set-?>", "", "isCasting", "()Z", "setCasting", "(Z)V", "isCasting$delegate", "Lkotlin/properties/ReadWriteProperty;", "isLivestreaming", "setLivestreaming", "isLivestreaming$delegate", "livestreamStateListeners", "Lcom/oculus/metacam/client/MetaCamClient$LivestreamStateListener;", "livestreamingServiceConnectionHandler", "Lcom/oculus/metacam/client/LivestreamingServiceConnectionHandler;", "remoteCastStateListener", "Lcom/oculus/metacam/client/MetaCamClient$MetaCamCastStateListener;", "remoteLivestreamStateListener", "Lcom/oculus/metacam/client/MetaCamClient$MetaCamLivestreamStateListener;", "addCastStateListener", "", "listener", "addLivestreamStateListener", "broadcastCaptureState", "isCapturing", "()Ljava/lang/Boolean;", "isVrCameraModeAllowed", "onCastingServiceConnected", "onLivestreamingServiceConnected", "removeCastStateListener", "removeLivestreamStateListener", "sendVrCameraCommand", "bundle", "Landroid/os/Bundle;", "startCapturingToDisk", "includeMic", "captureEntryPoint", "", "(ZLjava/lang/String;)Ljava/lang/Boolean;", "startCastingToInternalFbDebugger", "startCastingToTwilight", "startLivestreamToFacebook", "stopCapturing", "stopCasting", "stopLivestreamToFacebook", "waitForCaptureServiceConnected", "onServiceConnectedCallback", "Lcom/oculus/metacam/client/OnServiceConnected;", "waitForLivestreamingServiceConnected", "waitForServiceConnected", "CastStateListener", "Companion", "LivestreamStateListener", "MetaCamCastStateListener", "MetaCamLivestreamStateListener", "arvr.projects.metacam.java.com.oculus.metacam.client.client"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class MetaCamClient {
    public static final /* synthetic */ InterfaceC005706b<Object>[] $$delegatedProperties;
    public static final String TAG = MetaCamClient.class.getSimpleName();

    @NotNull
    public final CaptureServiceConnectionHandler captureServiceConnectionHandler;

    @NotNull
    public final CastingServiceConnectionHandler castingServiceConnectionHandler;

    @NotNull
    public final Context context;

    @NotNull
    public final InterfaceC01270Bq isCasting$delegate;

    @NotNull
    public final InterfaceC01270Bq isLivestreaming$delegate;

    @NotNull
    public final Set<LivestreamStateListener> livestreamStateListeners;

    @NotNull
    public final LivestreamingServiceConnectionHandler livestreamingServiceConnectionHandler;

    @NotNull
    public final MetaCamLivestreamStateListener remoteLivestreamStateListener;

    @NotNull
    public final Set<CastStateListener> castStateListeners = AnonymousClass001.A03();

    @NotNull
    public final MetaCamCastStateListener remoteCastStateListener = new MetaCamCastStateListener();

    @Metadata(d1 = {"\u0000\u0016\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\bæ\u0080\u0001\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&¨\u0006\u0006"}, d2 = {"Lcom/oculus/metacam/client/MetaCamClient$CastStateListener;", "", "onChange", "", "isCasting", "", "arvr.projects.metacam.java.com.oculus.metacam.client.client"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public interface CastStateListener {
    }

    @Metadata(d1 = {"\u0000\u0016\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\bæ\u0080\u0001\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&¨\u0006\u0006"}, d2 = {"Lcom/oculus/metacam/client/MetaCamClient$LivestreamStateListener;", "", "onChange", "", "isLivestreaming", "", "arvr.projects.metacam.java.com.oculus.metacam.client.client"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public interface LivestreamStateListener {
    }

    @Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\b\u0082\u0004\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0017¨\u0006\u0007"}, d2 = {"Lcom/oculus/metacam/client/MetaCamClient$MetaCamCastStateListener;", "Lcom/oculus/metacam/ipc/ICastStateListener$Stub;", "(Lcom/oculus/metacam/client/MetaCamClient;)V", "onChange", "", "isCasting", "", "arvr.projects.metacam.java.com.oculus.metacam.client.client"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public final class MetaCamCastStateListener extends ICastStateListener.Stub {
        public MetaCamCastStateListener() {
        }

        @Override // com.oculus.metacam.ipc.ICastStateListener
        @AnyThread
        public final void A5A(final boolean z) {
            Executor mainExecutor = MetaCamClient.this.context.getMainExecutor();
            final MetaCamClient metaCamClient = MetaCamClient.this;
            mainExecutor.execute(new Runnable() { // from class: com.oculus.metacam.client.MetaCamClient$MetaCamCastStateListener$onChange$1
                @Override // java.lang.Runnable
                public final void run() {
                    MetaCamClient.A04(metaCamClient, z);
                }
            });
        }
    }

    @Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\b\u0082\u0004\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0017¨\u0006\u0007"}, d2 = {"Lcom/oculus/metacam/client/MetaCamClient$MetaCamLivestreamStateListener;", "Lcom/oculus/metacam/ipc/ILivestreamStateListener$Stub;", "(Lcom/oculus/metacam/client/MetaCamClient;)V", "onChange", "", "isLivestreaming", "", "arvr.projects.metacam.java.com.oculus.metacam.client.client"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public final class MetaCamLivestreamStateListener extends ILivestreamStateListener.Stub {
        public MetaCamLivestreamStateListener() {
        }

        @Override // com.oculus.metacam.ipc.ILivestreamStateListener
        @AnyThread
        public final void A5A(final boolean z) {
            Executor mainExecutor = MetaCamClient.this.context.getMainExecutor();
            final MetaCamClient metaCamClient = MetaCamClient.this;
            mainExecutor.execute(new Runnable() { // from class: com.oculus.metacam.client.MetaCamClient$MetaCamLivestreamStateListener$onChange$1
                @Override // java.lang.Runnable
                public final void run() {
                    MetaCamClient.A05(metaCamClient, z);
                }
            });
        }
    }

    public final void A07(@NotNull Bundle bundle) {
        C03900dT.A01(0, bundle);
        IMetaCamServiceBinder iMetaCamServiceBinder = (IMetaCamServiceBinder) this.castingServiceConnectionHandler.serviceBinder;
        if (iMetaCamServiceBinder == null) {
            Log.w(TAG, "sendVrCameraCommand() called without a connected service.");
            TelemetryLogger.INSTANCE.A00(this.context).A00(new VrCastHeadsetGenericEvent("casting_service_not_ready", "sendVrCameraCommand() called without a connected service.", null, new String[]{"metacam_client"}, 20));
            return;
        }
        try {
            iMetaCamServiceBinder.A7X(bundle);
        } catch (RemoteException e) {
            Log.e(TAG, "IMetaCamServiceBinder.sendVrCameraCommand() throws", e);
            TelemetryLogger.INSTANCE.A00(this.context).A00(new VrCastHeadsetGenericEvent("remote_exception_when_using_aidl", "sendVrCameraCommand() throws RemoteException", e.getMessage(), new String[]{"metacam_client"}, 16));
        }
    }

    public final void A08(@NotNull CastStateListener castStateListener) {
        C03900dT.A01(0, castStateListener);
        synchronized (this.castStateListeners) {
            this.castStateListeners.add(castStateListener);
        }
    }

    public final void A09(@NotNull CastStateListener castStateListener) {
        C03900dT.A01(0, castStateListener);
        synchronized (this.castStateListeners) {
            this.castStateListeners.remove(castStateListener);
        }
    }

    static {
        final Class<MetaCamClient> cls = MetaCamClient.class;
        final String str = "isCasting";
        final String str2 = "isCasting()Z";
        final String str3 = "isLivestreaming";
        final String str4 = "isLivestreaming()Z";
        $$delegatedProperties = new InterfaceC005706b[]{new C00V(cls, str, str2) { // from class: X.00G
            {
                Object obj = AbstractC006206l.A01;
            }

            @Override // kotlin.C03s
            public final Object get(Object obj) {
                InterfaceC04070dn interfaceC04070dnA2w = A2w();
                return ((AbstractC006206l) ((AbstractC006206l) interfaceC04070dnA2w).A00()).A00().A1V(AnonymousClass000.A1a(obj));
            }
        }, new C00V(cls, str3, str4) { // from class: X.00G
            {
                Object obj = AbstractC006206l.A01;
            }

            @Override // kotlin.C03s
            public final Object get(Object obj) {
                InterfaceC04070dn interfaceC04070dnA2w = A2w();
                return ((AbstractC006206l) ((AbstractC006206l) interfaceC04070dnA2w).A00()).A00().A1V(AnonymousClass000.A1a(obj));
            }
        }};
    }

    public static final /* synthetic */ void A02(MetaCamClient metaCamClient) {
        try {
            ServiceBinderType servicebindertype = metaCamClient.castingServiceConnectionHandler.serviceBinder;
            if (servicebindertype == 0) {
                throw AnonymousClass000.A0J("castingServiceBinder should not be null".toString());
            }
            ((IMetaCamServiceBinder) servicebindertype).A13(metaCamClient.remoteCastStateListener);
        } catch (RemoteException e) {
            Log.e(TAG, "IMetaCamServiceBinder.addCastStateListener() throws", e);
            TelemetryLogger.INSTANCE.A00(metaCamClient.context).A00(new VrCastHeadsetGenericEvent("remote_exception_when_using_aidl", "addCastStateListener() throws RemoteException", e.getMessage(), new String[]{"metacam_client"}, 16));
        }
    }

    public static final /* synthetic */ void A03(MetaCamClient metaCamClient) {
        try {
            ServiceBinderType servicebindertype = metaCamClient.livestreamingServiceConnectionHandler.serviceBinder;
            if (servicebindertype == 0) {
                throw AnonymousClass000.A0J("livestreamingServiceBinder should not be null".toString());
            }
            ((ILivestreamingServiceBinder) servicebindertype).A19(metaCamClient.remoteLivestreamStateListener);
        } catch (RemoteException e) {
            Log.e(TAG, "IMetaCamServiceBinder.addLivestreamStateListener() throws", e);
            TelemetryLogger.INSTANCE.A00(metaCamClient.context).A00(new VrCastHeadsetGenericEvent("remote_exception_when_using_aidl", "addLivestreamStateListener() throws RemoteException", e.getMessage(), new String[]{"metacam_client"}, 16));
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v1, types: [V, java.lang.Boolean, java.lang.Object] */
    public static final /* synthetic */ void A04(MetaCamClient metaCamClient, boolean z) {
        InterfaceC01270Bq interfaceC01270Bq = metaCamClient.isCasting$delegate;
        InterfaceC005706b<Object> interfaceC005706b = $$delegatedProperties[0];
        ?? ValueOf = Boolean.valueOf(z);
        AbstractC005906g abstractC005906g = (AbstractC005906g) interfaceC01270Bq;
        C03900dT.A01(1, interfaceC005706b);
        V v = abstractC005906g.value;
        abstractC005906g.value = ValueOf;
        abstractC005906g.A00(v, ValueOf, interfaceC005706b);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v1, types: [V, java.lang.Boolean, java.lang.Object] */
    public static final /* synthetic */ void A05(MetaCamClient metaCamClient, boolean z) {
        InterfaceC01270Bq interfaceC01270Bq = metaCamClient.isLivestreaming$delegate;
        InterfaceC005706b<Object> interfaceC005706b = $$delegatedProperties[1];
        ?? ValueOf = Boolean.valueOf(z);
        AbstractC005906g abstractC005906g = (AbstractC005906g) interfaceC01270Bq;
        C03900dT.A01(1, interfaceC005706b);
        V v = abstractC005906g.value;
        abstractC005906g.value = ValueOf;
        abstractC005906g.A00(v, ValueOf, interfaceC005706b);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Nullable
    public final Boolean A06() {
        IMetaCamServiceBinder iMetaCamServiceBinder = (IMetaCamServiceBinder) this.castingServiceConnectionHandler.serviceBinder;
        Boolean boolValueOf = null;
        Object[] objArr = 0;
        if (iMetaCamServiceBinder == null) {
            Log.w(TAG, "isCasting() called without a connected service.");
            TelemetryLogger.INSTANCE.A00(this.context).A00(new VrCastHeadsetGenericEvent("casting_service_not_ready", "isCasting() called without a connected service.", objArr == true ? 1 : 0, new String[]{"metacam_client"}, 20));
            return null;
        }
        try {
            boolValueOf = Boolean.valueOf(iMetaCamServiceBinder.A4K());
            return boolValueOf;
        } catch (RemoteException e) {
            Log.e(TAG, "IMetaCamServiceBinder.isCasting throws", e);
            TelemetryLogger.INSTANCE.A00(this.context).A00(new VrCastHeadsetGenericEvent("remote_exception_when_using_aidl", "isCasting() throws RemoteException", e.getMessage(), new String[]{"metacam_client"}, 16));
            return boolValueOf;
        }
    }

    public final void A0A(@NotNull OnServiceConnected onServiceConnected) {
        this.castingServiceConnectionHandler.A06(onServiceConnected);
    }

    /* JADX WARN: Type inference failed for: r3v0 */
    /* JADX WARN: Type inference failed for: r3v1, types: [boolean] */
    /* JADX WARN: Type inference failed for: r3v2, types: [boolean] */
    public final boolean A0B() {
        IMetaCamServiceBinder iMetaCamServiceBinder = (IMetaCamServiceBinder) this.castingServiceConnectionHandler.serviceBinder;
        ?? A4X = 0;
        if (iMetaCamServiceBinder == null) {
            Log.w(TAG, "isVrCameraModeAllowed() called without a connected service.");
            TelemetryLogger.INSTANCE.A00(this.context).A00(new VrCastHeadsetGenericEvent("casting_service_not_ready", "isVrCameraModeAllowed() called without a connected service.", null, new String[]{"metacam_client"}, 20));
            return false;
        }
        try {
            A4X = iMetaCamServiceBinder.A4X();
            return A4X;
        } catch (RemoteException e) {
            Log.e(TAG, "IMetaCamServiceBinder.isVrCameraModeAllowed() throws", e);
            TelemetryLogger telemetryLoggerA00 = TelemetryLogger.INSTANCE.A00(this.context);
            String message = e.getMessage();
            String[] strArr = new String[1];
            strArr[A4X] = "metacam_client";
            telemetryLoggerA00.A00(new VrCastHeadsetGenericEvent("remote_exception_when_using_aidl", "isVrCameraModeAllowed() throws RemoteException", message, strArr, 16));
            return A4X;
        }
    }

    public MetaCamClient(@NotNull Context context) {
        Context applicationContext = context.getApplicationContext();
        C03900dT.A03(applicationContext);
        this.context = applicationContext;
        this.castingServiceConnectionHandler = new CastingServiceConnectionHandler(context, new MetaCamClient$castingServiceConnectionHandler$1(this));
        final Boolean boolA0f = C08540qd.A0f();
        this.isCasting$delegate = new AbstractC005906g<Boolean>(boolA0f) { // from class: com.oculus.metacam.client.MetaCamClient$special$$inlined$observable$1
            /* JADX WARN: Incorrect types in method signature: (LX/06b<*>;Ljava/lang/Boolean;Ljava/lang/Boolean;)V */
            @Override // kotlin.AbstractC005906g
            public final void A00(@NotNull Object obj, Object obj2, InterfaceC005706b interfaceC005706b) {
                boolean zA1X = AnonymousClass000.A1X(obj2);
                this.this$0.castStateListeners.size();
                synchronized (this.this$0.castStateListeners) {
                    Iterator it = this.this$0.castStateListeners.iterator();
                    while (it.hasNext()) {
                        it.next();
                        OVR.setLatestVRCameraCastingStatus(zA1X);
                    }
                }
            }
        };
        this.livestreamStateListeners = AnonymousClass001.A03();
        this.remoteLivestreamStateListener = new MetaCamLivestreamStateListener();
        this.livestreamingServiceConnectionHandler = new LivestreamingServiceConnectionHandler(context, new MetaCamClient$livestreamingServiceConnectionHandler$1(this));
        this.isLivestreaming$delegate = new AbstractC005906g<Boolean>(boolA0f) { // from class: com.oculus.metacam.client.MetaCamClient$special$$inlined$observable$2
            /* JADX WARN: Incorrect types in method signature: (LX/06b<*>;Ljava/lang/Boolean;Ljava/lang/Boolean;)V */
            @Override // kotlin.AbstractC005906g
            public final void A00(@NotNull Object obj, Object obj2, InterfaceC005706b interfaceC005706b) {
                this.this$0.livestreamStateListeners.size();
                synchronized (this.this$0.livestreamStateListeners) {
                    Iterator it = this.this$0.livestreamStateListeners.iterator();
                    if (it.hasNext()) {
                        it.next();
                        throw AnonymousClass000.A0K("onChange");
                    }
                }
            }
        };
        this.captureServiceConnectionHandler = new CaptureServiceConnectionHandler(context, MetaCamClient$captureServiceConnectionHandler$1.INSTANCE);
    }
}
