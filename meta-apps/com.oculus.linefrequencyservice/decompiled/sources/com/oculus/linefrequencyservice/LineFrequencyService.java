package com.oculus.linefrequencyservice;

import android.app.IntentService;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.location.Location;
import android.os.Bundle;
import android.os.IBinder;
import android.os.RemoteException;
import android.os.UserHandle;
import android.util.Log;
import com.oculus.aidl.ILocationCallback;
import com.oculus.aidl.ILocationServiceInterface;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.SettingsManager;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class LineFrequencyService extends IntentService {
    private static final String ACTION_PREFIX = "OC_LOCATION_";
    public static final String ACTION_UPDATE_LINE_FREQUENCY = "OC_LOCATION_UPDATE_LINE_FREQUENCY";
    public static final String ACTION_USER_SET_LINE_FREQUENCY = "OC_LOCATION_USER_SET_LINE_FREQUENCY";
    private static final String CAMERA_LINE_FREQUENCY_DETECTION = "oculus.software.camera.line_frequency_detection";
    private static final int DEFAULT_GRID_LINE_FREQUENCY = 60;
    private static final int GLOBAL_GRID_LINE_FREQUENCY_AUTO = -1;
    private static final long LOCATION_FETCH_TIMEOUT = 30;
    private static final String LOCATION_SERVICE_CLASS = "com.oculus.ocms.locationservices.LocationService";
    private static final long LOCATION_SERVICE_CONNECT_TIMEOUT = 15;
    private ILocationHandler mLineFrequencyLocationHandler;
    private SettingsManager settingsManager;
    private static final String TAG = "LineFrequencyService";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    private interface ILocationHandler {
        void handle(Location location);
    }

    public LineFrequencyService() {
        super(LineFrequencyService.class.getSimpleName());
        this.settingsManager = new SettingsManager();
        this.mLineFrequencyLocationHandler = new ILocationHandler() { // from class: com.oculus.linefrequencyservice.LineFrequencyService.1
            @Override // com.oculus.linefrequencyservice.LineFrequencyService.ILocationHandler
            public void handle(Location location) {
                if (location != null) {
                    Bundle extras = location.getExtras();
                    String string = extras.getString("country", "UNKNOWN");
                    int detectedLineFrequencySetting = LineFrequencyService.this.getDetectedLineFrequencySetting();
                    int i = extras.getInt("gridLineFrequency", detectedLineFrequencySetting);
                    String format = String.format("country: %s, detectedLineFrequency: %d, gridLineFrequency: %d", string, Integer.valueOf(detectedLineFrequencySetting), Integer.valueOf(i));
                    if (LineFrequencyService.DEBUG) {
                        Log.d(LineFrequencyService.TAG, "location returned " + format);
                    }
                    if (i != 50 && i != LineFrequencyService.DEFAULT_GRID_LINE_FREQUENCY) {
                        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_aloge");
                        analyticsEvent.setExtra("aloge_msg", "Location has invalid grid line frequency value");
                        analyticsEvent.setExtra("aloge_extra", format);
                        analyticsEvent.setExtra("prog_name", "com.oculus.linefrequencyservice");
                        analyticsEvent.setExtra("log_tag", LineFrequencyService.TAG);
                        UnifiedTelemetryLogger.getInstance(LineFrequencyService.this.getApplicationContext()).reportEvent(analyticsEvent, LineFrequencyService.DEBUG);
                        Log.w(LineFrequencyService.TAG, "Location has invalid grid line frequency value: " + i + ", using default");
                        i = LineFrequencyService.DEFAULT_GRID_LINE_FREQUENCY;
                    }
                    LineFrequencyService.this.setDetectedLineFrequencySetting(i);
                }
            }
        };
    }

    @Override // android.app.IntentService
    protected void onHandleIntent(Intent intent) {
        boolean z;
        if (intent == null || intent.getAction() == null) {
            return;
        }
        if (!getApplicationContext().getPackageManager().hasSystemFeature(CAMERA_LINE_FREQUENCY_DETECTION)) {
            if (DEBUG) {
                Log.d(TAG, "Line frequency detection feature not supported");
                return;
            }
            return;
        }
        String action = intent.getAction();
        if (DEBUG) {
            Log.d(TAG, "LineFrequencyService called with action = " + action);
        }
        int hashCode = action.hashCode();
        if (hashCode != -2003303485) {
            if (hashCode == -396311640 && action.equals(ACTION_UPDATE_LINE_FREQUENCY)) {
                z = DEBUG;
            }
            z = GLOBAL_GRID_LINE_FREQUENCY_AUTO;
        } else {
            if (action.equals(ACTION_USER_SET_LINE_FREQUENCY)) {
                z = true;
            }
            z = GLOBAL_GRID_LINE_FREQUENCY_AUTO;
        }
        if (z) {
            if (!z) {
                return;
            }
            int lineFrequencyGlobalSetting = getLineFrequencyGlobalSetting();
            if (DEBUG) {
                Log.d(TAG, "userSelectedFrequency = " + lineFrequencyGlobalSetting);
            }
            if (lineFrequencyGlobalSetting == GLOBAL_GRID_LINE_FREQUENCY_AUTO) {
                Intent intent2 = new Intent();
                intent2.setComponent(new ComponentName(getApplicationContext(), LineFrequencyService.class.getCanonicalName()));
                intent2.setAction(ACTION_UPDATE_LINE_FREQUENCY);
                getApplicationContext().startService(intent2);
                return;
            }
            setDetectedLineFrequencySetting(lineFrequencyGlobalSetting);
            return;
        }
        if (DEBUG) {
            Log.d(TAG, "Update line frequency called");
        }
        int lineFrequencyGlobalSetting2 = getLineFrequencyGlobalSetting();
        if (DEBUG) {
            Log.d(TAG, "userSelectedFrequency = " + lineFrequencyGlobalSetting2);
        }
        if (lineFrequencyGlobalSetting2 == GLOBAL_GRID_LINE_FREQUENCY_AUTO) {
            ArrayList arrayList = new ArrayList();
            arrayList.add(this.mLineFrequencyLocationHandler);
            new LocationHelper(getApplicationContext(), arrayList).handleLocationUpdate();
        } else if (DEBUG) {
            Log.d(TAG, "The global setting is not set to AUTO");
        }
    }

    private int getLineFrequencyGlobalSetting() {
        return this.settingsManager.getInt("electric_grid_line_frequency", GLOBAL_GRID_LINE_FREQUENCY_AUTO);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public int getDetectedLineFrequencySetting() {
        return this.settingsManager.getInt("detected_electric_grid_line_frequency", DEFAULT_GRID_LINE_FREQUENCY);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setDetectedLineFrequencySetting(int i) {
        this.settingsManager.setInt("detected_electric_grid_line_frequency", i);
    }

    private class LocationHelper extends ILocationCallback.Stub implements ServiceConnection {
        private final Context mContext;
        private ILocationServiceInterface mILocationServiceInterface;
        private CountDownLatch mLatch;
        private List<ILocationHandler> mLocationHandlers;

        private LocationHelper(Context context, List<ILocationHandler> list) {
            this.mContext = context;
            this.mLocationHandlers = list;
            this.mLatch = new CountDownLatch(1);
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void handleLocationUpdate() {
            if (this.mILocationServiceInterface == null) {
                try {
                    Intent intent = new Intent();
                    intent.setComponent(new ComponentName("com.oculus.ocms", LineFrequencyService.LOCATION_SERVICE_CLASS));
                    this.mContext.bindServiceAsUser(intent, this, 1, UserHandle.SYSTEM);
                    this.mLatch.await(LineFrequencyService.LOCATION_SERVICE_CONNECT_TIMEOUT, TimeUnit.SECONDS);
                } catch (Exception e) {
                    Log.e(LineFrequencyService.TAG, "Error: " + e.getLocalizedMessage());
                    return;
                }
            }
            if (this.mILocationServiceInterface == null) {
                if (LineFrequencyService.DEBUG) {
                    Log.e(LineFrequencyService.TAG, "Failed to connect to LocationService");
                    return;
                }
                return;
            }
            if (LineFrequencyService.DEBUG) {
                Log.d(LineFrequencyService.TAG, "Connected to LocationService");
            }
            try {
                this.mILocationServiceInterface.getLocationUsingIPOnly(this);
            } catch (RemoteException e2) {
                Log.e(LineFrequencyService.TAG, "onServiceConnected: RemoteException = " + e2.getLocalizedMessage());
            }
            try {
                this.mLatch.await(LineFrequencyService.LOCATION_FETCH_TIMEOUT, TimeUnit.SECONDS);
            } catch (InterruptedException e3) {
                Log.e(LineFrequencyService.TAG, "Error: " + e3.getLocalizedMessage());
            }
            this.mContext.unbindService(this);
            this.mILocationServiceInterface = null;
        }

        @Override // android.content.ServiceConnection
        public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
            if (LineFrequencyService.DEBUG) {
                Log.d(LineFrequencyService.TAG, "Bound to: " + componentName);
            }
            this.mILocationServiceInterface = ILocationServiceInterface.Stub.asInterface(iBinder);
            this.mLatch.countDown();
            this.mLatch = new CountDownLatch(1);
        }

        @Override // android.content.ServiceConnection
        public void onServiceDisconnected(ComponentName componentName) {
            if (LineFrequencyService.DEBUG) {
                Log.d(LineFrequencyService.TAG, "Unbound from: " + componentName);
            }
            this.mILocationServiceInterface = null;
        }

        @Override // com.oculus.aidl.ILocationCallback
        public void report(Location location) {
            if (LineFrequencyService.DEBUG) {
                Log.d(LineFrequencyService.TAG, "report: location = " + location);
            }
            List<ILocationHandler> list = this.mLocationHandlers;
            if (list != null) {
                for (ILocationHandler iLocationHandler : list) {
                    if (iLocationHandler != null) {
                        iLocationHandler.handle(location);
                    }
                }
            }
            this.mLatch.countDown();
        }
    }
}
