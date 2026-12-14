package oculus.internal.systemresource;

import android.app.ActivityManager;
import android.content.Context;
import android.os.Binder;
import android.os.Handler;
import android.os.Process;
import android.os.SystemClock;
import android.os.SystemProperties;
import android.text.TextUtils;
import android.util.Log;
import java.io.File;
import java.io.FileNotFoundException;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Map;
import java.util.Scanner;
import java.util.concurrent.TimeUnit;
import java.util.function.Supplier;
import oculus.internal.ISystemResource;

/* loaded from: classes.dex */
public class SystemResourceServiceImpl extends ISystemResource.Stub {
    private static final boolean DEBUG = false;
    private static final long DEFAULT_PSI_MAX_LATENCY = 90000;
    private static final String MEMORY_INFO_PID = "pid";
    private static final String MEMORY_INFO_PROCESS_NAME = "name";
    private static final String MEMORY_INFO_PSS = "pss";
    private static final long ONE_KiB_IN_BYTES = 1024;
    private static final long PSI_NO_LATENCY = 0;
    private static final String SYSTEM_RESOURCE_PERMISSION_MODIFIER = "com.oculus.permission.SYSTEM_RESOURCE_MODIFIER";
    private static final String SYSTEM_RESOURCE_PERMISSION_READ = "com.oculus.permission.SYSTEM_RESOURCE_READ";
    private final ActivityManager mActivityManager;
    private final Context mContext;
    private volatile Float mCurrentMemoryPressure;
    private PSIMeasurement mLastPSIMeasurement;
    private long mLastPSIMeasurementTimeInMs;
    private Long mPreviousWeightedDeltaPSILatencyPerS;
    private static final String TAG = SystemResourceServiceImpl.class.getSimpleName();
    private static final long REFRESH_PSI_RATE = TimeUnit.MILLISECONDS.convert(1, TimeUnit.SECONDS);
    final String PROP_PSI_MAX_LATENCY = "persist.ovr.system_resource.psi_max_latency";
    final Handler mHandler = new Handler();
    private int mRateLimitedError = 0;

    public SystemResourceServiceImpl(Context context) {
        this.mContext = context;
        this.mActivityManager = (ActivityManager) context.getSystemService("activity");
        startRecurringJob();
    }

    private void startRecurringJob() {
        this.mHandler.postDelayed(new Runnable() { // from class: oculus.internal.systemresource.SystemResourceServiceImpl.1
            @Override // java.lang.Runnable
            public void run() {
                try {
                    SystemResourceServiceImpl.this.recurringJob();
                } catch (Exception e) {
                    Log.e(SystemResourceServiceImpl.TAG, "Exception", e);
                }
                SystemResourceServiceImpl.this.mHandler.postDelayed(this, SystemResourceServiceImpl.REFRESH_PSI_RATE);
            }
        }, REFRESH_PSI_RATE);
    }

    public void recurringJob() {
        measureMemoryPressure(PSIMeasurement.getPSIMeasurement());
    }

    private void measureMemoryPressure(PSIMeasurement pSIMeasurement) {
        if (pSIMeasurement == null) {
            if (this.mRateLimitedError == 0) {
                Log.e(TAG, "Could not read the PSI file.");
            }
            this.mRateLimitedError = (this.mRateLimitedError + 1) % 64;
            this.mCurrentMemoryPressure = null;
            this.mLastPSIMeasurement = null;
            this.mLastPSIMeasurementTimeInMs = 0L;
            this.mPreviousWeightedDeltaPSILatencyPerS = null;
            return;
        }
        PSIMeasurement pSIMeasurement2 = this.mLastPSIMeasurement;
        long j = this.mLastPSIMeasurementTimeInMs;
        long elapsedRealtime = SystemClock.elapsedRealtime();
        this.mLastPSIMeasurement = pSIMeasurement;
        this.mLastPSIMeasurementTimeInMs = elapsedRealtime;
        if (pSIMeasurement2 == null) {
            this.mCurrentMemoryPressure = null;
            return;
        }
        long convert = (TimeUnit.MILLISECONDS.convert(1L, TimeUnit.SECONDS) * (Math.max(pSIMeasurement.getSomePSILatency() - pSIMeasurement2.getSomePSILatency(), 0L) + (Math.max(pSIMeasurement.getFullPSILatency() - pSIMeasurement2.getFullPSILatency(), 0L) * 4))) / ((elapsedRealtime - j) * 5);
        Long l = this.mPreviousWeightedDeltaPSILatencyPerS;
        if (l != null) {
            convert = (convert + (l.longValue() * 2)) / 3;
        }
        this.mPreviousWeightedDeltaPSILatencyPerS = Long.valueOf(convert);
        long j2 = SystemProperties.getLong("persist.ovr.system_resource.psi_max_latency", DEFAULT_PSI_MAX_LATENCY);
        this.mCurrentMemoryPressure = Float.valueOf(Math.min(convert, j2) / (j2 - 0));
    }

    @Override // oculus.internal.ISystemResource
    public float getMemoryPressure() {
        Float f = this.mCurrentMemoryPressure;
        if (f != null) {
            return f.floatValue();
        }
        return -1.0f;
    }

    private int[] getAllPids() {
        ArrayList arrayList = new ArrayList();
        File[] listFiles = new File("/proc/").listFiles();
        if (listFiles != null) {
            for (File file : listFiles) {
                int pid = getPid(file.getName());
                if (pid > 0) {
                    arrayList.add(Integer.valueOf(pid));
                }
            }
        }
        return arrayList.stream().mapToInt($$Lambda$UV1wDVoVlbcxpr8zevj_aMFtUGw.INSTANCE).toArray();
    }

    private int getPid(String str) {
        try {
            return Integer.parseInt(str);
        } catch (NumberFormatException e) {
            return 0;
        }
    }

    private boolean checkCallingPermissionRead() {
        return this.mContext.checkCallingPermission("com.oculus.permission.SYSTEM_RESOURCE_READ") == 0;
    }

    private boolean checkCallingPermissionModifier() {
        return this.mContext.checkCallingPermission("com.oculus.permission.SYSTEM_RESOURCE_MODIFIER") == 0;
    }

    @Override // oculus.internal.ISystemResource
    public int[] getPids() {
        return getFilteredPids("");
    }

    @Override // oculus.internal.ISystemResource
    public int[] getFilteredPids(String str) {
        if (!checkCallingPermissionRead()) {
            return new int[0];
        }
        if (str == null) {
            str = "";
        }
        int[] allPids = getAllPids();
        ArrayList arrayList = new ArrayList();
        for (int i : allPids) {
            String processName = getProcessName(i);
            if (!TextUtils.isEmpty(processName) && processName.startsWith(str)) {
                arrayList.add(Integer.valueOf(i));
            }
        }
        return arrayList.stream().mapToInt($$Lambda$UV1wDVoVlbcxpr8zevj_aMFtUGw.INSTANCE).toArray();
    }

    private <T> T callAsSystem(Supplier<T> supplier) {
        long clearCallingIdentity = Binder.clearCallingIdentity();
        try {
            return supplier.get();
        } catch (Exception e) {
            Log.e(TAG, "callAsSystem failed", e);
            return null;
        } finally {
            Binder.restoreCallingIdentity(clearCallingIdentity);
        }
    }

    @Override // oculus.internal.ISystemResource
    public Map<String, String> getProcessMemoryInfo(final int i) {
        if (!checkCallingPermissionRead()) {
            return new HashMap();
        }
        return (Map) callAsSystem(new Supplier() { // from class: oculus.internal.systemresource.-$$Lambda$SystemResourceServiceImpl$XchOAsmvqCtKIO-pI_c0QVlntxg
            @Override // java.util.function.Supplier
            public final Object get() {
                return SystemResourceServiceImpl.this.lambda$getProcessMemoryInfo$0$SystemResourceServiceImpl(i);
            }
        });
    }

    public /* synthetic */ Map lambda$getProcessMemoryInfo$0$SystemResourceServiceImpl(int i) {
        HashMap hashMap = new HashMap();
        hashMap.put(MEMORY_INFO_PID, Integer.toString(i));
        String processName = getProcessName(i);
        if (!TextUtils.isEmpty(processName)) {
            hashMap.put(MEMORY_INFO_PROCESS_NAME, processName);
        }
        ActivityManager activityManager = this.mActivityManager;
        if (activityManager != null) {
            if (activityManager.getProcessMemoryInfo(new int[]{i}).length > 0) {
                hashMap.put(MEMORY_INFO_PSS, Long.toString(r6[0].getTotalPss() * 1024));
            }
        }
        return hashMap;
    }

    @Override // oculus.internal.ISystemResource
    public boolean sendSignal(final int i, final int i2) {
        if (!checkCallingPermissionModifier()) {
            return false;
        }
        return ((Boolean) callAsSystem(new Supplier() { // from class: oculus.internal.systemresource.-$$Lambda$SystemResourceServiceImpl$S2zrKfvAj7fWkjn58ntZc5BcMyk
            @Override // java.util.function.Supplier
            public final Object get() {
                return SystemResourceServiceImpl.lambda$sendSignal$1(i, i2);
            }
        })).booleanValue();
    }

    static /* synthetic */ Boolean lambda$sendSignal$1(int i, int i2) {
        Process.sendSignal(i, i2);
        return true;
    }

    private String getProcessName(int i) {
        try {
            Scanner scanner = new Scanner(new File(String.format("/proc/%d/cmdline", Integer.valueOf(i))));
            if (scanner.hasNextLine()) {
                String nextLine = scanner.nextLine();
                int indexOf = nextLine.indexOf(0);
                if (indexOf >= 0) {
                    return nextLine.substring(0, indexOf);
                }
                return nextLine;
            }
            return null;
        } catch (FileNotFoundException e) {
            return null;
        }
    }
}
