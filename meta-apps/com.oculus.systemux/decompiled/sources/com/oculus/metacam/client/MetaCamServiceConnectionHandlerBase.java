package com.oculus.metacam.client;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.Handler;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Looper;
import android.util.Log;
import androidx.annotation.MainThread;
import androidx.annotation.RequiresApi;
import com.oculus.metacam.common.logging.TelemetryLogger;
import com.oculus.metacam.common.logging.VrCastHeadsetGenericEvent;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: MetaCamServiceConnectionHandlerBase.kt */
@Metadata
@RequiresApi(api = 29)
/* loaded from: classes.dex */
public abstract class MetaCamServiceConnectionHandlerBase<ServiceBinderType extends IInterface> {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private static final String METACAM_PACKAGE_NAME = "com.oculus.metacam";

    @NotNull
    private final Context context;

    @NotNull
    private final Handler handler;

    @NotNull
    private final Set<OnServiceConnected> onServiceConnectedCallbacks;
    private int rebindAttempt;
    private int rebindBackoffDelaySeconds;

    @Nullable
    private Runnable rebindTask;

    @Nullable
    private ServiceBinderType serviceBinder;

    @NotNull
    private final Object serviceConnectedLock;

    @NotNull
    private final MetaCamServiceConnectionHandlerBase<ServiceBinderType>.MetaCamServiceConnection serviceConnection;

    @NotNull
    private final Function0<Unit> setupOnServiceConnected;

    @NotNull
    protected abstract ServiceBinderType createBinderOnServiceConnected(@NotNull IBinder iBinder);

    @NotNull
    protected abstract String getServiceName();

    @NotNull
    protected abstract String getTag();

    public MetaCamServiceConnectionHandlerBase(@NotNull Context context, @NotNull Function0<Unit> setupOnServiceConnected) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(setupOnServiceConnected, "setupOnServiceConnected");
        this.context = context;
        this.setupOnServiceConnected = setupOnServiceConnected;
        this.rebindBackoffDelaySeconds = 1;
        this.handler = new Handler(Looper.getMainLooper());
        this.serviceConnection = new MetaCamServiceConnection();
        this.onServiceConnectedCallbacks = new HashSet();
        this.serviceConnectedLock = new Object();
    }

    /* compiled from: MetaCamServiceConnectionHandlerBase.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }

    @Nullable
    public final ServiceBinderType getServiceBinder() {
        return this.serviceBinder;
    }

    protected final void setServiceBinder(@Nullable ServiceBinderType servicebindertype) {
        this.serviceBinder = servicebindertype;
    }

    public final void waitForServiceConnected(@NotNull OnServiceConnected onServiceConnectedCallback) {
        Intrinsics.checkNotNullParameter(onServiceConnectedCallback, "onServiceConnectedCallback");
        synchronized (this.serviceConnectedLock) {
            if (this.serviceBinder == null) {
                Boolean.valueOf(this.onServiceConnectedCallbacks.add(onServiceConnectedCallback));
            } else {
                onServiceConnectedCallback.onConnected();
                Unit unit = Unit.INSTANCE;
            }
        }
    }

    protected final void bindService() {
        Log.i(getTag(), "bindService()");
        this.context.getMainExecutor().execute(new Runnable(this) { // from class: com.oculus.metacam.client.MetaCamServiceConnectionHandlerBase.bindService.1
            final /* synthetic */ MetaCamServiceConnectionHandlerBase<ServiceBinderType> this$0;

            {
                this.this$0 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Intent intent = new Intent();
                intent.setComponent(new ComponentName("com.oculus.metacam", this.this$0.getServiceName()));
                TelemetryLogger.Companion.getInstance(((MetaCamServiceConnectionHandlerBase) this.this$0).context).log(new VrCastHeadsetGenericEvent("binding_service", null, "Binding to " + this.this$0.getServiceName() + " service.", new String[]{"metacam_client"}, null, 18, null));
                ((MetaCamServiceConnectionHandlerBase) this.this$0).context.startService(intent);
                if (((MetaCamServiceConnectionHandlerBase) this.this$0).context.bindService(intent, ((MetaCamServiceConnectionHandlerBase) this.this$0).serviceConnection, 1)) {
                    return;
                }
                Log.e(this.this$0.getTag(), "Binding to " + this.this$0.getServiceName() + " failed.");
                TelemetryLogger.Companion.getInstance(((MetaCamServiceConnectionHandlerBase) this.this$0).context).log(new VrCastHeadsetGenericEvent("bind_service_failed", null, "Bind to " + this.this$0.getServiceName() + " service failed.", new String[]{"metacam_client"}, null, 18, null));
                ((MetaCamServiceConnectionHandlerBase) this.this$0).context.unbindService(((MetaCamServiceConnectionHandlerBase) this.this$0).serviceConnection);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void rebindService() {
        Log.v(getTag(), "rebindService()");
        if (this.rebindTask != null) {
            Log.d(getTag(), "Rebind in process, ignoring.");
            return;
        }
        int i = this.rebindAttempt;
        if (i < 3) {
            this.rebindAttempt = i + 1;
            this.rebindTask = new Runnable(this) { // from class: com.oculus.metacam.client.MetaCamServiceConnectionHandlerBase.rebindService.1
                final /* synthetic */ MetaCamServiceConnectionHandlerBase<ServiceBinderType> this$0;

                {
                    this.this$0 = this;
                }

                @Override // java.lang.Runnable
                public final void run() {
                    this.this$0.bindService();
                    ((MetaCamServiceConnectionHandlerBase) this.this$0).rebindTask = null;
                }
            };
            Handler handler = this.handler;
            Runnable runnable = this.rebindTask;
            if (runnable != null) {
                handler.postDelayed(runnable, this.rebindBackoffDelaySeconds * 1000);
                this.rebindBackoffDelaySeconds *= 2;
                return;
            }
            throw new IllegalStateException("rebindTask should not be null".toString());
        }
        Log.e(getTag(), "Running out of rebind attempts. You need to re-init the client.");
        TelemetryLogger.Companion.getInstance(this.context).log(new VrCastHeadsetGenericEvent("rebind_service_out_of_retry", null, null, new String[]{"metacam_client"}, null, 22, null));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void resetRebindCounters() {
        this.rebindAttempt = 0;
        this.rebindBackoffDelaySeconds = 1;
    }

    /* compiled from: MetaCamServiceConnectionHandlerBase.kt */
    @Metadata
    private final class MetaCamServiceConnection implements ServiceConnection {
        public MetaCamServiceConnection() {
        }

        @Override // android.content.ServiceConnection
        @MainThread
        public void onServiceConnected(@NotNull ComponentName name, @NotNull IBinder binder) {
            Intrinsics.checkNotNullParameter(name, "name");
            Intrinsics.checkNotNullParameter(binder, "binder");
            Log.v(MetaCamServiceConnectionHandlerBase.this.getTag(), "ServiceConnection.onServiceConnected()");
            MetaCamServiceConnectionHandlerBase.this.resetRebindCounters();
            TelemetryLogger.Companion.getInstance(((MetaCamServiceConnectionHandlerBase) MetaCamServiceConnectionHandlerBase.this).context).log(new VrCastHeadsetGenericEvent("service_connected", null, "Connected with " + MetaCamServiceConnectionHandlerBase.this.getServiceName() + " service", new String[]{"metacam_client"}, null, 18, null));
            Object obj = ((MetaCamServiceConnectionHandlerBase) MetaCamServiceConnectionHandlerBase.this).serviceConnectedLock;
            MetaCamServiceConnectionHandlerBase<ServiceBinderType> metaCamServiceConnectionHandlerBase = MetaCamServiceConnectionHandlerBase.this;
            synchronized (obj) {
                metaCamServiceConnectionHandlerBase.setServiceBinder(metaCamServiceConnectionHandlerBase.createBinderOnServiceConnected(binder));
                if (metaCamServiceConnectionHandlerBase.getServiceBinder() != null) {
                    Set set = ((MetaCamServiceConnectionHandlerBase) metaCamServiceConnectionHandlerBase).onServiceConnectedCallbacks;
                    Iterator it = set.iterator();
                    while (it.hasNext()) {
                        ((OnServiceConnected) it.next()).onConnected();
                    }
                    set.clear();
                    Unit unit = Unit.INSTANCE;
                    ((MetaCamServiceConnectionHandlerBase) MetaCamServiceConnectionHandlerBase.this).setupOnServiceConnected.invoke();
                    return;
                }
                Log.e(metaCamServiceConnectionHandlerBase.getTag(), "Obtain casting binder interface failed.");
                TelemetryLogger.Companion.getInstance(((MetaCamServiceConnectionHandlerBase) metaCamServiceConnectionHandlerBase).context).log(new VrCastHeadsetGenericEvent("obtain_binder_failed", null, null, new String[]{"metacam_client"}, null, 22, null));
            }
        }

        @Override // android.content.ServiceConnection
        @MainThread
        public void onServiceDisconnected(@NotNull ComponentName name) {
            Intrinsics.checkNotNullParameter(name, "name");
            Log.v(MetaCamServiceConnectionHandlerBase.this.getTag(), "ServiceConnection.onServiceDisconnected()");
            Object obj = ((MetaCamServiceConnectionHandlerBase) MetaCamServiceConnectionHandlerBase.this).serviceConnectedLock;
            MetaCamServiceConnectionHandlerBase<ServiceBinderType> metaCamServiceConnectionHandlerBase = MetaCamServiceConnectionHandlerBase.this;
            synchronized (obj) {
                metaCamServiceConnectionHandlerBase.setServiceBinder(null);
                Unit unit = Unit.INSTANCE;
            }
        }

        @Override // android.content.ServiceConnection
        @MainThread
        public void onBindingDied(@NotNull ComponentName name) {
            Intrinsics.checkNotNullParameter(name, "name");
            Log.v(MetaCamServiceConnectionHandlerBase.this.getTag(), "ServiceConnection.onBindingDied(name = " + name + ')');
            MetaCamServiceConnectionHandlerBase.this.rebindService();
        }
    }
}
