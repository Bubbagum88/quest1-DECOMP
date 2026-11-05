package com.oculus.metacam.client;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.Handler;
import android.os.IBinder;
import android.os.IInterface;
import android.util.Log;
import androidx.annotation.MainThread;
import androidx.annotation.RequiresApi;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.metacam.common.logging.TelemetryLogger;
import com.oculus.metacam.common.logging.VrCastHeadsetGenericEvent;
import com.oculus.metacam.ipc.ICaptureServiceBinder;
import com.oculus.metacam.ipc.ILivestreamingServiceBinder;
import com.oculus.metacam.ipc.IMetaCamServiceBinder;
import java.util.Iterator;
import java.util.Set;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C03120b7;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C0CJ;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000^\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010#\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\b\b'\u0018\u0000 .*\b\b\u0000\u0010\u0001*\u00020\u00022\u00020\u0003:\u0002./B\u001b\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\f\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007¢\u0006\u0002\u0010\tJ\b\u0010%\u001a\u00020\bH\u0004J\u0015\u0010&\u001a\u00028\u00002\u0006\u0010'\u001a\u00020(H$¢\u0006\u0002\u0010)J\b\u0010*\u001a\u00020\bH\u0002J\b\u0010+\u001a\u00020\bH\u0002J\u000e\u0010,\u001a\u00020\b2\u0006\u0010-\u001a\u00020\u000eR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\f\u001a\b\u0012\u0004\u0012\u00020\u000e0\rX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0010X\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\u0012\u001a\u0004\u0018\u00010\u0013X\u0082\u000e¢\u0006\u0002\n\u0000R*\u0010\u0015\u001a\u0004\u0018\u00018\u00002\b\u0010\u0014\u001a\u0004\u0018\u00018\u0000@DX\u0086\u000e¢\u0006\u0010\n\u0002\u0010\u001a\u001a\u0004\b\u0016\u0010\u0017\"\u0004\b\u0018\u0010\u0019R\u000e\u0010\u001b\u001a\u00020\u001cX\u0082\u0004¢\u0006\u0002\n\u0000R\u0018\u0010\u001d\u001a\f0\u001eR\b\u0012\u0004\u0012\u00028\u00000\u0000X\u0082\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\u001f\u001a\u00020 X¤\u0004¢\u0006\u0006\u001a\u0004\b!\u0010\"R\u0014\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u0012\u0010#\u001a\u00020 X¤\u0004¢\u0006\u0006\u001a\u0004\b$\u0010\"¨\u00060"}, d2 = {"Lcom/oculus/metacam/client/MetaCamServiceConnectionHandlerBase;", "ServiceBinderType", "Landroid/os/IInterface;", "", "context", "Landroid/content/Context;", "setupOnServiceConnected", "Lkotlin/Function0;", "", "(Landroid/content/Context;Lkotlin/jvm/functions/Function0;)V", "handler", "Landroid/os/Handler;", "onServiceConnectedCallbacks", "", "Lcom/oculus/metacam/client/OnServiceConnected;", "rebindAttempt", "", "rebindBackoffDelaySeconds", "rebindTask", "Ljava/lang/Runnable;", "<set-?>", "serviceBinder", "getServiceBinder", "()Landroid/os/IInterface;", "setServiceBinder", "(Landroid/os/IInterface;)V", "Landroid/os/IInterface;", "serviceConnectedLock", "Ljava/lang/Object;", "serviceConnection", "Lcom/oculus/metacam/client/MetaCamServiceConnectionHandlerBase$MetaCamServiceConnection;", "serviceName", "", "getServiceName", "()Ljava/lang/String;", "tag", "getTag", "bindService", "createBinderOnServiceConnected", "binder", "Landroid/os/IBinder;", "(Landroid/os/IBinder;)Landroid/os/IInterface;", "rebindService", "resetRebindCounters", "waitForServiceConnected", "onServiceConnectedCallback", "Companion", "MetaCamServiceConnection", "arvr.projects.metacam.java.com.oculus.metacam.client.client"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@RequiresApi(api = 29)
/* loaded from: classes2.dex */
public abstract class MetaCamServiceConnectionHandlerBase<ServiceBinderType extends IInterface> {

    @NotNull
    public static final String METACAM_PACKAGE_NAME = "com.oculus.metacam";

    @NotNull
    public final Context context;
    public int rebindAttempt;

    @Nullable
    public Runnable rebindTask;

    @Nullable
    public ServiceBinderType serviceBinder;

    @NotNull
    public final C0CJ<C03120b7> setupOnServiceConnected;
    public int rebindBackoffDelaySeconds = 1;

    @NotNull
    public final Handler handler = C08520qb.A0K();

    @NotNull
    public final MetaCamServiceConnectionHandlerBase<ServiceBinderType>.MetaCamServiceConnection serviceConnection = new MetaCamServiceConnection();

    @NotNull
    public final Set<OnServiceConnected> onServiceConnectedCallbacks = AnonymousClass001.A03();

    @NotNull
    public final Object serviceConnectedLock = AnonymousClass001.A00();

    @Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0082\u0004\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0017J\u0018\u0010\u0007\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\b\u001a\u00020\tH\u0017J\u0010\u0010\n\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0017¨\u0006\u000b"}, d2 = {"Lcom/oculus/metacam/client/MetaCamServiceConnectionHandlerBase$MetaCamServiceConnection;", "Landroid/content/ServiceConnection;", "(Lcom/oculus/metacam/client/MetaCamServiceConnectionHandlerBase;)V", "onBindingDied", "", "name", "Landroid/content/ComponentName;", "onServiceConnected", "binder", "Landroid/os/IBinder;", "onServiceDisconnected", "arvr.projects.metacam.java.com.oculus.metacam.client.client"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public final class MetaCamServiceConnection implements ServiceConnection {
        @Override // android.content.ServiceConnection
        @MainThread
        public final void onBindingDied(@NotNull ComponentName name) {
            C03900dT.A01(0, name);
            final MetaCamServiceConnectionHandlerBase<ServiceBinderType> metaCamServiceConnectionHandlerBase = MetaCamServiceConnectionHandlerBase.this;
            if (metaCamServiceConnectionHandlerBase.rebindTask == null) {
                int i = metaCamServiceConnectionHandlerBase.rebindAttempt;
                if (i >= 3) {
                    Log.e(metaCamServiceConnectionHandlerBase.A04(), "Running out of rebind attempts. You need to re-init the client.");
                    String str = null;
                    TelemetryLogger.INSTANCE.A00(metaCamServiceConnectionHandlerBase.context).A00(new VrCastHeadsetGenericEvent("rebind_service_out_of_retry", str, str, new String[]{"metacam_client"}, 22));
                    return;
                }
                metaCamServiceConnectionHandlerBase.rebindAttempt = i + 1;
                Runnable runnable = new Runnable() { // from class: com.oculus.metacam.client.MetaCamServiceConnectionHandlerBase$rebindService$1
                    @Override // java.lang.Runnable
                    public final void run() {
                        metaCamServiceConnectionHandlerBase.A05();
                        metaCamServiceConnectionHandlerBase.rebindTask = null;
                    }
                };
                metaCamServiceConnectionHandlerBase.rebindTask = runnable;
                metaCamServiceConnectionHandlerBase.handler.postDelayed(runnable, metaCamServiceConnectionHandlerBase.rebindBackoffDelaySeconds * 1000);
                metaCamServiceConnectionHandlerBase.rebindBackoffDelaySeconds <<= 1;
            }
        }

        @Override // android.content.ServiceConnection
        @MainThread
        public final void onServiceConnected(@NotNull ComponentName name, @NotNull IBinder binder) {
            ServiceBinderType servicebindertypeAsInterface;
            C03900dT.A01(1, binder);
            MetaCamServiceConnectionHandlerBase<ServiceBinderType> metaCamServiceConnectionHandlerBase = MetaCamServiceConnectionHandlerBase.this;
            metaCamServiceConnectionHandlerBase.rebindAttempt = 0;
            metaCamServiceConnectionHandlerBase.rebindBackoffDelaySeconds = 1;
            TelemetryLogger.INSTANCE.A00(metaCamServiceConnectionHandlerBase.context).A00(new VrCastHeadsetGenericEvent("service_connected", null, C003303x.A09("Connected with ", MetaCamServiceConnectionHandlerBase.this.A03(), " service"), new String[]{"metacam_client"}, 18));
            MetaCamServiceConnectionHandlerBase<ServiceBinderType> metaCamServiceConnectionHandlerBase2 = MetaCamServiceConnectionHandlerBase.this;
            synchronized (metaCamServiceConnectionHandlerBase2.serviceConnectedLock) {
                if (metaCamServiceConnectionHandlerBase2 instanceof LivestreamingServiceConnectionHandler) {
                    C03900dT.A01(0, binder);
                    servicebindertypeAsInterface = ILivestreamingServiceBinder.Stub.asInterface(binder);
                    C03900dT.A03(servicebindertypeAsInterface);
                } else if (metaCamServiceConnectionHandlerBase2 instanceof CastingServiceConnectionHandler) {
                    C03900dT.A01(0, binder);
                    servicebindertypeAsInterface = IMetaCamServiceBinder.Stub.asInterface(binder);
                    C03900dT.A03(servicebindertypeAsInterface);
                } else {
                    C03900dT.A01(0, binder);
                    servicebindertypeAsInterface = ICaptureServiceBinder.Stub.asInterface(binder);
                    C03900dT.A03(servicebindertypeAsInterface);
                }
                metaCamServiceConnectionHandlerBase2.serviceBinder = servicebindertypeAsInterface;
                Set<OnServiceConnected> set = metaCamServiceConnectionHandlerBase2.onServiceConnectedCallbacks;
                Iterator<T> it = set.iterator();
                while (it.hasNext()) {
                    ((OnServiceConnected) it.next()).onConnected();
                }
                set.clear();
            }
            MetaCamServiceConnectionHandlerBase.this.setupOnServiceConnected.invoke();
        }

        public MetaCamServiceConnection() {
        }

        @Override // android.content.ServiceConnection
        @MainThread
        public final void onServiceDisconnected(@NotNull ComponentName name) {
            MetaCamServiceConnectionHandlerBase<ServiceBinderType> metaCamServiceConnectionHandlerBase = MetaCamServiceConnectionHandlerBase.this;
            synchronized (metaCamServiceConnectionHandlerBase.serviceConnectedLock) {
                metaCamServiceConnectionHandlerBase.serviceBinder = null;
            }
        }
    }

    public MetaCamServiceConnectionHandlerBase(@NotNull Context context, @NotNull C0CJ<C03120b7> c0cj) {
        this.context = context;
        this.setupOnServiceConnected = c0cj;
    }

    @NotNull
    public final String A03() {
        return this instanceof LivestreamingServiceConnectionHandler ? ((LivestreamingServiceConnectionHandler) this).serviceName : this instanceof CastingServiceConnectionHandler ? ((CastingServiceConnectionHandler) this).serviceName : ((CaptureServiceConnectionHandler) this).serviceName;
    }

    @NotNull
    public final String A04() {
        return this instanceof LivestreamingServiceConnectionHandler ? ((LivestreamingServiceConnectionHandler) this).tag : this instanceof CastingServiceConnectionHandler ? ((CastingServiceConnectionHandler) this).tag : ((CaptureServiceConnectionHandler) this).tag;
    }

    public final void A06(@NotNull OnServiceConnected onServiceConnected) {
        synchronized (this.serviceConnectedLock) {
            if (this.serviceBinder == null) {
                this.onServiceConnectedCallbacks.add(onServiceConnected);
            } else {
                onServiceConnected.onConnected();
            }
        }
    }

    public final void A05() {
        Log.i(A04(), "bindService()");
        this.context.getMainExecutor().execute(new Runnable(this) { // from class: com.oculus.metacam.client.MetaCamServiceConnectionHandlerBase$bindService$1
            public final /* synthetic */ MetaCamServiceConnectionHandlerBase<ServiceBinderType> this$0;

            {
                this.this$0 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Intent intentA0B = C08540qd.A0B();
                C08520qb.A0x(intentA0B, "com.oculus.metacam", this.this$0.A03());
                TelemetryLogger.Companion companion = TelemetryLogger.INSTANCE;
                String str = null;
                int i = 18;
                companion.A00(this.this$0.context).A00(new VrCastHeadsetGenericEvent("binding_service", str, C003303x.A09("Binding to ", this.this$0.A03(), " service."), new String[]{"metacam_client"}, i));
                this.this$0.context.startService(intentA0B);
                MetaCamServiceConnectionHandlerBase<ServiceBinderType> metaCamServiceConnectionHandlerBase = this.this$0;
                if (metaCamServiceConnectionHandlerBase.context.bindService(intentA0B, metaCamServiceConnectionHandlerBase.serviceConnection, 1)) {
                    return;
                }
                MetaCamServiceConnectionHandlerBase<ServiceBinderType> metaCamServiceConnectionHandlerBase2 = this.this$0;
                Log.e(metaCamServiceConnectionHandlerBase2.A04(), C003303x.A09("Binding to ", metaCamServiceConnectionHandlerBase2.A03(), " failed."));
                companion.A00(this.this$0.context).A00(new VrCastHeadsetGenericEvent("bind_service_failed", str, C003303x.A09("Bind to ", this.this$0.A03(), " service failed."), new String[]{"metacam_client"}, i));
                MetaCamServiceConnectionHandlerBase<ServiceBinderType> metaCamServiceConnectionHandlerBase3 = this.this$0;
                metaCamServiceConnectionHandlerBase3.context.unbindService(metaCamServiceConnectionHandlerBase3.serviceConnection);
            }
        });
    }
}
