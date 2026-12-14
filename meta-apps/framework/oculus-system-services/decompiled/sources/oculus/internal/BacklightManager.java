package oculus.internal;

import android.os.IHwBinder;
import android.os.RemoteException;
import android.util.Log;
import java.util.NoSuchElementException;
import vendor.oculus.hardware.backlight.V1_0.IBacklight;

/* loaded from: classes.dex */
public class BacklightManager {
    private static final boolean DEBUG = false;
    private static final String TAG = "BacklightManager";
    private final BacklightClient mBacklightClient = new BacklightClient();

    private class BacklightClient implements IHwBinder.DeathRecipient {
        public IBacklight mService;

        private void connectService() {
            try {
                this.mService = IBacklight.getService();
                if (this.mService != null) {
                    this.mService.asBinder().unlinkToDeath(this);
                }
            } catch (RemoteException | NoSuchElementException e) {
                Log.d(BacklightManager.TAG, "Backlight Service not available");
            }
        }

        public BacklightClient() {
            connectService();
        }

        public boolean isConnected() {
            return this.mService != null;
        }

        public synchronized void serviceDied(long j) {
            Log.w(BacklightManager.TAG, "Backlight Service died, attempting to reconnect");
            connectService();
        }
    }

    public boolean isServiceConnected() {
        return this.mBacklightClient.isConnected();
    }

    public boolean getRolloffEn() {
        if (!this.mBacklightClient.isConnected()) {
            return false;
        }
        try {
            return this.mBacklightClient.mService.getRolloffEn();
        } catch (RemoteException e) {
            Log.e(TAG, "Failed to get rolloff enable status");
            return false;
        }
    }

    public int setRolloffEn(boolean z) {
        if (!this.mBacklightClient.isConnected()) {
            return -1;
        }
        try {
            return this.mBacklightClient.mService.setRolloffEn(z);
        } catch (RemoteException e) {
            Log.e(TAG, "Failed to set rolloff enable");
            return -1;
        }
    }

    public int toggleRolloffEn() {
        return setRolloffEn(!getRolloffEn());
    }
}
