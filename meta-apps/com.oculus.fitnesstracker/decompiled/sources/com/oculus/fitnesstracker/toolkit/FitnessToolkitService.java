package com.oculus.fitnesstracker.toolkit;

import android.app.Service;
import android.content.ContentProviderClient;
import android.content.Context;
import android.content.Intent;
import android.database.Cursor;
import android.os.IBinder;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import com.oculus.fitnesstracker.database.FitnessTrackerMoveContract;
import com.oculus.fitnesstracker.provider.FitnessDataContract;
import com.oculus.fitnesstracker.toolkit.FitnessToolkitTypes;

/* loaded from: classes.dex */
public class FitnessToolkitService extends Service {
    public static final String TAG = "FitnessToolkitService";
    public static FitnessToolkitDataAPI mFitnessToolkitDataAPI;

    public static native void nativeInit(Context context, FitnessToolkitService fitnessToolkitService);

    public static native void nativeShutdown();

    static {
        System.loadLibrary("fitnesstoolkitservice");
    }

    private FitnessToolkitTypes.FitnessRealtimeDataResponse readFromContentProvider(Context context) {
        FitnessToolkitTypes.FitnessRealtimeDataResponse fitnessRealtimeDataResponse = new FitnessToolkitTypes.FitnessRealtimeDataResponse(-1.0d, -1.0d);
        ContentProviderClient acquireContentProviderClient = context.getContentResolver().acquireContentProviderClient(FitnessDataContract.AUTHORITY);
        if (acquireContentProviderClient == null) {
            Log.w(TAG, "Could not acquire FitnessDataProvider client. Returning an invalid response.");
            return fitnessRealtimeDataResponse;
        }
        try {
            try {
                Cursor query = acquireContentProviderClient.query(FitnessDataContract.uriForDailySummaryStats(), null, null, null, null, null);
                if (query != null && query.moveToFirst()) {
                    double d = query.getDouble(query.getColumnIndex(FitnessTrackerMoveContract.Days.ACTIVE_TIME));
                    double d2 = query.getDouble(query.getColumnIndex("calories"));
                    fitnessRealtimeDataResponse.activeTime = d;
                    fitnessRealtimeDataResponse.calories = d2;
                    query.close();
                }
            } catch (RemoteException e) {
                Log.e(TAG, "Error fetching data from FitnessDataProvider", e);
            }
            return fitnessRealtimeDataResponse;
        } finally {
            acquireContentProviderClient.close();
        }
    }

    public FitnessToolkitTypes.FitnessRealtimeDataResponse getAggregatedFitnessDataBetweenDatestrings(String str, String str2, String str3) {
        return mFitnessToolkitDataAPI.getAggregatedFitnessDataBetweenDatestrings(str, str2, str3);
    }

    public FitnessToolkitTypes.FitnessRealtimeDataResponse getAggregatedFitnessDataBetweenTimestamps(long j, long j2, String str) {
        return mFitnessToolkitDataAPI.getAggregatedFitnessDataBetweenTimestamps(j, j2, str);
    }

    public FitnessToolkitTypes.FitnessUserGoalsResponse getFitnessUserGoalsWithDatestring(String str) {
        return mFitnessToolkitDataAPI.getFitnessUserGoalsWithDatestring(str);
    }

    public FitnessToolkitTypes.FitnessUserGoalsResponse getFitnessUserGoalsWithTimestamp(long j) {
        return mFitnessToolkitDataAPI.getFitnessUserGoalsWithTimestamp(j);
    }

    private boolean isServiceAllowed() {
        return DeviceConfigHolder.getInstanceWithDefaultSubscribe(this).internalGetBoolean(FitnessToolkitConstants.FITNESS_TOOLKIT_SERVICE_ENABLED);
    }

    public FitnessToolkitTypes.FitnessRealtimeDataResponse fetchFitnessData() {
        return readFromContentProvider(getBaseContext());
    }

    @Override // android.app.Service
    public void onCreate() {
        super.onCreate();
        nativeInit(getBaseContext(), this);
        mFitnessToolkitDataAPI = FitnessToolkitDataAPI.getInstance(getBaseContext());
    }

    @Override // android.app.Service
    public void onDestroy() {
        super.onDestroy();
        nativeShutdown();
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        if (isServiceAllowed()) {
            return 2;
        }
        stopSelf();
        return 2;
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        return null;
    }

    public void stopFitnessToolkitService() {
        stopSelf();
    }
}
