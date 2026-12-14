package com.oculus.trackingserviceclient;

import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.util.Log;
import com.oculus.trackingserviceclient.ITrackingServiceConnection;
import com.oculus.vrapi.ITrackingService;
import com.oculus.vrapi.ITrackingServiceClient;
import java.util.Hashtable;

/* loaded from: classes.dex */
public class TrackingServiceClient {
    private static final String FEATURE_STANDALONE_VR = "oculus.hardware.standalone_vr";
    private static final String TAG = "TrackingServiceClient2";
    private static Context mContext = null;
    private static final Hashtable<Long, IConnectedRemote> mConnectedRemotes = new Hashtable<>();
    private static ITrackingServiceConnection mConnection = null;
    private static IConnectedRemoteFactory mRemoteFactory = null;
    private static ITrackingServiceConnection.IDisconnectCallback mClientDisconnectCallback = new ITrackingServiceConnection.IDisconnectCallback() { // from class: com.oculus.trackingserviceclient.TrackingServiceClient.1
        @Override // com.oculus.trackingserviceclient.ITrackingServiceConnection.IDisconnectCallback
        public void onDisconnect() {
            TrackingServiceClient.clearRemotes();
        }
    };
    private static int mClientTrackingModeFlags = 0;
    private static ITrackingServiceClient mClient = new ITrackingServiceClient.Stub() { // from class: com.oculus.trackingserviceclient.TrackingServiceClient.2
        @Override // com.oculus.vrapi.ITrackingServiceClient
        public int getTrackingModeFlags() {
            return TrackingServiceClient.mClientTrackingModeFlags;
        }

        @Override // com.oculus.vrapi.ITrackingServiceClient
        public void onButtonDown(long deviceIdentifier, int buttonData) {
            synchronized (TrackingServiceClient.mConnectedRemotes) {
                IConnectedRemote connectedRemote = (IConnectedRemote) TrackingServiceClient.mConnectedRemotes.get(Long.valueOf(deviceIdentifier));
                if (connectedRemote == null) {
                    if (TrackingServiceClient.mRemoteFactory != null) {
                        Log.e(TrackingServiceClient.TAG, "Received button event for remote " + Long.toHexString(deviceIdentifier) + " which is not registered");
                        StringBuilder sb = new StringBuilder();
                        sb.append("Registered remotes are: ");
                        sb.append(TrackingServiceClient.mConnectedRemotes);
                        Log.d(TrackingServiceClient.TAG, sb.toString());
                    }
                } else {
                    connectedRemote.onButtonDownEvent(buttonData);
                }
            }
        }

        @Override // com.oculus.vrapi.ITrackingServiceClient
        public void onRemoteConnected(long deviceIdentifier) {
            synchronized (TrackingServiceClient.mConnectedRemotes) {
                IConnectedRemote connectedRemote = (IConnectedRemote) TrackingServiceClient.mConnectedRemotes.get(Long.valueOf(deviceIdentifier));
                if (connectedRemote != null || TrackingServiceClient.mRemoteFactory == null) {
                    if (TrackingServiceClient.mRemoteFactory != null) {
                        Log.e(TrackingServiceClient.TAG, "Received notification of connection for remote " + Long.toHexString(deviceIdentifier) + " that is already registered ");
                    }
                } else {
                    TouchRange outTouchRange = new TouchRange();
                    ModelIdWrapper outModelId = new ModelIdWrapper();
                    if (TrackingServiceClient.nativeSetRemoteConnected(deviceIdentifier, outTouchRange, outModelId)) {
                        IConnectedRemote connectedRemote2 = TrackingServiceClient.mRemoteFactory.createConnectedRemote(TrackingServiceClient.mContext, deviceIdentifier, outTouchRange.Width, outTouchRange.Height, outModelId.ModelId);
                        TrackingServiceClient.mConnectedRemotes.put(Long.valueOf(deviceIdentifier), connectedRemote2);
                    } else {
                        Log.e(TrackingServiceClient.TAG, "Failed to initialize remote " + Long.toHexString(deviceIdentifier));
                    }
                }
            }
        }

        @Override // com.oculus.vrapi.ITrackingServiceClient
        public void onRemoteDisconnected(long deviceIdentifier) {
            synchronized (TrackingServiceClient.mConnectedRemotes) {
                IConnectedRemote connectedRemote = (IConnectedRemote) TrackingServiceClient.mConnectedRemotes.remove(Long.valueOf(deviceIdentifier));
                if (connectedRemote == null) {
                    if (TrackingServiceClient.mRemoteFactory != null) {
                        Log.e(TrackingServiceClient.TAG, "Received notification of disconnect for unknown remote " + Long.toHexString(deviceIdentifier));
                    }
                } else {
                    connectedRemote.destroy();
                }
            }
        }
    };

    public static native boolean nativeSetRemoteConnected(long j, TouchRange touchRange, ModelIdWrapper modelIdWrapper);

    public static native void nativeSetRemoteDisconnected(long j);

    public static native void nativeSetTrackingServiceInterface(ITrackingService iTrackingService, int i);

    static class TouchRange {
        public int Height;
        public int Width;

        TouchRange() {
        }

        public void setValues(int width, int height) {
            this.Width = width;
            this.Height = height;
        }
    }

    static class ModelIdWrapper {
        public int ModelId;

        ModelIdWrapper() {
        }

        public void setValue(int modelId) {
            this.ModelId = modelId;
        }
    }

    public static int getTrackingSocketFileDescriptor() {
        return mConnection.getTrackingSocketFd();
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static boolean onInitialize(Context context, IConnectedRemoteFactory iConnectedRemoteFactory) {
        String str = TAG;
        mContext = context;
        mRemoteFactory = iConnectedRemoteFactory;
        boolean z = false;
        boolean z2 = false;
        try {
            Bundle bundle = context.getPackageManager().getApplicationInfo(context.getPackageName(), 128).metaData;
            if (bundle == null) {
                Log.w(TAG, "No package metadata available for " + context.getPackageName());
                str = str;
            } else {
                z = bundle.getBoolean("com.oculus.tracking_service.request_secure_tracking");
                boolean z3 = bundle.getBoolean("com.oculus.tracking_service.request_audit_secure_tracking");
                z2 = z3;
                str = z3;
            }
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(str, "Failed to find package: " + e.getMessage());
        }
        int i = 0;
        if (z) {
            ITrackingServiceClient iTrackingServiceClient = mClient;
            i = 0 | 1;
        }
        if (z2) {
            ITrackingServiceClient iTrackingServiceClient2 = mClient;
            i |= 2;
        }
        mClientTrackingModeFlags = i;
        if (context.getPackageManager().hasSystemFeature(FEATURE_STANDALONE_VR)) {
            mConnection = new TrackingServiceConnectionNative(mClientDisconnectCallback, mClient);
            return true;
        }
        mConnection = new TrackingServiceConnectionGear(context, mClientDisconnectCallback, mClient);
        return true;
    }

    public static void onShutdown() {
        mConnection.close();
        mConnection = null;
    }

    public static boolean onClientConnect() {
        return mConnection.onClientConnect();
    }

    public static void onClientDisconnect() {
        mConnection.onClientDisconnect();
    }

    public static void onRemoteTouch(long deviceIdentifier, int touchState, int touchX, int touchY) {
        synchronized (mConnectedRemotes) {
            IConnectedRemote connectedRemote = mConnectedRemotes.get(Long.valueOf(deviceIdentifier));
            if (connectedRemote != null) {
                connectedRemote.onTouch(touchState, touchX, touchY);
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void clearRemotes() {
        synchronized (mConnectedRemotes) {
            for (IConnectedRemote connectedRemote : mConnectedRemotes.values()) {
                connectedRemote.destroy();
            }
            mConnectedRemotes.clear();
        }
    }
}
