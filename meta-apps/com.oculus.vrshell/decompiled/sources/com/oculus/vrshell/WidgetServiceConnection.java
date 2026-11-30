package com.oculus.vrshell;

import android.content.ComponentName;
import android.content.ServiceConnection;
import android.content.pm.PackageManager;
import android.graphics.Bitmap;
import android.os.Bundle;
import android.os.Handler;
import android.os.IBinder;
import android.os.Message;
import android.os.Messenger;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.securityutil.PanelVerifier;
import com.oculus.common.securityutil.SigCertVerifier;
import java.lang.ref.WeakReference;
import java.util.Collections;

/* loaded from: classes.dex */
public class WidgetServiceConnection implements ServiceConnection {
    static final String TAG = LoggingUtil.tag(WidgetServiceConnection.class);
    private final PanelVerifier mFirstPartyVerifier;
    final WidgetServiceConnectionListener mListener;
    private final PackageManager mPackageManager;
    private Messenger mServiceReplyChannel;
    private final int mWidgetId;
    private Messenger mServiceMessenger = null;
    private boolean mIsServiceBound = false;

    public enum WidgetPosition {
        TOP,
        BOTTOM,
        LEFT,
        RIGHT
    }

    public interface WidgetServiceConnectionListener {
        void onWidgetRefresh(int i, Bitmap bitmap, float f, float f2, float f3, float f4, WidgetPosition widgetPosition);

        void onWidgetServiceConnected(ComponentName componentName);

        void onWidgetServiceDisconnected(int i);
    }

    class IncomingHandler extends Handler {
        final WeakReference<WidgetServiceConnection> connectionWeakRef;

        IncomingHandler(WidgetServiceConnection widgetServiceConnection) {
            this.connectionWeakRef = new WeakReference<>(widgetServiceConnection);
        }

        @Override // android.os.Handler
        public final void handleMessage(Message message) throws NumberFormatException {
            if (message.what != 2) {
                super.handleMessage(message);
                return;
            }
            try {
                Bundle data = message.getData();
                WidgetServiceConnection.this.mListener.onWidgetRefresh(Integer.parseInt(data.getString("_oc_shell_widget_id")), (Bitmap) data.getParcelable("_oc_shell_widget_bitmap"), data.getFloat("_oc_shell_widget_offset_x", 0.0f), data.getFloat("_oc_shell_widget_offset_y", 0.0f), data.getFloat("_oc_shell_widget_offset_pitch", 0.0f), data.getFloat("_oc_shell_widget_offset_yaw", 0.0f), WidgetPosition.values()[data.getInt("_oc_shell_widget_position")]);
            } catch (Exception e) {
                Log.e(WidgetServiceConnection.TAG, "Error handling widget refresh:  " + e.toString());
            }
        }
    }

    WidgetServiceConnection(int i, WidgetServiceConnectionListener widgetServiceConnectionListener, PanelVerifier panelVerifier, PackageManager packageManager) {
        this.mServiceReplyChannel = null;
        this.mWidgetId = i;
        this.mListener = widgetServiceConnectionListener;
        this.mServiceReplyChannel = new Messenger(new IncomingHandler(this));
        this.mFirstPartyVerifier = panelVerifier;
        this.mPackageManager = packageManager;
    }

    @Override // android.content.ServiceConnection
    public void onServiceConnected(ComponentName componentName, IBinder iBinder) throws RemoteException {
        boolean z = false;
        Log.d(TAG, String.format("onServiceConnected - component name (%s), widget id (%d)", String.valueOf(componentName), Integer.valueOf(this.mWidgetId)));
        WidgetServiceConnectionListener widgetServiceConnectionListener = this.mListener;
        if (widgetServiceConnectionListener != null) {
            widgetServiceConnectionListener.onWidgetServiceConnected(componentName);
        }
        try {
            int i = this.mPackageManager.getPackageInfo(componentName.getPackageName(), 132).applicationInfo.uid;
            SigCertVerifier.SigCertInfo sigCertInfoCheckApkSignature = this.mFirstPartyVerifier.checkApkSignature(i);
            String str = (String) Collections.min(sigCertInfoCheckApkSignature.mPackageNames);
            Log.i(TAG, String.format("verifyFirstPartyUID(Debug Signatures=%s, uid=%d) => apkSignatureResult=%s", Boolean.toString(this.mFirstPartyVerifier.mAreDebugSignaturesEnabled), Integer.valueOf(i), sigCertInfoCheckApkSignature));
            String str2 = (sigCertInfoCheckApkSignature.mIsTrusted || i == 1000) ? null : String.format("Expected APK '%s' to be signed with trusted certificate; failing authentication.", str);
            if (str2 != null) {
                Log.i(TAG, "verifyFirstPartyUID Failure:  " + str2);
            } else {
                z = true;
            }
        } catch (PackageManager.NameNotFoundException e) {
            Log.i(TAG, "verifyFirstPartyUID Failure:  " + e);
        }
        if (z) {
            this.mServiceMessenger = new Messenger(iBinder);
            this.mIsServiceBound = true;
            if (this.mIsServiceBound) {
                Message messageObtain = Message.obtain((Handler) null, 1);
                Bundle bundle = new Bundle();
                bundle.putString("_oc_shell_widget_id", String.valueOf(this.mWidgetId));
                messageObtain.setData(bundle);
                try {
                    this.mServiceMessenger.send(messageObtain);
                } catch (Exception e2) {
                    Log.e(TAG, "Error sending create message to service.", e2);
                }
            }
            sendWidgetRefreshMessage();
            return;
        }
        Log.e(TAG, "Disconnecting unverified widget service.");
        onServiceDisconnected(componentName);
    }

    @Override // android.content.ServiceConnection
    public void onServiceDisconnected(ComponentName componentName) {
        Log.d(TAG, String.format("onServiceDisconnected - component name (%s), widget id (%d)", String.valueOf(componentName), Integer.valueOf(this.mWidgetId)));
        this.mServiceMessenger = null;
        this.mIsServiceBound = false;
        WidgetServiceConnectionListener widgetServiceConnectionListener = this.mListener;
        if (widgetServiceConnectionListener != null) {
            widgetServiceConnectionListener.onWidgetServiceDisconnected(this.mWidgetId);
        }
    }

    public final void sendWidgetRefreshMessage() throws RemoteException {
        if (this.mIsServiceBound) {
            Message messageObtain = Message.obtain((Handler) null, 2);
            Bundle bundle = new Bundle();
            bundle.putString("_oc_shell_widget_id", String.valueOf(this.mWidgetId));
            bundle.putBinder("_oc_shell_widget_reply_channel", this.mServiceReplyChannel.getBinder());
            messageObtain.setData(bundle);
            try {
                this.mServiceMessenger.send(messageObtain);
            } catch (Exception e) {
                Log.e(TAG, "Error sending refresh message to service.", e);
            }
        }
    }
}
