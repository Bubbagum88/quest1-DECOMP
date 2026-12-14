package com.oculus.backuptransportservice.telemetry.dumpsys;

import android.content.Context;
import android.os.IBinder;
import android.os.RemoteException;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes.dex */
public class DumpHelper {
    private static final String BACKUP = "backup";
    private static final String DUMP_EXT = "dump";
    private static final String JOB_SCHEDULER = "job-scheduler";
    private static final String TAG = "DumpHelper";
    private final IBinder mBackupManagerBinder;
    private final Context mContext;
    private final IBinder mJobSchedulerBinder;

    public DumpHelper(Context context, IBinder iBinder, IBinder iBinder2) {
        this.mContext = context;
        this.mBackupManagerBinder = iBinder;
        this.mJobSchedulerBinder = iBinder2;
    }

    public List<String> dumpBackupManagerService() throws IOException, RemoteException {
        return dumpService(BACKUP, this.mBackupManagerBinder);
    }

    public List<String> dumpJobSchedulerService() throws IOException, RemoteException {
        return dumpService(JOB_SCHEDULER, this.mJobSchedulerBinder);
    }

    private List<String> dumpService(String str, IBinder iBinder) throws IOException, RemoteException {
        File createTempDumpFile = createTempDumpFile(str);
        try {
            FileOutputStream fileOutputStream = new FileOutputStream(createTempDumpFile);
            try {
                iBinder.dump(fileOutputStream.getFD(), null);
                List<String> readDumpFromFile = readDumpFromFile(createTempDumpFile);
                $closeResource(null, fileOutputStream);
                return readDumpFromFile;
            } finally {
            }
        } finally {
            createTempDumpFile.delete();
        }
    }

    private static /* synthetic */ void $closeResource(Throwable th, AutoCloseable autoCloseable) {
        if (th == null) {
            autoCloseable.close();
            return;
        }
        try {
            autoCloseable.close();
        } catch (Throwable th2) {
            th.addSuppressed(th2);
        }
    }

    private File createTempDumpFile(String str) throws IOException {
        return File.createTempFile(str, DUMP_EXT, this.mContext.getCacheDir());
    }

    private List<String> readDumpFromFile(File file) throws IOException {
        ArrayList arrayList = new ArrayList();
        BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(new FileInputStream(file)));
        try {
            for (String readLine = bufferedReader.readLine(); readLine != null; readLine = bufferedReader.readLine()) {
                arrayList.add(readLine);
            }
            $closeResource(null, bufferedReader);
            return arrayList;
        } finally {
        }
    }
}
