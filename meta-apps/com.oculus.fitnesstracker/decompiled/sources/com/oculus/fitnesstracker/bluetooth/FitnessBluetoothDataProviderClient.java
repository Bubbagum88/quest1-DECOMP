package com.oculus.fitnesstracker.bluetooth;

import X.C0H2;
import android.content.ContentProviderClient;
import android.content.ContentResolver;
import android.content.Context;
import android.net.Uri;
import com.oculus.fitnesstracker.provider.FitnessDataContract;
import com.oculus.fitnesstracker.provider.FitnessDataConverter;

/* loaded from: classes2.dex */
public class FitnessBluetoothDataProviderClient {
    public static final String TAG = "FitnessBluetoothDataProviderClient";
    public static final Uri bluetothUri = FitnessDataContract.uriForBluetooth();
    public static FitnessBluetoothDataProviderClient sInstance;
    public final Context mContext;

    public synchronized FitnessBluetoothInfo readBluetoothInfo() {
        ContentResolver contentResolver = this.mContext.getContentResolver();
        Uri uri = bluetothUri;
        ContentProviderClient acquireUnstableContentProviderClient = contentResolver.acquireUnstableContentProviderClient(uri.getAuthority());
        try {
            if (acquireUnstableContentProviderClient != null) {
                try {
                    return FitnessDataConverter.getInfoForBluetooth(acquireUnstableContentProviderClient.query(uri, null, null, null, null));
                } catch (Exception e) {
                    C0H2.A03(TAG, "Failed due to exception", e);
                    acquireUnstableContentProviderClient.close();
                }
            }
            return null;
        } finally {
            acquireUnstableContentProviderClient.close();
        }
    }

    public static synchronized FitnessBluetoothDataProviderClient getInstance() {
        FitnessBluetoothDataProviderClient fitnessBluetoothDataProviderClient;
        synchronized (FitnessBluetoothDataProviderClient.class) {
            fitnessBluetoothDataProviderClient = sInstance;
        }
        return fitnessBluetoothDataProviderClient;
    }

    public static synchronized void init(Context context) {
        synchronized (FitnessBluetoothDataProviderClient.class) {
            if (sInstance == null) {
                sInstance = new FitnessBluetoothDataProviderClient(context);
            }
        }
    }

    public FitnessBluetoothDataProviderClient(Context context) {
        this.mContext = context.getApplicationContext();
    }
}
