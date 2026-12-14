package com.oculus.os;

import android.content.Context;
import android.os.IBinder;
import android.os.RemoteException;
import android.os.ServiceManager;
import android.util.Log;
import com.android.internal.annotations.VisibleForTesting;
import java.util.Collections;
import java.util.List;
import oculus.internal.IPrivacyIndicatorManagerService;

/* loaded from: classes.dex */
public class PrivacyIndicatorManager {
    public static final String ACTION_PRIVACY_INDICATORS_UPDATE = "com.oculus.intent.action.PRIVACY_INDICATORS_UPDATE";
    public static final String EXTRA_PRIVACY_INDICATORS = "privacyIndicators";
    public static final String PRIVACY_INDICATOR_SERVICE_NAME = "privacy_indicator_service";
    public static final String SERVICE_NAME = "privacy_indicator_manager";
    private static final String TAG = "PrivacyIndicatorManager";
    private IPrivacyIndicatorManagerService mService;

    public PrivacyIndicatorManager(Context context) {
        this(ServiceManager.getService(PRIVACY_INDICATOR_SERVICE_NAME));
    }

    @VisibleForTesting
    public PrivacyIndicatorManager(IBinder iBinder) {
        this.mService = IPrivacyIndicatorManagerService.Stub.asInterface(iBinder);
    }

    public List<PrivacyIndicatorInfo> getActivePrivacyIndicators() {
        IPrivacyIndicatorManagerService iPrivacyIndicatorManagerService = this.mService;
        if (iPrivacyIndicatorManagerService == null) {
            Log.e(TAG, "Not connected to service");
            return Collections.emptyList();
        }
        try {
            return iPrivacyIndicatorManagerService.getActivePrivacyIndicators();
        } catch (RemoteException e) {
            Log.e(TAG, "Error while trying to get list of active privacy indicators", e);
            throw e.rethrowFromSystemServer();
        }
    }
}
