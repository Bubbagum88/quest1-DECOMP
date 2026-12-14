package com.android.server.am;

import android.app.ActivityManagerInternal;
import android.content.Context;
import android.os.Binder;
import android.os.Bundle;
import android.os.Process;
import com.android.server.LocalServices;
import com.android.server.am.ActivityManagerService;
import com.oculus.os.AppQuirks;
import com.oculus.os.Quirk;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import java.util.Map;
import java.util.WeakHashMap;
import java.util.concurrent.locks.ReadWriteLock;
import java.util.concurrent.locks.ReentrantReadWriteLock;
import oculus.internal.Constants;
import oculus.internal.IQuirksDb;
import oculus.internal.OculusSystemService;

/* loaded from: classes.dex */
public class AppQuirksService extends OculusSystemService {
    private static final String TAG = "AppQuirks";
    private ActivityManagerService.LocalService mAm;
    private final WeakHashMap<ProcessRecord, Bundle> mQuirksDb;
    private final ReadWriteLock mQuirksDbLock;

    public AppQuirksService(Context context) {
        super(context);
        this.mQuirksDb = new WeakHashMap<>();
        this.mQuirksDbLock = new ReentrantReadWriteLock();
    }

    public void onStart() {
        this.mAm = (ActivityManagerService.LocalService) LocalServices.getService(ActivityManagerInternal.class);
        publishBinderService(Constants.APP_QUIRKS_SERVICE, new BinderService());
        AppQuirks.setQuirkService(new LocalService());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public ProcessRecord lookupProcessRecord(int i) {
        return this.mAm.lookupProcessRecord(i);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public Bundle getQuirks(ProcessRecord processRecord) {
        this.mQuirksDbLock.readLock().lock();
        try {
            return this.mQuirksDb.get(processRecord);
        } finally {
            this.mQuirksDbLock.readLock().unlock();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void putIfAbsent(ProcessRecord processRecord, Bundle bundle) {
        this.mQuirksDbLock.writeLock().lock();
        try {
            if (!this.mQuirksDb.containsKey(processRecord)) {
                WeakHashMap<ProcessRecord, Bundle> weakHashMap = this.mQuirksDb;
                if (bundle.isEmpty()) {
                    bundle = Bundle.EMPTY;
                }
                weakHashMap.put(processRecord, bundle);
            }
        } finally {
            this.mQuirksDbLock.writeLock().unlock();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void dump(PrintWriter printWriter) {
        printWriter.write("AppQuirks configuration:\n");
        this.mQuirksDbLock.readLock().lock();
        try {
            for (Map.Entry<ProcessRecord, Bundle> entry : this.mQuirksDb.entrySet()) {
                if (entry.getKey().getPid() != 0) {
                    printWriter.append("process={").append((CharSequence) entry.getKey().toShortString()).append("} quirks={").append((CharSequence) entry.getValue().toString()).append("}\n");
                }
            }
        } finally {
            this.mQuirksDbLock.readLock().unlock();
        }
    }

    private class LocalService extends IQuirksDb.Stub {
        private LocalService() {
        }

        @Override // oculus.internal.IQuirksDb
        public void setQuirksForCaller(Bundle bundle) {
            ProcessRecord lookupProcessRecord = AppQuirksService.this.lookupProcessRecord(Process.myPid());
            if (lookupProcessRecord != null) {
                AppQuirksService.this.putIfAbsent(lookupProcessRecord, bundle);
            }
        }

        @Override // oculus.internal.IQuirksDb
        public Bundle getQuirkForProcess(int i, int i2) {
            Bundle quirks;
            ProcessRecord lookupProcessRecord = AppQuirksService.this.lookupProcessRecord(i);
            return (lookupProcessRecord == null || (quirks = AppQuirksService.this.getQuirks(lookupProcessRecord)) == null) ? Bundle.EMPTY : quirks;
        }
    }

    private class BinderService extends IQuirksDb.Stub {
        private BinderService() {
        }

        @Override // oculus.internal.IQuirksDb
        public void setQuirksForCaller(Bundle bundle) {
            ProcessRecord lookupProcessRecord = AppQuirksService.this.lookupProcessRecord(Binder.getCallingPid());
            if (lookupProcessRecord != null) {
                AppQuirksService.this.putIfAbsent(lookupProcessRecord, bundle);
            }
        }

        private void checkPermissionOnProcess(ProcessRecord processRecord) {
            int callingUid;
            int callingPid = Binder.getCallingPid();
            if (callingPid != processRecord.getPid() && Process.myPid() != callingPid && (callingUid = Binder.getCallingUid()) != 0 && callingUid != 1000) {
                ProcessRecord lookupProcessRecord = AppQuirksService.this.lookupProcessRecord(callingPid);
                if (lookupProcessRecord == null || lookupProcessRecord.info == null || !lookupProcessRecord.info.isSystemApp()) {
                    throw new SecurityException(String.format("%s: permission denied. callingUid: %d", AppQuirksService.TAG, Integer.valueOf(callingPid)));
                }
            }
        }

        @Override // oculus.internal.IQuirksDb
        public Bundle getQuirkForProcess(int i, int i2) {
            ProcessRecord lookupProcessRecord = AppQuirksService.this.lookupProcessRecord(i);
            if (lookupProcessRecord == null) {
                return Bundle.EMPTY;
            }
            checkPermissionOnProcess(lookupProcessRecord);
            Bundle quirks = AppQuirksService.this.getQuirks(lookupProcessRecord);
            if (quirks == null) {
                return Bundle.EMPTY;
            }
            Quirk<?> lookup = Quirk.lookup(i2);
            if (lookup == null || !quirks.containsKey(lookup.getName())) {
                return Bundle.EMPTY;
            }
            return quirks.size() == 1 ? quirks : lookup.addToBundle(new Bundle(), lookup.getFromBundle(quirks).get());
        }

        @Override // android.os.Binder
        public void dump(FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
            AppQuirksService.this.checkCallingPermission(AppQuirksService.TAG, "android.permission.DUMP");
            AppQuirksService.this.dump(printWriter);
        }
    }
}
