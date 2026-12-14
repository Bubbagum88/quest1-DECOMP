package oculus.internal;

import android.content.ComponentName;
import android.content.Context;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.aui4a.IAui4AllService;
import java.util.List;
import oculus.internal.IAui4AManager;

/* loaded from: classes.dex */
public class Aui4AManagerServiceImpl extends IAui4AManager.Stub {
    private static final String AUI4ALL_SERVICE_IMPL_CLS = "com.oculus.aui4a.Aui4AllService";
    private static final String AUI4ALL_SERVICE_IMPL_PKG = "com.oculus.aui4a";
    private static final boolean DEBUG = false;
    public static final String SERVICE_NAME = "aui4amanager";
    private static final String TAG = "Aui4AManagerService";
    private static final int TIMEOUT_MS = 5000;
    private ServiceConnection mAUI4AllConnection = new ServiceConnection() { // from class: oculus.internal.Aui4AManagerServiceImpl.1
        @Override // android.content.ServiceConnection
        public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
            Aui4AManagerServiceImpl.this.mBoundToAUI4All = true;
            Aui4AManagerServiceImpl.this.mBoundService = IAui4AllService.Stub.asInterface(iBinder);
            Aui4AManagerServiceImpl.this.sendAui4AConnectionInfoToAUI4All();
        }

        @Override // android.content.ServiceConnection
        public void onServiceDisconnected(ComponentName componentName) {
            Aui4AManagerServiceImpl.this.mBoundToAUI4All = false;
            Aui4AManagerServiceImpl.this.mBoundService = null;
            if (Aui4AManagerServiceImpl.this.hasAui4AConnectionAvailable()) {
                Log.e(Aui4AManagerServiceImpl.TAG, "AUI4All disconnected with Aui4A network info available. Restarting AUI4All service");
                Aui4AManagerServiceImpl.this.bindToAUI4All();
            }
        }
    };
    private List<String> mAui4ATcpConnectionAddresses;
    private boolean mAui4ATcpConnectionAvailable;
    private String mAui4ATcpConnectionNonce;
    private int mAui4ATcpConnectionPort;
    private IAui4AllService mBoundService;
    private boolean mBoundToAUI4All;
    private Context mContext;

    public Aui4AManagerServiceImpl(Context context) {
        this.mContext = context;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean hasAui4AConnectionAvailable() {
        return this.mAui4ATcpConnectionAvailable;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void bindToAUI4All() {
        ComponentName componentName = new ComponentName(AUI4ALL_SERVICE_IMPL_PKG, AUI4ALL_SERVICE_IMPL_CLS);
        android.content.Intent intent = new android.content.Intent();
        intent.setComponent(componentName);
        this.mContext.bindService(intent, this.mAUI4AllConnection, 1);
    }

    private void unBindFromAUI4All() {
        this.mContext.unbindService(this.mAUI4AllConnection);
        this.mBoundToAUI4All = false;
        this.mBoundService = null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void sendAui4AConnectionInfoToAUI4All() {
        List<String> list = this.mAui4ATcpConnectionAddresses;
        if (list != null && !list.isEmpty()) {
            try {
                this.mBoundService.setTcpConnection(this.mAui4ATcpConnectionNonce, this.mAui4ATcpConnectionPort, this.mAui4ATcpConnectionAddresses);
            } catch (RemoteException e) {
                Log.e(TAG, "Error from Aui4AllService creating TcpClient: " + e);
            }
        }
    }

    @Override // oculus.internal.IAui4AManager
    public void setAui4ATcpConnectionInfo(boolean z, String str, int i, List<String> list) {
        this.mAui4ATcpConnectionAvailable = z;
        this.mAui4ATcpConnectionNonce = str;
        this.mAui4ATcpConnectionPort = i;
        this.mAui4ATcpConnectionAddresses = list;
        if (hasAui4AConnectionAvailable()) {
            if (!this.mBoundToAUI4All) {
                bindToAUI4All();
                return;
            } else {
                sendAui4AConnectionInfoToAUI4All();
                return;
            }
        }
        if (this.mBoundToAUI4All) {
            unBindFromAUI4All();
        }
    }
}
