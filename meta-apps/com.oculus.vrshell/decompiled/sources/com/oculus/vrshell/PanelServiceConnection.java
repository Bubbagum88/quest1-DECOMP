package com.oculus.vrshell;

import android.content.ComponentName;
import android.content.Context;
import android.content.ServiceConnection;
import android.os.Bundle;
import android.os.IBinder;
import android.os.Messenger;
import android.util.Log;
import android.view.Surface;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.securityutil.PanelVerifier;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.vrshell.PanelAppConnection;
import com.oculus.vrshell.config.PanelAppConfiguration;
import java.util.HashMap;
import java.util.Locale;

/* loaded from: classes.dex */
public class PanelServiceConnection extends PanelAppConnection implements ServiceConnection {
    private static final String TAG = LoggingUtil.tag(PanelServiceConnection.class);
    private final String mPackageName;
    private Messenger mServiceMessenger;

    PanelServiceConnection(UnifiedTelemetryLogger unifiedTelemetryLogger, PanelVerifier panelVerifier, int i, String str, Surface surface, HashMap map, PanelAppConfiguration panelAppConfiguration, int i2, Bundle bundle, Context context, IBinder iBinder, PanelAppConnection.PanelAppConnectionListener panelAppConnectionListener) {
        super(unifiedTelemetryLogger, panelVerifier, i, surface, map, panelAppConfiguration, i2, bundle, context, iBinder, panelAppConnectionListener);
        this.mServiceMessenger = null;
        this.mPackageName = str;
    }

    @Override // android.content.ServiceConnection
    public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
        boolean z = true;
        Log.d(TAG, String.format("onSeviceConnected - component name (%s), panel app id (%d)", String.valueOf(componentName), Integer.valueOf(this.mPanelAppId)));
        if (this.mListener != null) {
            this.mListener.onServiceConnected(componentName);
        }
        if (this.mAppConfig.isWellKnownPanelType) {
            String strVerifyFirstPartyUID = verifyFirstPartyUID(this.mAppConfig.packageUid);
            if (strVerifyFirstPartyUID != null) {
                Log.i(TAG, "verifyFirstPartyUID Failure:  " + strVerifyFirstPartyUID);
            }
            if (strVerifyFirstPartyUID != null) {
                z = false;
            }
        }
        if (z) {
            this.mServiceMessenger = new Messenger(iBinder);
            sendPanelConnectionMessages(this.mServiceMessenger);
            if (this.mAppConfig.needsActivityToken) {
                sendActivityToken(this.mServiceMessenger);
                return;
            }
            return;
        }
        Log.e(TAG, "Disconnecting unverified panel service.");
        onServiceDisconnected(componentName);
    }

    @Override // android.content.ServiceConnection
    public void onServiceDisconnected(ComponentName componentName) {
        Log.d(TAG, String.format(Locale.ROOT, "onSeviceDisconnected - component name (%s), panel app id (%d)", String.valueOf(componentName), Integer.valueOf(this.mPanelAppId)));
        this.mServiceMessenger = null;
        if (this.mListener != null) {
            this.mListener.onServiceDisconnected(this.mPanelAppId);
        }
    }

    @Override // com.oculus.vrshell.PanelAppConnection
    public final String getPackageName() {
        return this.mPackageName;
    }
}
