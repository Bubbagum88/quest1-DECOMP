package com.oculus.os;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.os.RemoteException;
import android.util.Log;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import oculus.internal.vrsrewind.IVrsRewindCollectionService;
import oculus.internal.vrsrewind.IVrsRewindCollectionUploadCallback;

/* loaded from: classes.dex */
public class VrsRewindCollectionService {
    private static final String SERVICE_COMPONENT = "com.oculus.vrsrewindservice.VrsRewindCollectionService";
    private static final long SERVICE_CONNECT_TIMEOUT = 5;
    private static final String SERVICE_PACKAGE = "com.oculus.vrsrewindservice";
    private static final String TAG = VrsRewindCollectionService.class.getSimpleName();
    private RemoteServiceConnection mConnection;
    private Context mContext;
    private IVrsRewindCollectionService mService = null;

    public VrsRewindCollectionService(Context context) {
        this.mContext = context;
    }

    public String startRecording(VrsRewindRecordingSettings vrsRewindRecordingSettings) throws RemoteException, InterruptedException {
        ensureServiceConnected();
        return this.mService.startRecording(vrsRewindRecordingSettings);
    }

    public boolean stopRecording(String str) throws RemoteException, InterruptedException {
        ensureServiceConnected();
        return this.mService.stopRecording(str);
    }

    public boolean removeRecording(String str) throws RemoteException, InterruptedException {
        ensureServiceConnected();
        return this.mService.removeRecording(str);
    }

    public void uploadRecording(String str, VrsRewindRecordingMetadata vrsRewindRecordingMetadata, String str2, final VrsRewindCollectionUploadCallback vrsRewindCollectionUploadCallback) throws RemoteException, InterruptedException {
        ensureServiceConnected();
        this.mService.uploadRecording(str, vrsRewindRecordingMetadata, str2, new IVrsRewindCollectionUploadCallback.Stub() { // from class: com.oculus.os.VrsRewindCollectionService.1
            @Override // oculus.internal.vrsrewind.IVrsRewindCollectionUploadCallback
            public void onChunkUploaded(String str3, int i, int i2) {
                vrsRewindCollectionUploadCallback.onChunkUploaded(str3, i, i2);
            }
        });
    }

    class RemoteServiceConnection implements ServiceConnection {
        private CountDownLatch mLatch = new CountDownLatch(1);

        public RemoteServiceConnection() {
        }

        @Override // android.content.ServiceConnection
        public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
            VrsRewindCollectionService.this.mService = IVrsRewindCollectionService.Stub.asInterface(iBinder);
            Log.d(VrsRewindCollectionService.TAG, "VrsRewindCollection service has connected");
            this.mLatch.countDown();
        }

        @Override // android.content.ServiceConnection
        public void onServiceDisconnected(ComponentName componentName) {
            VrsRewindCollectionService.this.mService = null;
            Log.e(VrsRewindCollectionService.TAG, "VrsRewindCollection service has unexpectedly disconnected, unbound");
        }

        public void waitForServiceConnection() throws InterruptedException {
            this.mLatch.await(VrsRewindCollectionService.SERVICE_CONNECT_TIMEOUT, TimeUnit.SECONDS);
        }
    }

    private void ensureServiceConnected() throws RemoteException, InterruptedException {
        IVrsRewindCollectionService iVrsRewindCollectionService = this.mService;
        if (iVrsRewindCollectionService != null && iVrsRewindCollectionService.asBinder().isBinderAlive()) {
            return;
        }
        this.mConnection = new RemoteServiceConnection();
        this.mContext.bindService(getServiceIntent(), this.mConnection, 1);
        this.mConnection.waitForServiceConnection();
    }

    private static Intent getServiceIntent() {
        Intent intent = new Intent();
        intent.setComponent(new ComponentName(SERVICE_PACKAGE, SERVICE_COMPONENT));
        return intent;
    }
}
