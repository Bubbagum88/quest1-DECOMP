package com.facebook.errorreporting.lacrima.common.rebound;

import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C0ub;
import android.os.SystemClock;
import android.util.Pair;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;
import com.facebook.errorreporting.lacrima.common.ReportFieldString;
import com.facebook.errorreporting.lacrima.detector.lifecycle.ApplicationLifecycleDetector;
import com.facebook.errorreporting.lacrima.sender.ReportSenderInterceptor;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.FileReader;
import java.io.IOException;
import java.util.Properties;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.Condition;
import java.util.concurrent.locks.Lock;
import java.util.concurrent.locks.ReentrantLock;

/* loaded from: classes.dex */
public class ReboundTimeCalculator implements ReportSenderInterceptor, ApplicationLifecycleDetector.OnFirstForegroundListener {
    public long mAppStartUptimeMs;
    public String mAslSessionId;
    public final boolean mAvoidLoadingAllPropertiesInMemory;
    public final File mCacheDir;
    public final long mDelayTimeForReboundCalculationMs;
    public final Condition mEnterForegroundCondition;
    public final Lock mEnterForegroundLock;
    public int mForegroundEntityType;
    public long mForegroundTimeMs;
    public String mReboundTimeStr;
    public final boolean mSaveReboundTimeToDisk;
    public final boolean mSendReboundProcessId;

    @Override // com.facebook.errorreporting.lacrima.sender.ReportSenderInterceptor
    public Properties beforeSendingReport(ReportCategory reportCategory, File file, boolean z) {
        Properties properties = null;
        if (file != null) {
            Properties readRelevantReportProperties = this.mAvoidLoadingAllPropertiesInMemory ? readRelevantReportProperties(file) : readAllProperties(file);
            if (readRelevantReportProperties != null) {
                if (reportCategory != ReportCategory.CRITICAL_REPORT) {
                    z = false;
                }
                properties = maybeSetReboundTime(readRelevantReportProperties, z);
                if (properties != null && !this.mAvoidLoadingAllPropertiesInMemory) {
                    readRelevantReportProperties.putAll(properties);
                    return readRelevantReportProperties;
                }
            }
        }
        return properties;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0016, code lost:
    
        if (r2 == 0) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private long getCrashTimeMs(java.util.Properties r7) {
        /*
            r6 = this;
            com.facebook.errorreporting.lacrima.common.ReportFieldLong r0 = com.facebook.errorreporting.lacrima.common.ReportField.TIME_OF_CRASH_S
            java.lang.String r0 = r0.mName
            java.lang.String r1 = r7.getProperty(r0)
            boolean r0 = android.text.TextUtils.isEmpty(r1)
            r4 = 0
            if (r0 != 0) goto L2e
            long r2 = java.lang.Long.parseLong(r1)
            int r0 = (r2 > r4 ? 1 : (r2 == r4 ? 0 : -1))
            if (r0 != 0) goto L2a
        L18:
            com.facebook.errorreporting.lacrima.common.ReportFieldLong r0 = com.facebook.errorreporting.lacrima.common.ReportField.DETECTION_TIME_S
            java.lang.String r0 = r0.mName
            java.lang.String r1 = r7.getProperty(r0)
            boolean r0 = android.text.TextUtils.isEmpty(r1)
            if (r0 != 0) goto L2a
            long r2 = java.lang.Long.parseLong(r1)
        L2a:
            r0 = 1000(0x3e8, double:4.94E-321)
            long r2 = r2 * r0
            return r2
        L2e:
            r2 = 0
            goto L18
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.errorreporting.lacrima.common.rebound.ReboundTimeCalculator.getCrashTimeMs(java.util.Properties):long");
    }

    private String getPropertyValue(String str) {
        int indexOf = str.indexOf(61);
        return (indexOf == -1 || indexOf == str.length() + (-1)) ? "" : AnonymousClass003.A0R(indexOf, str);
    }

    private void maybeSaveProperties(String str, Properties properties) {
        if (this.mSaveReboundTimeToDisk) {
            try {
                FileOutputStream fileOutputStream = new FileOutputStream(AnonymousClass001.A0g(this.mCacheDir, str));
                try {
                    properties.store(fileOutputStream, (String) null);
                    fileOutputStream.close();
                } catch (Throwable th) {
                    try {
                        fileOutputStream.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            } catch (IOException unused2) {
            }
        }
    }

    private Properties maybeSetReboundTime(Properties properties, boolean z) {
        Properties properties2;
        String l;
        String str;
        ReportFieldString reportFieldString = ReportField.ASL_SESSION_ID;
        String property = properties.getProperty(reportFieldString.mName);
        if (property == null) {
            return null;
        }
        if (this.mSaveReboundTimeToDisk) {
            this.mCacheDir.mkdir();
            properties2 = readAllProperties(AnonymousClass001.A0g(this.mCacheDir, property));
            if (properties2 != null) {
                return properties2;
            }
        } else {
            properties2 = new Properties();
        }
        if (properties2 == null) {
            properties2 = new Properties();
            if (!z) {
                synchronized (this) {
                    if (property.equals(this.mAslSessionId) && (str = this.mReboundTimeStr) != null) {
                        properties2.setProperty(ReportField.REBOUND_TIME_MS.mName, str);
                    }
                }
                return properties2;
            }
        }
        long crashTimeMs = getCrashTimeMs(properties);
        if (crashTimeMs <= 0) {
            return properties2;
        }
        Pair waitForForeground = waitForForeground(this.mDelayTimeForReboundCalculationMs - (System.currentTimeMillis() - crashTimeMs));
        long A0U = AnonymousClass001.A0U(waitForForeground.first);
        if (A0U > 0) {
            long j = A0U - crashTimeMs;
            synchronized (this) {
                this.mAslSessionId = properties.getProperty(reportFieldString.mName);
                l = Long.toString(j);
                this.mReboundTimeStr = l;
            }
            properties2.setProperty(ReportField.REBOUND_TIME_MS.mName, l);
            properties2.setProperty(ReportField.REBOUND_FG_ENTITY_TYPE.mName, Integer.toString(AnonymousClass001.A07(waitForForeground.second)));
            if (this.mSendReboundProcessId) {
                setProcessId(properties2);
            }
        }
        properties2.setProperty(ReportField.REBOUND_TIME_WAIT_MS.mName, Long.toString(SystemClock.uptimeMillis() - this.mAppStartUptimeMs));
        maybeSaveProperties(property, properties2);
        return properties2;
    }

    private Properties readAllProperties(File file) {
        Properties properties = new Properties();
        try {
            FileInputStream A0K = AnonymousClass003.A0K(file);
            try {
                properties.load(A0K);
                A0K.close();
                return properties;
            } catch (Throwable th) {
                try {
                    A0K.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (IOException | IllegalArgumentException unused2) {
            return null;
        }
    }

    private Properties readRelevantReportProperties(File file) {
        Properties properties = new Properties();
        try {
            BufferedReader bufferedReader = new BufferedReader(new FileReader(file));
            try {
                boolean z = false;
                boolean z2 = false;
                boolean z3 = false;
                for (String readLine = bufferedReader.readLine(); readLine != null && (!z || !z2 || !z3); readLine = bufferedReader.readLine()) {
                    if (!z) {
                        String str = ReportField.ASL_SESSION_ID.mName;
                        if (readLine.startsWith(str)) {
                            properties.setProperty(str, getPropertyValue(readLine));
                            z = true;
                        }
                    }
                    if (!z2) {
                        String str2 = ReportField.TIME_OF_CRASH_S.mName;
                        if (readLine.startsWith(str2)) {
                            properties.setProperty(str2, getPropertyValue(readLine));
                            z2 = true;
                        }
                    }
                    if (!z3) {
                        String str3 = ReportField.DETECTION_TIME_S.mName;
                        if (readLine.startsWith(str3)) {
                            properties.setProperty(str3, getPropertyValue(readLine));
                            z3 = true;
                        }
                    }
                }
                bufferedReader.close();
                return properties;
            } catch (Throwable th) {
                try {
                    bufferedReader.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (IOException unused2) {
            return properties;
        }
    }

    private Pair waitForForeground(long j) {
        long nanos = TimeUnit.MILLISECONDS.toNanos(j);
        this.mEnterForegroundLock.lock();
        while (this.mForegroundTimeMs == 0 && nanos > 0) {
            try {
                try {
                    nanos = this.mEnterForegroundCondition.awaitNanos(nanos);
                } catch (InterruptedException unused) {
                }
            } finally {
                this.mEnterForegroundLock.unlock();
            }
        }
        return new Pair(Long.valueOf(this.mForegroundTimeMs), Integer.valueOf(this.mForegroundEntityType));
    }

    @Override // com.facebook.errorreporting.lacrima.sender.ReportSenderInterceptor
    public void beforeSendingGroup() {
        File[] listFiles = this.mCacheDir.listFiles();
        if (listFiles != null) {
            long currentTimeMillis = System.currentTimeMillis();
            for (File file : listFiles) {
                long lastModified = currentTimeMillis - file.lastModified();
                if (lastModified < 0 || lastModified > TimeUnit.MILLISECONDS.convert(3L, TimeUnit.DAYS)) {
                    file.delete();
                }
            }
        }
    }

    public void cleanup(String str) {
        if (str == null || !this.mSaveReboundTimeToDisk) {
            return;
        }
        AnonymousClass001.A0g(this.mCacheDir, str).delete();
    }

    @Override // com.facebook.errorreporting.lacrima.sender.ReportSenderInterceptor
    public Runnable getOnSuccessSendingRunnable(ReportCategory reportCategory, final Properties properties) {
        if (reportCategory != ReportCategory.LARGE_REPORT || properties == null) {
            return null;
        }
        return new Runnable() { // from class: com.facebook.errorreporting.lacrima.common.rebound.ReboundTimeCalculator.1
            @Override // java.lang.Runnable
            public void run() {
                ReboundTimeCalculator.this.cleanup(properties.getProperty(ReportField.ASL_SESSION_ID.mName));
            }
        };
    }

    @Override // com.facebook.errorreporting.lacrima.detector.lifecycle.ApplicationLifecycleDetector.OnFirstForegroundListener
    public void onFirstForeground(int i) {
        this.mEnterForegroundLock.lock();
        try {
            if (this.mForegroundTimeMs == 0 || this.mForegroundEntityType == 1) {
                this.mForegroundTimeMs = System.currentTimeMillis();
                this.mForegroundEntityType = i;
            }
            this.mEnterForegroundCondition.signalAll();
        } finally {
            this.mEnterForegroundLock.unlock();
        }
    }

    public ReboundTimeCalculator(File file, boolean z, long j, long j2, boolean z2, boolean z3) {
        ReentrantLock reentrantLock = new ReentrantLock();
        this.mEnterForegroundLock = reentrantLock;
        this.mEnterForegroundCondition = reentrantLock.newCondition();
        this.mDelayTimeForReboundCalculationMs = j2;
        this.mAppStartUptimeMs = j;
        this.mCacheDir = AnonymousClass001.A0g(file, "cache");
        this.mSaveReboundTimeToDisk = z;
        this.mSendReboundProcessId = z2;
        this.mAvoidLoadingAllPropertiesInMemory = z3;
    }

    private void setProcessId(Properties properties) {
        properties.setProperty(ReportField.REBOUND_ANALYTICS_SESSION_ID.mName, C0ub.A00());
    }
}
