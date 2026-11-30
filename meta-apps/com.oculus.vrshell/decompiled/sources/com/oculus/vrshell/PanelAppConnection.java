package com.oculus.vrshell;

import android.content.ComponentName;
import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.os.Handler;
import android.os.IBinder;
import android.os.Looper;
import android.os.Message;
import android.os.Messenger;
import android.os.ParcelFileDescriptor;
import android.os.RemoteException;
import android.util.Log;
import android.view.Surface;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.securityutil.PanelVerifier;
import com.oculus.common.securityutil.SigCertVerifier;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.vrshell.config.PanelAppConfiguration;
import java.io.IOException;
import java.util.Collections;
import java.util.HashMap;
import java.util.Locale;

/* loaded from: classes.dex */
public abstract class PanelAppConnection {
    static final String TAG = LoggingUtil.tag(PanelAppConnection.class);
    private final IBinder mActivityToken;
    protected final PanelAppConfiguration mAppConfig;
    private final PanelVerifier mFirstPartyVerifier;
    private final Handler mHandler = new Handler(Looper.getMainLooper());
    protected final PanelAppConnectionListener mListener;
    private final HashMap mMultiSurface;
    protected final int mPanelAppId;
    private final Bundle mPanelBundle;
    final ParcelFileDescriptor mPanelServicePFD;
    private final Surface mPanelSurface;
    private final int mSystemUid;
    private final UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    public interface PanelAppConnectionListener {
        void onServiceConnected(ComponentName componentName);

        void onServiceDisconnected(int i);
    }

    public abstract String getPackageName();

    public PanelAppConnection(UnifiedTelemetryLogger unifiedTelemetryLogger, PanelVerifier panelVerifier, int i, Surface surface, HashMap map, PanelAppConfiguration panelAppConfiguration, int i2, Bundle bundle, Context context, IBinder iBinder, PanelAppConnectionListener panelAppConnectionListener) {
        this.mUnifiedTelemetryLogger = unifiedTelemetryLogger;
        this.mFirstPartyVerifier = panelVerifier;
        this.mPanelAppId = i;
        this.mPanelSurface = surface;
        this.mMultiSurface = map;
        this.mAppConfig = panelAppConfiguration;
        this.mPanelBundle = bundle;
        this.mListener = panelAppConnectionListener;
        this.mActivityToken = iBinder;
        this.mPanelServicePFD = ParcelFileDescriptor.adoptFd(i2);
        this.mSystemUid = getSystemProcessUidForCurrentUser(context);
    }

    public final String verifyFirstPartyUID(int i) {
        if (i == this.mSystemUid) {
            Log.i(TAG, "Panel app running with system privileges, allowing.");
            return null;
        }
        SigCertVerifier.SigCertInfo sigCertInfoCheckApkSignature = this.mFirstPartyVerifier.checkApkSignature(i);
        String str = (String) Collections.min(sigCertInfoCheckApkSignature.mPackageNames);
        Log.i(TAG, String.format(Locale.ROOT, "verifyFirstPartyUID(Debug Signatures=%s, uid=%d) => apkSignatureResult=%s", Boolean.toString(this.mFirstPartyVerifier.mAreDebugSignaturesEnabled), Integer.valueOf(i), sigCertInfoCheckApkSignature));
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_server_auth");
        analyticsEvent.setExtra("package_name", str);
        analyticsEvent.setExtra("first_party_trusted", Boolean.valueOf(sigCertInfoCheckApkSignature.mIsTrusted));
        analyticsEvent.setExtra("developer_build", Boolean.valueOf(this.mFirstPartyVerifier.mAreDebugSignaturesEnabled));
        if (!sigCertInfoCheckApkSignature.mIsTrusted) {
            analyticsEvent.setExtra("apk_signature", sigCertInfoCheckApkSignature.toString());
        }
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
        if (sigCertInfoCheckApkSignature.mIsTrusted) {
            return null;
        }
        return String.format(Locale.ROOT, "Expected APK '%s' to be signed with trusted certificate; failing authentication.", str);
    }

    private static int getSystemProcessUidForCurrentUser(Context context) throws PackageManager.NameNotFoundException {
        int i = 1000;
        try {
            PackageInfo packageInfo = context.getPackageManager().getPackageInfo("android", 128);
            if (packageInfo != null && packageInfo.applicationInfo != null) {
                i = packageInfo.applicationInfo.uid;
            }
        } catch (PackageManager.NameNotFoundException e) {
            Log.w(TAG, "getSystemProcessUidForCurrentUser: getPackageInfo failed: ", e);
        }
        Log.d(TAG, "getSystemProcessUidForCurrentUser: 'android' systemUid = " + i);
        return i;
    }

    protected final void sendPanelConnectionMessages(Messenger messenger) throws RemoteException {
        Message messageObtain = Message.obtain(null, 2, 0, 0);
        Bundle bundle = new Bundle();
        bundle.putParcelable("panelServicePFD", this.mPanelServicePFD);
        bundle.putParcelable("panelSurface", this.mPanelSurface);
        HashMap map = this.mMultiSurface;
        if (map != null) {
            for (Object obj : map.keySet()) {
                bundle.putParcelable("panelSurface:" + ((String) obj), (Surface) this.mMultiSurface.get(obj));
            }
        }
        bundle.putParcelable("panelBundle", this.mPanelBundle);
        messageObtain.setData(bundle);
        try {
            messenger.send(messageObtain);
        } catch (RemoteException | RuntimeException e) {
            Log.e(TAG, "Error sending message to service.", e);
        }
        this.mHandler.post(new Runnable() { // from class: com.oculus.vrshell.PanelAppConnection.1
            @Override // java.lang.Runnable
            public final void run() throws IOException {
                try {
                    PanelAppConnection.this.mPanelServicePFD.close();
                } catch (IOException e2) {
                    Log.e(PanelAppConnection.TAG, "Failure to close panel service file descriptor ", e2);
                }
            }
        });
    }

    protected final void sendActivityToken(Messenger messenger) throws RemoteException {
        Message messageObtain = Message.obtain(null, 3, 0, 0);
        Bundle bundle = new Bundle();
        bundle.putBinder("panelToken", this.mActivityToken);
        messageObtain.setData(bundle);
        try {
            messenger.send(messageObtain);
        } catch (RemoteException e) {
            Log.e(TAG, "Error sending message to service.", e);
        }
    }
}
