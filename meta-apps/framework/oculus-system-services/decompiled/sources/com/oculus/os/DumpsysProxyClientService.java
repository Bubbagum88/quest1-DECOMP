package com.oculus.os;

import android.app.Service;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.IBinder;
import android.os.ParcelFileDescriptor;
import android.os.Parcelable;
import android.os.RemoteException;
import android.os.ServiceManager;
import android.util.Log;
import java.io.File;
import java.io.FileNotFoundException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import oculus.internal.Constants;
import oculus.internal.PermissionUtils;
import oculus.internal.dumpsysproxy.IDumpsysProxyClient;
import oculus.internal.dumpsysproxy.IDumpsysProxyService;

/* loaded from: classes.dex */
public abstract class DumpsysProxyClientService extends Service {
    private static final boolean DEBUG = false;
    public static final String DUMP_FILES_KEY = "dumpFileList";
    public static final String DUMP_STATE_KEY = "dumpState";
    private static final String TAG = DumpsysProxyClientService.class.getSimpleName();
    private final String mAppName = getAppName();

    @Deprecated
    public abstract String dumpState();

    public abstract String getAppName();

    public static void register(Context context, Class<? extends DumpsysProxyClientService> cls, String str) {
        IDumpsysProxyService asInterface = IDumpsysProxyService.Stub.asInterface(ServiceManager.getService(Constants.DUMPSYS_PROXY_SERVICE));
        if (asInterface == null) {
            Log.e(TAG, "DumpsysProxyService is not running! Has it been brought up on this device?");
            return;
        }
        try {
            asInterface.registerClient(new ComponentName(context, cls), str);
        } catch (RemoteException e) {
            Log.e(TAG, "Failed to register " + str, e);
        }
    }

    @Override // android.app.Service
    public void onCreate() {
        register(getApplicationContext(), getClass(), getAppName());
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        return new DumpsysProxyClientBinder();
    }

    public String dumpState(String[] strArr) {
        return dumpState();
    }

    public List<File> getDumpFiles() {
        return new ArrayList();
    }

    private class DumpsysProxyClientBinder extends IDumpsysProxyClient.Stub {
        private DumpsysProxyClientBinder() {
        }

        @Override // oculus.internal.dumpsysproxy.IDumpsysProxyClient
        public Bundle dumpState(String[] strArr) {
            PermissionUtils.checkCallingPermission(DumpsysProxyClientService.TAG, DumpsysProxyClientService.this, "android.permission.DUMP");
            ArrayList<? extends Parcelable> arrayList = new ArrayList<>();
            Iterator<File> it = DumpsysProxyClientService.this.getDumpFiles().iterator();
            while (it.hasNext()) {
                try {
                    arrayList.add(ParcelFileDescriptor.open(it.next(), 268435456));
                } catch (FileNotFoundException e) {
                    Log.e(DumpsysProxyClientService.TAG, "Cannot open dump file", e);
                }
            }
            Bundle bundle = new Bundle();
            bundle.putString(DumpsysProxyClientService.DUMP_STATE_KEY, DumpsysProxyClientService.this.dumpState(strArr));
            bundle.putParcelableArrayList(DumpsysProxyClientService.DUMP_FILES_KEY, arrayList);
            return bundle;
        }
    }
}
