package com.facebook.spatial_persistence_service;

import android.app.Service;
import android.content.Context;
import android.content.Intent;
import android.os.IBinder;
import android.util.Log;
import androidx.annotation.Nullable;

/* loaded from: classes.dex */
public class AnchorPersistenceDurableService extends Service {
    private static final String TAG = AnchorPersistenceDurableService.class.getSimpleName();
    private final AnchorPersistenceServiceHelper serviceHelper = new AnchorPersistenceServiceHelper(this);

    public static String[] getPackageRequestedFeatures(Context ctx, String packageName) {
        return AnchorPersistenceServiceHelper.getPackageRequestedFeatures(ctx, packageName);
    }

    public static String[] getPackageRequestedPermissions(Context ctx, String packageName) {
        return AnchorPersistenceServiceHelper.getPackageRequestedPermissions(ctx, packageName);
    }

    @Override // android.app.Service
    public void onCreate() {
        Log.i(TAG, "onCreate()");
        this.serviceHelper.startForeground();
        this.serviceHelper.runNativeService();
        this.serviceHelper.registerDumpService();
        super.onCreate();
        Log.i(TAG, "onCreate(): finished");
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int flags, int startId) {
        Log.i(TAG, "onStartCommand()");
        return 1;
    }

    @Override // android.app.Service
    @Nullable
    public IBinder onBind(Intent intent) {
        Log.d(TAG, "onBind()");
        return null;
    }

    @Override // android.app.Service
    public void onDestroy() {
        Log.i(TAG, "onDestroy()");
        this.serviceHelper.shutdownNativeService();
        super.onDestroy();
    }
}
