package com.oculus.location.geocoder;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.location.Location;
import android.os.Bundle;
import android.os.Handler;
import android.os.IBinder;
import android.os.Looper;
import android.os.WorkSource;
import android.provider.Settings;
import android.util.Log;
import com.android.location.provider.LocationProviderBase;
import com.android.location.provider.LocationRequestUnbundled;
import com.android.location.provider.ProviderPropertiesUnbundled;
import com.android.location.provider.ProviderRequestUnbundled;
import com.oculus.aidl.ILocationCallback;
import com.oculus.aidl.ILocationServiceInterface;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import java.util.Iterator;
import java.util.concurrent.ScheduledThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;
import oculus.internal.Gatekeeper;

/* loaded from: classes.dex */
class NetworkLocationProvider extends LocationProviderBase {
    private static final int PRECISE_LOCATION_REQUEST_TYPE = 3;
    private static final int PRECISE_LOW_LATENCY_LOCATION_REQUEST_TYPE = 4;
    private static final String TAG = "NetworkLocationProvider";
    private final int FASTEST_REFRESH_INTERVAL;
    private Context mContext;
    private Handler mHandler;
    private Gatekeeper mLocationGatekeeper;
    private final ThreadHelper mThreadHelper;
    private static final boolean DEBUG = false;
    private static final ProviderPropertiesUnbundled PROPS = ProviderPropertiesUnbundled.create(true, DEBUG, DEBUG, DEBUG, DEBUG, DEBUG, DEBUG, 1, 1);

    public void onDump(FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
    }

    public void onEnable() {
    }

    public int onGetStatus(Bundle bundle) {
        return 2;
    }

    public long onGetStatusUpdateTime() {
        return 0L;
    }

    public NetworkLocationProvider(Context context) {
        super(TAG, PROPS);
        this.FASTEST_REFRESH_INTERVAL = 900000;
        this.mContext = context;
        this.mHandler = new Handler();
        this.mLocationGatekeeper = new Gatekeeper("oculus_coremobileservices_location");
        this.mThreadHelper = new ThreadHelper(context);
        turnLocationOn(context);
    }

    private void turnLocationOn(Context context) {
        if (Settings.Secure.isLocationProviderEnabled(context.getContentResolver(), "network")) {
            return;
        }
        Settings.Secure.putInt(context.getContentResolver(), "location_mode", PRECISE_LOCATION_REQUEST_TYPE);
    }

    public void onDisable() {
        this.mThreadHelper.disable();
    }

    public void onSetRequest(ProviderRequestUnbundled providerRequestUnbundled, WorkSource workSource) {
        if (this.mLocationGatekeeper.isEnabled()) {
            long max = Math.max(providerRequestUnbundled.getInterval(), 900000L);
            if (providerRequestUnbundled.getReportLocation()) {
                this.mThreadHelper.setTime(max);
                this.mThreadHelper.setOcmsRequestType(getOcmsRequestType(providerRequestUnbundled));
                this.mThreadHelper.enable();
                return;
            }
            this.mThreadHelper.disable();
            return;
        }
        this.mThreadHelper.disable();
    }

    private static int getOcmsRequestType(ProviderRequestUnbundled providerRequestUnbundled) {
        Iterator it = providerRequestUnbundled.getLocationRequests().iterator();
        while (it.hasNext()) {
            if (((LocationRequestUnbundled) it.next()).getQuality() == 100) {
                return PRECISE_LOCATION_REQUEST_TYPE;
            }
        }
        return PRECISE_LOW_LATENCY_LOCATION_REQUEST_TYPE;
    }

    private class ThreadHelper extends ILocationCallback.Stub implements Runnable, ServiceConnection {
        private static final String LOCATION_SERVICE_CLASS = "com.oculus.ocms.locationservices.LocationService";
        private static final int RECONNECT_TIME_DELAY = 5000;
        private final Context mContext;
        private ScheduledThreadPoolExecutor mExecutor;
        private ILocationServiceInterface mILocationServiceInterface;
        private int mOcmsRequestType;
        private long mTime = 900000;
        private boolean mBound = NetworkLocationProvider.DEBUG;
        private boolean mGetLocationOnConnection = NetworkLocationProvider.DEBUG;
        private final AtomicBoolean mEnabled = new AtomicBoolean(NetworkLocationProvider.DEBUG);
        private Handler mHandler = new Handler(Looper.getMainLooper());

        public ThreadHelper(Context context) {
            this.mContext = context;
        }

        @Override // android.content.ServiceConnection
        public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
            this.mBound = true;
            this.mILocationServiceInterface = ILocationServiceInterface.Stub.asInterface(iBinder);
            if (this.mGetLocationOnConnection) {
                this.mGetLocationOnConnection = NetworkLocationProvider.DEBUG;
                run();
            }
        }

        @Override // android.content.ServiceConnection
        public void onServiceDisconnected(ComponentName componentName) {
            this.mBound = NetworkLocationProvider.DEBUG;
            this.mGetLocationOnConnection = NetworkLocationProvider.DEBUG;
            reload();
        }

        @Override // com.oculus.aidl.ILocationCallback
        public void report(final Location location) {
            if (location != null) {
                this.mHandler.post(new Runnable() { // from class: com.oculus.location.geocoder.NetworkLocationProvider.ThreadHelper.1
                    @Override // java.lang.Runnable
                    public void run() {
                        NetworkLocationProvider.this.reportLocation(location);
                    }
                });
            }
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void connectToLocationService() {
            try {
                Intent intent = new Intent();
                intent.setComponent(new ComponentName("com.oculus.ocms", LOCATION_SERVICE_CLASS));
                this.mContext.bindService(intent, this, 1);
            } catch (Exception e) {
                Log.e(NetworkLocationProvider.TAG, "Error: " + e.getLocalizedMessage());
            }
        }

        private void reload() {
            disable();
            enable();
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void disable() {
            ScheduledThreadPoolExecutor scheduledThreadPoolExecutor = this.mExecutor;
            if (scheduledThreadPoolExecutor != null) {
                scheduledThreadPoolExecutor.shutdownNow();
            }
            try {
                if (this.mEnabled.compareAndSet(true, NetworkLocationProvider.DEBUG)) {
                    this.mContext.unbindService(this);
                }
            } catch (Exception e) {
                Log.e(NetworkLocationProvider.TAG, "Error: " + e.getLocalizedMessage());
            }
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void setTime(long j) {
            this.mTime = j;
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void setOcmsRequestType(int i) {
            this.mOcmsRequestType = i;
        }

        private void reset() {
            ScheduledThreadPoolExecutor scheduledThreadPoolExecutor = this.mExecutor;
            if (scheduledThreadPoolExecutor != null) {
                scheduledThreadPoolExecutor.shutdownNow();
                this.mExecutor = null;
            }
            this.mExecutor = new ScheduledThreadPoolExecutor(1);
            this.mExecutor.scheduleAtFixedRate(this, 0L, this.mTime, TimeUnit.MILLISECONDS);
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void enable() {
            if (this.mEnabled.compareAndSet(NetworkLocationProvider.DEBUG, true)) {
                connectToLocationService();
            }
            reset();
        }

        @Override // java.lang.Runnable
        public void run() {
            if (this.mBound) {
                ILocationServiceInterface iLocationServiceInterface = this.mILocationServiceInterface;
                if (iLocationServiceInterface != null) {
                    try {
                        iLocationServiceInterface.getLocationByType(this, this.mOcmsRequestType);
                        return;
                    } catch (Exception e) {
                        Log.e(NetworkLocationProvider.TAG, "onServiceConnected: Exception = " + e.getLocalizedMessage());
                        return;
                    }
                }
                return;
            }
            this.mGetLocationOnConnection = true;
            this.mHandler.postDelayed(new Runnable() { // from class: com.oculus.location.geocoder.NetworkLocationProvider.ThreadHelper.2
                @Override // java.lang.Runnable
                public void run() {
                    ThreadHelper.this.connectToLocationService();
                }
            }, 5000L);
        }
    }
}
