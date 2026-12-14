package oculus.internal;

import android.app.AlarmManager;
import android.app.PendingIntent;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.IntentFilter;
import android.os.Build;
import android.os.Bundle;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.IBinder;
import android.os.Looper;
import android.os.Message;
import android.os.PowerManager;
import android.os.RemoteException;
import android.os.SystemClock;
import android.support.v4.app.NotificationCompat;
import android.util.Log;
import android.util.Pair;
import com.android.internal.annotations.VisibleForTesting;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.PreferencesManager;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.TimeUnit;
import java.util.function.Function;
import oculus.internal.power.IVrPowerManager;
import oculus.internal.power.IVrPowerManagerClient;

/* loaded from: classes.dex */
public class IdleShutdownService extends OculusSystemService {
    private static final int DEFAULT_IDLE_SHUTDOWN_TIME_IN_MINUTES = 720;
    private static final String INTENT_SERVICE_IDLE_SHUTDOWN = "com.oculus.batterysaverservice.idle_shutdown";
    private static final String KEY_IDLE_SHUTDOWN_TIME = "idle_shutdown_time";
    private static final int STATE_UNKNOWN = -1;
    private static final String TAG = IdleShutdownService.class.getSimpleName();
    private static final int TWO_DAY_IDLE_SHUTDOWN_IN_MINUTES = 1560;
    private static final String VR_POWER_MANAGER_SERVICE = "vrpowermanager";
    private final boolean DEBUG;
    private final String kShutdownEvent;
    private Context mContext;
    private int mCurrentState;
    private GKHandler mGKHandler;
    private HandlerThread mGKThread;
    private BroadcastReceiver mIdleShutdownReceiver;
    private boolean mInitiatedShutdown;
    private boolean mIsDonned;
    private UnifiedTelemetryLogger mLogger;
    private final PowerManager mPowerManager;
    private final IVrPowerManagerClient.Stub mPowerManagerClient;
    private PreferencesManager mPreferencesManager;
    private long mScheduledShutdown;

    /* renamed from: oculus.internal.IdleShutdownService$1, reason: invalid class name */
    class AnonymousClass1 extends IVrPowerManagerClient.Stub {
        private BinderClient<IVrPowerManager> mBinderClient = new BinderClient<IVrPowerManager>("vrpowermanager", new Function() { // from class: oculus.internal.-$$Lambda$IdleShutdownService$1$r5sTEgdZQi0yyuUSkGYeJRXhN9U
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                IVrPowerManager asInterface;
                asInterface = IVrPowerManager.Stub.asInterface((IBinder) obj);
                return asInterface;
            }
        }) { // from class: oculus.internal.IdleShutdownService.1.1
            /* JADX INFO: Access modifiers changed from: protected */
            @Override // oculus.internal.BinderClient
            public void onServiceConnected(IVrPowerManager iVrPowerManager) {
                try {
                    iVrPowerManager.registerClient(IdleShutdownService.this.mPowerManagerClient);
                } catch (RemoteException e) {
                    Log.e(IdleShutdownService.TAG, "Failed to register with VrPowerManager", e);
                } catch (NullPointerException e2) {
                    Log.e(IdleShutdownService.TAG, "Failed to register with VrPowerManager", e2);
                }
            }
        };

        AnonymousClass1() {
        }

        @Override // oculus.internal.power.IVrPowerManagerClient
        public void onStateChange(int i) {
            IdleShutdownService.this.handleStateChange(i);
        }
    }

    @VisibleForTesting
    void handleIntent(android.content.Intent intent) {
        String action = intent.getAction();
        if (action == null) {
            return;
        }
        char c = 65535;
        int hashCode = action.hashCode();
        if (hashCode != -1886648615) {
            if (hashCode != -739950680) {
                if (hashCode == 1019184907 && action.equals("android.intent.action.ACTION_POWER_CONNECTED")) {
                    c = 0;
                }
            } else if (action.equals(INTENT_SERVICE_IDLE_SHUTDOWN)) {
                c = 2;
            }
        } else if (action.equals("android.intent.action.ACTION_POWER_DISCONNECTED")) {
            c = 1;
        }
        if (c == 0) {
            cancelIdleShutdown();
            return;
        }
        if (c == 1) {
            scheduleIdleShutdownIfApplicable();
        } else if (c == 2) {
            Log.w(TAG, "Shutting down due to idle...");
            this.mInitiatedShutdown = true;
            logShutdown();
            this.mPowerManager.shutdown(false, "idle_shutdown", true);
        }
    }

    @VisibleForTesting
    void handleStateChange(int i) {
        int i2 = this.mCurrentState;
        this.mCurrentState = i;
        int i3 = this.mCurrentState;
        if (i3 == 1) {
            this.mIsDonned = true;
            cancelIdleShutdown();
        } else if (i3 == 2) {
            this.mIsDonned = false;
            cancelIdleShutdown();
        } else if (i3 == 3) {
            scheduleIdleShutdownIfApplicable();
        } else {
            if (i3 != 4) {
            }
        }
    }

    @VisibleForTesting
    long getScheduledShutdown() {
        return this.mScheduledShutdown;
    }

    @VisibleForTesting
    void setCurrentState(int i) {
        this.mCurrentState = i;
    }

    private class GKHandler extends Handler {
        private ConcurrentHashMap<String, Boolean> values;

        public GKHandler(Looper looper) {
            super(looper);
            this.values = new ConcurrentHashMap<>();
        }

        @Override // android.os.Handler
        public void handleMessage(Message message) {
            String string = message.getData().getString("gatekeeper");
            this.values.put(string, Boolean.valueOf(new Gatekeeper(string).isEnabled()));
        }

        public Boolean getValue(String str, Boolean bool) {
            refreshValue(str);
            return this.values.getOrDefault(str, bool);
        }

        public void refreshValue(String str) {
            Message message = new Message();
            Bundle bundle = new Bundle();
            bundle.putString("gatekeeper", str);
            message.setData(bundle);
            sendMessage(message);
        }
    }

    public IdleShutdownService(Context context) {
        super(context);
        this.DEBUG = false;
        this.mPreferencesManager = new PreferencesManager();
        this.mScheduledShutdown = 0L;
        this.mInitiatedShutdown = false;
        this.mIsDonned = false;
        this.kShutdownEvent = "oculus_mobile_idle_shutdown";
        this.mCurrentState = -1;
        this.mPowerManagerClient = new AnonymousClass1();
        this.mIdleShutdownReceiver = new BroadcastReceiver() { // from class: oculus.internal.IdleShutdownService.2
            @Override // android.content.BroadcastReceiver
            public void onReceive(Context context2, android.content.Intent intent) {
                IdleShutdownService.this.handleIntent(intent);
            }
        };
        this.mContext = context;
        this.mGKThread = new HandlerThread("IdleShutdownService");
        this.mGKThread.start();
        this.mGKHandler = new GKHandler(this.mGKThread.getLooper());
        this.mGKHandler.refreshValue(Gatekeeper.ENABLE_IDLE_SHUTDOWN);
        this.mGKHandler.refreshValue(Gatekeeper.ENABLE_IDLE_SHUTDOWN_TWO_DAY);
        this.mPowerManager = (PowerManager) context.getSystemService("power");
    }

    public void onStart() {
        Log.d(TAG, "Starting Service");
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.intent.action.ACTION_POWER_CONNECTED");
        intentFilter.addAction("android.intent.action.ACTION_POWER_DISCONNECTED");
        intentFilter.addAction(INTENT_SERVICE_IDLE_SHUTDOWN);
        this.mContext.registerReceiver(this.mIdleShutdownReceiver, intentFilter);
    }

    private int getIdleShutdownTimeInMsec() {
        int i;
        if (!this.mGKHandler.getValue(Gatekeeper.ENABLE_IDLE_SHUTDOWN_TWO_DAY, false).booleanValue()) {
            i = DEFAULT_IDLE_SHUTDOWN_TIME_IN_MINUTES;
        } else {
            i = TWO_DAY_IDLE_SHUTDOWN_IN_MINUTES;
        }
        Pair<Boolean, Integer> integerCurrent = this.mPreferencesManager.getIntegerCurrent(KEY_IDLE_SHUTDOWN_TIME);
        if (((Boolean) integerCurrent.first).booleanValue() && ((Integer) integerCurrent.second).intValue() != -1) {
            i = ((Integer) integerCurrent.second).intValue();
        }
        return (int) TimeUnit.MINUTES.toMillis(i);
    }

    @VisibleForTesting
    public boolean isEnabled() {
        char c;
        String str = Build.DEVICE;
        int hashCode = str.hashCode();
        if (hashCode != 875062001) {
            if (hashCode == 1455215167 && str.equals("hollywood")) {
                c = 1;
            }
            c = 65535;
        } else {
            if (str.equals("seacliff")) {
                c = 0;
            }
            c = 65535;
        }
        if (c == 0 || c == 1) {
            return this.mGKHandler.getValue(Gatekeeper.ENABLE_IDLE_SHUTDOWN, false).booleanValue();
        }
        return false;
    }

    @VisibleForTesting
    public int getPowerConnected() {
        android.content.Intent registerReceiver = getContext().registerReceiver(null, new IntentFilter("android.intent.action.BATTERY_CHANGED"));
        if (registerReceiver != null) {
            return registerReceiver.getIntExtra("plugged", -1);
        }
        return -1;
    }

    public int getPowerLevel() {
        android.content.Intent registerReceiver = getContext().registerReceiver(null, new IntentFilter("android.intent.action.BATTERY_CHANGED"));
        if (registerReceiver != null) {
            return registerReceiver.getIntExtra("level", -1);
        }
        return -1;
    }

    @VisibleForTesting
    void scheduleIdleShutdownIfApplicable() {
        int powerConnected = getPowerConnected();
        int idleShutdownTimeInMsec = getIdleShutdownTimeInMsec();
        if (!isEnabled() || this.mCurrentState != 3 || powerConnected > 0 || idleShutdownTimeInMsec <= 0) {
            return;
        }
        Context context = getContext();
        PendingIntent buildIdleShutdownIntent = buildIdleShutdownIntent(getContext());
        AlarmManager alarmManager = (AlarmManager) context.getSystemService(NotificationCompat.CATEGORY_ALARM);
        if (alarmManager != null) {
            cancelIdleShutdown();
            this.mScheduledShutdown = System.currentTimeMillis() + idleShutdownTimeInMsec;
            alarmManager.setExactAndAllowWhileIdle(0, this.mScheduledShutdown, buildIdleShutdownIntent);
        }
    }

    @VisibleForTesting
    void cancelIdleShutdown() {
        PendingIntent buildIdleShutdownIntent = buildIdleShutdownIntent(getContext());
        AlarmManager alarmManager = (AlarmManager) getContext().getSystemService(NotificationCompat.CATEGORY_ALARM);
        if (alarmManager != null) {
            alarmManager.cancel(buildIdleShutdownIntent);
        }
        this.mScheduledShutdown = 0L;
    }

    static PendingIntent buildIdleShutdownIntent(Context context) {
        return PendingIntent.getBroadcast(context, 0, new android.content.Intent(INTENT_SERVICE_IDLE_SHUTDOWN), 67108864);
    }

    private String stateToString(int i) {
        if (i == 1) {
            return "HEADSET_MOUNTED";
        }
        if (i == 2) {
            return "HEADSET_UNMOUNTED";
        }
        if (i == 3) {
            return "STANDBY";
        }
        if (i == 4) {
            return "WAITING_FOR_SLEEP_MSG";
        }
        return "unknown";
    }

    private UnifiedTelemetryLogger getTelemetryLogger() {
        if (this.mLogger == null) {
            this.mLogger = UnifiedTelemetryLogger.getInstance(this.mContext);
        }
        return this.mLogger;
    }

    private void logShutdown() {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_idle_shutdown");
        long elapsedRealtime = SystemClock.elapsedRealtime();
        long uptimeMillis = SystemClock.uptimeMillis();
        analyticsEvent.setExtra("battery_level", Integer.valueOf(getPowerLevel())).setExtra("is_idle_shutdown", Boolean.valueOf(this.mInitiatedShutdown)).setExtra("is_donned", Boolean.valueOf(this.mIsDonned)).setExtra("is_enabled", Boolean.valueOf(isEnabled())).setExtra("idle_shutdown_time_ms", Integer.valueOf(getIdleShutdownTimeInMsec())).setExtra("plugged", Integer.valueOf(getPowerConnected())).setExtra("realtime_ms", Long.valueOf(elapsedRealtime)).setExtra("uptime_ms", Long.valueOf(uptimeMillis));
        getTelemetryLogger().reportEvent(analyticsEvent, false);
    }
}
