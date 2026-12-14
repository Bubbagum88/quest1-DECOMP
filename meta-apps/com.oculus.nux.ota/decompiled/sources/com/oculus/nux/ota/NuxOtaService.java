package com.oculus.nux.ota;

import android.app.Service;
import android.content.Context;
import android.content.Intent;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.IBinder;
import android.os.Looper;
import android.os.Message;
import android.provider.Settings;
import android.util.Log;
import com.oculus.os.PreferencesManager;
import oculus.internal.app.ForegroundServiceUtil;

/* loaded from: classes.dex */
public class NuxOtaService extends Service {
    public static final String NOTIFICATION_CHANNEL_NAME = "nux_ota";
    private static final String TAG = "NuxOtaService";
    private NuxOta mNuxOta;
    private PreferencesManager mPrefManager = new PreferencesManager();
    private ServiceHandler mServiceHandler;
    private Looper mServiceLooper;
    private NuxOtaSettings mSettings;

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        return null;
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        return 1;
    }

    private enum ServiceMessage {
        INITIALIZE(0);

        final int value;

        ServiceMessage(int i) {
            this.value = i;
        }

        public static ServiceMessage fromInt(int i) {
            for (ServiceMessage serviceMessage : values()) {
                if (serviceMessage.value == i) {
                    return serviceMessage;
                }
            }
            throw new UnsupportedOperationException("Unknown message type.");
        }
    }

    private final class ServiceHandler extends Handler {
        public ServiceHandler(Looper looper) {
            super(looper);
        }

        @Override // android.os.Handler
        public void handleMessage(Message message) {
            ServiceMessage fromInt = ServiceMessage.fromInt(message.what);
            if (NuxOta.DEBUG) {
                Log.d(NuxOtaService.TAG, "Received a message: " + fromInt.toString());
            }
            if (AnonymousClass1.$SwitchMap$com$oculus$nux$ota$NuxOtaService$ServiceMessage[fromInt.ordinal()] != 1) {
                return;
            }
            NuxOtaService.this.initialize();
        }
    }

    /* renamed from: com.oculus.nux.ota.NuxOtaService$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$nux$ota$NuxOtaService$ServiceMessage = new int[ServiceMessage.values().length];

        static {
            try {
                $SwitchMap$com$oculus$nux$ota$NuxOtaService$ServiceMessage[ServiceMessage.INITIALIZE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
        }
    }

    @Override // android.app.Service
    public void onCreate() {
        if (NuxOta.DEBUG) {
            Log.d(TAG, "Creating NuxOtaService.");
        }
        HandlerThread handlerThread = new HandlerThread(TAG + " Handler Thread");
        handlerThread.start();
        this.mServiceLooper = handlerThread.getLooper();
        this.mServiceHandler = new ServiceHandler(this.mServiceLooper);
        this.mServiceHandler.sendEmptyMessage(ServiceMessage.INITIALIZE.value);
        ForegroundServiceUtil.startForeground(this, NOTIFICATION_CHANNEL_NAME);
    }

    @Override // android.app.Service
    public void onDestroy() {
        if (NuxOta.DEBUG) {
            Log.d(TAG, "Destroying NuxOtaService.");
        }
        this.mPrefManager.clearListener();
        this.mServiceLooper.quit();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void initialize() {
        Context applicationContext = getApplicationContext();
        this.mSettings = new NuxOtaSettings(applicationContext);
        Telemetry telemetry = new Telemetry(applicationContext);
        if (this.mSettings.getFirstTimeNuxOtaRequired() && this.mSettings.getFirstTimeNuxPreOtaComplete()) {
            Log.e(TAG, "Entered post-OTA on build that requires OTA. Resetting back to pre-OTA.");
            telemetry.recordError("Entered post-OTA on build that requires OTA. Resetting back to pre-OTA.");
            this.mSettings.setFirstTimeNuxPreOtaComplete(false);
            this.mSettings.setState(NuxOtaState.OKAY_TO_REBOOT, true);
        }
        new BackfillSettings(applicationContext).runBackfill();
        if (this.mSettings.getFirstTimeNuxComplete()) {
            Log.d(TAG, "Unable to initialize; NUX is completed.");
            stopSelf();
        } else if (this.mNuxOta == null) {
            if (NuxOta.DEBUG) {
                Log.d(TAG, "Initializing.");
            }
            this.mNuxOta = NuxOta.initialize(applicationContext);
            registerPreferencesListener();
        } else {
            Log.w(TAG, "Already initialized.");
        }
    }

    private void registerPreferencesListener() {
        this.mPrefManager.setListener(this.mSettings.getPreferenceListener("first_time_nux_complete", new Runnable() { // from class: com.oculus.nux.ota.-$$Lambda$NuxOtaService$WKxvBDmRU91Go0ebKR7Q3fQQ7v8
            @Override // java.lang.Runnable
            public final void run() {
                NuxOtaService.this.lambda$registerPreferencesListener$0$NuxOtaService();
            }
        }, new Handler(Looper.getMainLooper())), new String[]{"first_time_nux_complete"});
    }

    public /* synthetic */ void lambda$registerPreferencesListener$0$NuxOtaService() {
        if (this.mSettings.getFirstTimeNuxComplete()) {
            Settings.Secure.putInt(getApplicationContext().getContentResolver(), "user_setup_complete", 1);
            Settings.Global.putInt(getApplicationContext().getContentResolver(), "device_provisioned", 1);
            if (NuxOta.DEBUG) {
                Log.d(TAG, "NUX completed. Stopping service.");
            }
            stopSelf();
        }
    }
}
