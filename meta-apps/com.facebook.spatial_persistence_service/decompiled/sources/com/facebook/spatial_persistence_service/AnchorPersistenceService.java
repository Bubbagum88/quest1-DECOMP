package com.facebook.spatial_persistence_service;

import android.app.IntentService;
import android.content.Context;
import android.content.Intent;
import android.util.Log;
import androidx.annotation.Nullable;

/* loaded from: classes.dex */
public class AnchorPersistenceService extends IntentService {
    private static final String TAG = AnchorPersistenceService.class.getSimpleName();

    @Nullable
    private Boolean isSpsDurable;
    private final AnchorPersistenceServiceHelper serviceHelper;

    public AnchorPersistenceService() {
        super("AnchorPersistenceService");
        this.isSpsDurable = null;
        this.serviceHelper = new AnchorPersistenceServiceHelper(this);
    }

    public static String[] getPackageRequestedFeatures(Context ctx, String packageName) {
        return AnchorPersistenceServiceHelper.getPackageRequestedFeatures(ctx, packageName);
    }

    public static String[] getPackageRequestedPermissions(Context ctx, String packageName) {
        return AnchorPersistenceServiceHelper.getPackageRequestedPermissions(ctx, packageName);
    }

    @Override // android.app.IntentService, android.app.Service
    public void onCreate() {
        Log.i(TAG, "onCreate()");
        this.serviceHelper.startForeground();
        if (!isSpsDurable().booleanValue()) {
            Log.i(TAG, "Legacy (ephemeral) SPS is requested.");
            this.serviceHelper.registerDumpService();
        }
        super.onCreate();
    }

    @Override // android.app.IntentService, android.app.Service
    public void onDestroy() {
        Log.i(TAG, "onDestroy()");
        super.onDestroy();
    }

    @Override // android.app.IntentService
    protected void onHandleIntent(Intent intent) {
        Log.i(TAG, "onHandleIntent() " + intent.toString());
        this.serviceHelper.runNativeService();
        if (isSpsDurable().booleanValue()) {
            Log.i(TAG, "Use Durable SPS: restarts Durable SPS if necessary");
        } else {
            SweeperUtils.checkAndClean(getApplicationContext(), this.serviceHelper.getFilesDir());
        }
    }

    private Boolean isSpsDurable() {
        if (this.isSpsDurable == null) {
            boolean isSpsDurableGk = GatekeeperFetcher.getBoolean(this, AnchorPersistenceServiceHelper.GK_SPS_DURABLE);
            this.isSpsDurable = Boolean.valueOf(AnchorSystemProperties.getBoolean(AnchorPersistenceServiceHelper.SYSPROP_SPS_DURABLE, isSpsDurableGk));
        }
        return this.isSpsDurable;
    }
}
