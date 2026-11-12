package com.oculus.ocms.locationservices;

import android.content.ComponentName;
import android.content.Context;
import android.content.ServiceConnection;
import android.location.Location;
import android.os.IBinder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.aidl.ILocationCallback;
import com.oculus.aidl.ILocationServiceInterface;
import com.oculus.common.build.BuildConstants;
import java.util.concurrent.CountDownLatch;
import javax.annotation.Nullable;
import kotlin.C0LP;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LocationRequestHelper implements ServiceConnection {
    public static final long LOCATION_FETCH_TIMEOUT = 30;
    public static final String LOCATION_SERVICE_CLASS = "com.oculus.ocms.locationservices.LocationService";
    public static final long LOCATION_SERVICE_CONNECT_TIMEOUT = 15;
    public static final String OCMS_PACKAGE = "com.oculus.ocms";
    public static final String TAG = "LocationRequestHelper";
    public final Context mAppContext;

    @Nullable
    public CountDownLatch mConnectionLatch;

    @Nullable
    public ILocationServiceInterface mILocationServiceInterface;
    public String mOutput = "";

    @Nullable
    public CountDownLatch mResultLatch;

    public class LocationCallback extends ILocationCallback.Stub {
        public LocationCallback() {
        }

        @Override // com.oculus.aidl.ILocationCallback
        public final void report(Location location) {
            if (BuildConstants.DEBUG) {
                C0LP.A0D(location, LocationRequestHelper.TAG, "report: location = %s");
            }
            LocationRequestHelper.this.mOutput = String.valueOf(location);
            CountDownLatch countDownLatch = LocationRequestHelper.this.mResultLatch;
            if (countDownLatch != null) {
                countDownLatch.countDown();
            }
        }
    }

    @Override // android.content.ServiceConnection
    public final void onServiceDisconnected(@Nullable ComponentName componentName) {
        this.mILocationServiceInterface = null;
    }

    public static class Result {
        public final String error;
        public final String output;
        public final boolean success;

        public Result(String str, String str2, boolean z) {
            this.success = z;
            this.output = str;
            this.error = str2;
        }
    }

    @Override // android.content.ServiceConnection
    public final void onServiceConnected(@Nullable ComponentName componentName, @Nullable IBinder iBinder) {
        if (iBinder != null) {
            this.mILocationServiceInterface = ILocationServiceInterface.Stub.asInterface(iBinder);
        }
        CountDownLatch countDownLatch = this.mConnectionLatch;
        if (countDownLatch != null) {
            countDownLatch.countDown();
        }
    }

    public LocationRequestHelper(Context context) {
        this.mAppContext = context;
    }
}
