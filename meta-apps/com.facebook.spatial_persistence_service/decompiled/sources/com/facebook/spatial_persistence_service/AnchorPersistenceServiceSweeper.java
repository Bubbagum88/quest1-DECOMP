package com.facebook.spatial_persistence_service;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.util.Log;

/* loaded from: classes.dex */
public class AnchorPersistenceServiceSweeper extends BroadcastReceiver {
    private static final String ACTION_NAME = "android.intent.action.PACKAGE_FULLY_REMOVED";
    private static final String TAG = AnchorPersistenceServiceSweeper.class.getSimpleName();

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        if (!ACTION_NAME.equals(intent.getAction())) {
            Log.d(TAG, String.format("Ignoring %s intent.", intent.getAction()));
            return;
        }
        String packageName = intent.getData().getEncodedSchemeSpecificPart();
        String filesDir = context.getApplicationContext().getFilesDir().getAbsolutePath();
        Log.i(TAG, String.format("PACKAGE_FULLY_REMOVED intent received for %s.", packageName));
        SweeperUtils.deletePackageData(filesDir, packageName, SweeperUtils.isAnchorDbEnabled(context));
    }
}
