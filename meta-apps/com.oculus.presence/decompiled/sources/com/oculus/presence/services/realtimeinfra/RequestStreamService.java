package com.oculus.presence.services.realtimeinfra;

import X.C02000zV;
import X.C0PR;
import X.C0dI;
import X.C1Mz;
import android.app.Service;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.IBinder;
import com.facebook.realtime.requeststream.pulsar.PulsarConfig;
import com.google.common.util.concurrent.ListenableFuture;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.deviceconfigclient.DeviceConfigClientBase;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import com.oculus.presence.logging.ALog;
import com.oculus.presence.modulemanager.ModuleManager;
import com.oculus.presence.modules.interfaces.IModule;
import com.oculus.presence.modules.realtimeinfra.RequestStreamClientProviderModule;
import com.oculus.presence.threadingutil.ApplicationThreadManager;
import com.oculus.util.device.DeviceUtils;
import java.util.Objects;
import java.util.concurrent.CancellationException;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes2.dex */
public class RequestStreamService extends Service {
    public static final String ACTION_START_PULSAR_TEST = "ACTION_START_PULSAR_TEST";
    public static final String PULSAR_AMEND_INTERVAL_SEC_DC_KEY = "oc_realtimeinfra:pulsar_amend_interval_sec";
    public static final String PULSAR_AMEND_NUM_DC_KEY = "oc_realtimeinfra:pulsar_amend_num";
    public static final String PULSAR_AMEND_WITH_ACK_DC_KEY = "oc_realtimeinfra:pulsar_amend_with_ack";
    public static final String PULSAR_PAYLOAD_INTERVAL_SEC_DC_KEY = "oc_realtimeinfra:pulsar_payload_interval_sec";
    public static final String PULSAR_PAYLOAD_NUM_DC_KEY = "oc_realtimeinfra:pulsar_payload_num";
    public static final String PULSAR_PAYLOAD_SIZE_DC_KEY = "oc_realtimeinfra:pulsar_payload_size";
    public static final String PULSAR_TEST_NAME_DC_KEY = "oc_realtimeinfra:pulsar_test_name";
    public static final String PULSAR_TIMEOUT_INTERVAL_SEC_DC_KEY = "oc_realtimeinfra:pulsar_timeout_interval_sec";
    public ApplicationThreadManager mApplicationThreadManager;
    public DeviceConfigClient mDeviceConfigClient;
    public String mDeviceId;
    public PulsarTestScheduler mPulsarTestScheduler;
    public RequestStreamClientProviderModule mRequestStreamClientProviderModule;
    public ListenableFuture mUserSwitchRegisterFuture;
    public final BroadcastReceiver mUserSwitchReceiver = new BroadcastReceiver() { // from class: com.oculus.presence.services.realtimeinfra.RequestStreamService.1
        @Override // android.content.BroadcastReceiver
        public final void onReceive(Context context, Intent intent) {
            RequestStreamService.this.stopSelf();
        }
    };
    public final AtomicBoolean mServiceStarted = new AtomicBoolean(false);
    public final AtomicBoolean mPulsarTestStarted = new AtomicBoolean(false);

    @Override // android.app.Service
    public final IBinder onBind(Intent intent) {
        return null;
    }

    @Override // android.app.Service
    public final void onDestroy() {
        super.onDestroy();
        PulsarTestScheduler pulsarTestScheduler = this.mPulsarTestScheduler;
        if (pulsarTestScheduler != null) {
            ScheduledFuture scheduledFuture = pulsarTestScheduler.mPulsarFuture;
            if (scheduledFuture != null) {
                scheduledFuture.cancel(true);
                pulsarTestScheduler.mPulsarFuture = null;
            }
            this.mPulsarTestScheduler = null;
        }
        this.mDeviceId = null;
        this.mPulsarTestStarted.set(false);
        this.mApplicationThreadManager.mWorkerExecutorService.submit(new Runnable() { // from class: com.oculus.presence.services.realtimeinfra.-$$Lambda$RequestStreamService$CMsZ8ij7buv6kwWT5EqDjcy29Yk
            @Override // java.lang.Runnable
            public final void run() {
                RequestStreamService.this.A01();
            }
        });
    }

    @Override // android.app.Service
    public final int onStartCommand(Intent intent, int i, int i2) {
        intent.getAction();
        ApplicationThreadManager A0f = C02000zV.A0f();
        this.mApplicationThreadManager = A0f;
        C0PR.A00(A0f);
        if (ACTION_START_PULSAR_TEST.equals(intent.getAction())) {
            this.mApplicationThreadManager.mWorkerExecutorService.submit(new Runnable() { // from class: com.oculus.presence.services.realtimeinfra.-$$Lambda$RequestStreamService$CybHK1yXCxIut0dTbaPW6kmWZsY
                @Override // java.lang.Runnable
                public final void run() {
                    RequestStreamService.this.A02();
                }
            });
        }
        return 2;
    }

    public final /* synthetic */ void A00() {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.intent.action.USER_BACKGROUND");
        registerReceiver(this.mUserSwitchReceiver, intentFilter);
    }

    public final /* synthetic */ void A01() {
        try {
            this.mUserSwitchRegisterFuture.get();
            unregisterReceiver(this.mUserSwitchReceiver);
        } catch (InterruptedException | CancellationException | ExecutionException e) {
            ALog.A01(RequestStreamService.class, "An error has occurred while registering for user switch receiver.", e);
        }
    }

    public final /* synthetic */ void A02() {
        if (this.mServiceStarted.getAndSet(true)) {
            return;
        }
        ((RequestStreamClientProviderModule) Objects.requireNonNull(this.mRequestStreamClientProviderModule, "RequestStreamClientProviderModule should not be null.")).subscribeToStatus(new IModule.IStatusListener() { // from class: com.oculus.presence.services.realtimeinfra.-$$Lambda$RequestStreamService$jrffOKJZbbzJBSUIUqN0oF5ztlk
            @Override // com.oculus.presence.modules.interfaces.IModule.IStatusListener
            public final void A4c(IModule.Status status) {
                RequestStreamService.this.A03(status);
            }
        });
    }

    public final /* synthetic */ void A03(IModule.Status status) {
        if (status == IModule.Status.READY) {
            C1Mz c1Mz = ((RequestStreamClientProviderModule) Objects.requireNonNull(this.mRequestStreamClientProviderModule, "RequestStreamClientProviderModule should not be null.")).mDefaultRequestStreamClient;
            C0PR.A01(c1Mz, "client should not be null when ready");
            if (this.mPulsarTestStarted.getAndSet(true)) {
                return;
            }
            String str = this.mDeviceId;
            if (str == null) {
                str = DeviceUtils.A00(getApplicationContext());
                this.mDeviceId = str;
            }
            Objects.requireNonNull(str, "Device ID should not be null.");
            final PulsarTestScheduler pulsarTestScheduler = new PulsarTestScheduler(c1Mz);
            this.mPulsarTestScheduler = pulsarTestScheduler;
            final C0dI c0dI = this.mApplicationThreadManager.mWorkerExecutorService;
            final String A0G = ((DeviceConfigClientBase) Objects.requireNonNull(this.mDeviceConfigClient, "DeviceConfigClient should not be null.")).A0G("oc_realtimeinfra:pulsar_test_name");
            final PulsarConfig pulsarConfig = new PulsarConfig(((DeviceConfigClientBase) Objects.requireNonNull(this.mDeviceConfigClient, "DeviceConfigClient should not be null.")).A0F("oc_realtimeinfra:pulsar_payload_num"), ((DeviceConfigClientBase) Objects.requireNonNull(this.mDeviceConfigClient, "DeviceConfigClient should not be null.")).A0F("oc_realtimeinfra:pulsar_payload_interval_sec"), ((DeviceConfigClientBase) Objects.requireNonNull(this.mDeviceConfigClient, "DeviceConfigClient should not be null.")).A0F("oc_realtimeinfra:pulsar_payload_size"), 0, 0, 1L, ((DeviceConfigClientBase) Objects.requireNonNull(this.mDeviceConfigClient, "DeviceConfigClient should not be null.")).A0F("oc_realtimeinfra:pulsar_timeout_interval_sec"), ((DeviceConfigClientBase) Objects.requireNonNull(this.mDeviceConfigClient, "DeviceConfigClient should not be null.")).A0F("oc_realtimeinfra:pulsar_amend_num"), ((DeviceConfigClientBase) Objects.requireNonNull(this.mDeviceConfigClient, "DeviceConfigClient should not be null.")).A0F("oc_realtimeinfra:pulsar_amend_interval_sec"), ((DeviceConfigClientBase) Objects.requireNonNull(this.mDeviceConfigClient, "DeviceConfigClient should not be null.")).A0I("oc_realtimeinfra:pulsar_amend_with_ack"), true, false);
            if (pulsarTestScheduler.mPulsarFuture == null && Math.random() < 1.0d / 1) {
                pulsarTestScheduler.mPulsarFuture = c0dI.schedule(new Runnable() { // from class: com.oculus.presence.services.realtimeinfra.-$$Lambda$PulsarTestScheduler$xsE816q5xmwTFb6m-iE-NRsUcXg
                    @Override // java.lang.Runnable
                    public final void run() {
                        PulsarTestScheduler pulsarTestScheduler2 = pulsarTestScheduler;
                        try {
                            pulsarTestScheduler2.mRequestStreamClient.startPulsarTest(c0dI, A0G, pulsarConfig);
                        } catch (Exception e) {
                            ALog.A00(PulsarTestScheduler.class, e.getMessage(), e, C02000zV.A1a());
                        }
                    }
                }, 90L, TimeUnit.SECONDS);
            }
            String str2 = this.mDeviceId;
            if (str2 == null) {
                str2 = DeviceUtils.A00(getApplicationContext());
                this.mDeviceId = str2;
            }
            Objects.requireNonNull(str2, "Device ID should not be null.");
        }
    }

    @Override // android.app.Service
    public final void onCreate() {
        super.onCreate();
        ApplicationThreadManager A0f = C02000zV.A0f();
        this.mApplicationThreadManager = A0f;
        C0PR.A00(A0f);
        this.mDeviceId = DeviceUtils.A00(getApplicationContext());
        this.mDeviceConfigClient = DeviceConfigHolder.A00(this);
        this.mRequestStreamClientProviderModule = (RequestStreamClientProviderModule) ModuleManager.getModule(RequestStreamClientProviderModule.class);
        this.mUserSwitchRegisterFuture = this.mApplicationThreadManager.mWorkerExecutorService.submit(new Runnable() { // from class: com.oculus.presence.services.realtimeinfra.-$$Lambda$RequestStreamService$HUd-GjpeNIsZq3okhRwEwuePPm8
            @Override // java.lang.Runnable
            public final void run() {
                RequestStreamService.this.A00();
            }
        });
    }
}
