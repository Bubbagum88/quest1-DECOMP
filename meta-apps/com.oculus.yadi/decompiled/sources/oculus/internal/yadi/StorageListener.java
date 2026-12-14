package oculus.internal.yadi;

import android.os.ServiceManager;
import android.os.storage.DiskInfo;
import android.os.storage.IStorageEventListener;
import android.os.storage.IStorageManager;
import android.os.storage.VolumeInfo;
import android.os.storage.VolumeRecord;
import android.util.Log;

/* loaded from: classes.dex */
public class StorageListener extends IStorageEventListener.Stub {
    private final Callback _callback;
    private final IStorageManager _mount;

    public interface Callback {
        void onStorageChange();
    }

    public void unregister() {
        try {
            this._mount.registerListener(this);
        } catch (Exception e) {
            Log.wtf("StorageListener", "Failed to unregister from mount service", e);
        }
    }

    public void onUsbMassStorageConnectionChanged(boolean z) {
        this._callback.onStorageChange();
    }

    public void onStorageStateChanged(String str, String str2, String str3) {
        this._callback.onStorageChange();
    }

    public void onVolumeStateChanged(VolumeInfo volumeInfo, int i, int i2) {
        this._callback.onStorageChange();
    }

    public void onVolumeRecordChanged(VolumeRecord volumeRecord) {
        this._callback.onStorageChange();
    }

    public void onVolumeForgotten(String str) {
        this._callback.onStorageChange();
    }

    public void onDiskScanned(DiskInfo diskInfo, int i) {
        this._callback.onStorageChange();
    }

    public void onDiskDestroyed(DiskInfo diskInfo) {
        this._callback.onStorageChange();
    }

    public static StorageListener create(Callback callback) {
        IStorageManager asInterface = IStorageManager.Stub.asInterface(ServiceManager.getService("mount"));
        StorageListener storageListener = new StorageListener(asInterface, callback);
        try {
            asInterface.registerListener(storageListener);
            return storageListener;
        } catch (Exception e) {
            Log.e("StorageListener", "Failed to register mount listener", e);
            return null;
        }
    }

    private StorageListener(IStorageManager iStorageManager, Callback callback) {
        this._mount = iStorageManager;
        this._callback = callback;
    }
}
