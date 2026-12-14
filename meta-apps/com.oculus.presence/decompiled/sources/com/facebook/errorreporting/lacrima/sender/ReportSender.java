package com.facebook.errorreporting.lacrima.sender;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C0Ki;
import android.content.Context;
import android.os.SystemClock;
import android.os.Trace;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.check.DirectReports;
import com.facebook.errorreporting.lacrima.common.cleanup.GlobalCleanup;
import com.facebook.errorreporting.lacrima.common.executors.LacrimaExecutors;
import com.facebook.errorreporting.lacrima.common.properties.IReportPropertyIterator;
import com.facebook.errorreporting.lacrima.common.properties.ReportPropertyIteratorFromFile;
import com.facebook.errorreporting.lacrima.common.properties.ReportPropertyIteratorFromMemory;
import com.facebook.errorreporting.lacrima.mixer.ReportAssembler;
import com.facebook.errorreporting.lacrima.sender.ReportSenderThrottle;
import com.facebook.errorreporting.lacrima.sender.post.BatchInfo;
import com.facebook.errorreporting.lacrima.sender.post.HttpPostSender;
import java.io.File;
import java.io.FileFilter;
import java.io.FileReader;
import java.io.IOException;
import java.util.Arrays;
import java.util.Comparator;
import java.util.Map;
import java.util.Properties;
import java.util.Set;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.Executor;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicInteger;
import javax.inject.Provider;

/* loaded from: classes.dex */
public class ReportSender {
    public static final int BLOCKING_TIMEOUT_S = 10;
    public static final long DEFAULT_MIN_ELAPSED_TIME_MS = 3000;
    public static final int MAX_MISSING_ATTACHMENT_ATTEMPT = 3;
    public static final int MAX_SENT_ATTEMPT = 3;
    public static final String REPORT_ATTEMPT_MARK = "_attempt";
    public static final String REPORT_MARK = "_sent";
    public static final int RETRY_DELAY_S = 10;
    public static final String TAG = "lacrima";
    public static boolean sKeepReportsForTesting;
    public static int sSendAttemptCount;
    public final boolean mAvoidLoadingAllPropertiesInMemory;
    public final Context mContext;
    public final Executor mExecutor;
    public final Provider mFallbackSenderProvider;
    public final GlobalCleanup mGlobalCleanup;
    public final int mMaxSentAttempt;
    public final AtomicInteger mNextBatchId;
    public final Runnable mOnMaxFailedAttemptRunnable;
    public final Set mPendingSends;
    public final Provider mProcessNameProvider;
    public final Provider mReportAssemblerProvider;
    public final ReportSenderInterceptor mReportSenderInterceptor;
    public final Provider mReportSenderThrottleProvider;
    public ScheduledExecutorService mScheduledExecutorService;
    public final boolean mSendSoftErrorOnSendError;
    public final HttpPostSender mSender;
    public final Trickler mTrickler;
    public final Provider mUserIdProvider;

    public class Trickler {
        public long mLastWait;
        public final long mMinElapsedTimeMs;
        public final Map mLastCalled = AnonymousClass001.A11();
        public final Object lock = AnonymousClass002.A0j();

        public long getLastWait() {
            long j;
            synchronized (this.lock) {
                j = this.mLastWait;
            }
            return j;
        }

        public boolean maybeSkipOrWait(String str) {
            Long l;
            synchronized (this.lock) {
                l = (Long) this.mLastCalled.get(str);
                this.mLastWait = 0L;
            }
            if (l == null) {
                l = 0L;
            }
            long uptimeMillis = SystemClock.uptimeMillis();
            long longValue = l.longValue();
            if (longValue == 0) {
                synchronized (this.lock) {
                    AnonymousClass002.A1L(str, this.mLastCalled, uptimeMillis);
                }
            }
            if (longValue > uptimeMillis) {
                return true;
            }
            long j = uptimeMillis - longValue;
            long j2 = this.mMinElapsedTimeMs;
            if (j >= j2) {
                return false;
            }
            long j3 = (longValue + j2) - uptimeMillis;
            synchronized (this.lock) {
                this.mLastWait = j3;
                AnonymousClass002.A1L(str, this.mLastCalled, uptimeMillis + j3);
            }
            try {
                Thread.sleep(j3);
                return false;
            } catch (InterruptedException unused) {
                return false;
            }
        }

        public Trickler(long j) {
            this.mMinElapsedTimeMs = j;
        }
    }

    public void send(final File file, final IReportPropertyIterator iReportPropertyIterator, final Runnable runnable, final Runnable runnable2, final BatchInfo batchInfo) {
        file.getName();
        this.mExecutor.execute(new Runnable() { // from class: com.facebook.errorreporting.lacrima.sender.-$$Lambda$ReportSender$YjDOaJFbp45eWK73sHQkCj8ulIk
            @Override // java.lang.Runnable
            public final void run() {
                ReportSender.this.lambda$send$0$ReportSender(file, iReportPropertyIterator, batchInfo, runnable, runnable2);
            }
        });
    }

    public static File getSingleFile(File file, final String str) {
        File[] listFiles = file.listFiles(new FileFilter() { // from class: com.facebook.errorreporting.lacrima.sender.-$$Lambda$ReportSender$kJHUWJUC0wU9LY6uzVVjN_mHFlo
            @Override // java.io.FileFilter
            public final boolean accept(File file2) {
                return ReportSender.lambda$getSingleFile$1(str, file2);
            }
        });
        if (listFiles == null || listFiles.length != 1) {
            return null;
        }
        return listFiles[0];
    }

    public static /* synthetic */ boolean lambda$getSentAttemptCount$3(File file) {
        return file != null && file.getName().startsWith(REPORT_ATTEMPT_MARK);
    }

    public static /* synthetic */ boolean lambda$getSingleFile$1(String str, File file) {
        return file != null && file.getName().endsWith(str);
    }

    public static /* synthetic */ boolean lambda$sendPendingReportsInternal$5(ReportCategory reportCategory, File file) {
        return file != null && file.isDirectory() && file.getName().startsWith(reportCategory.getPrefix());
    }

    private void maybePurgeReportDir(File file, int i, GlobalCleanup globalCleanup) {
        boolean z = false;
        if (i >= this.mMaxSentAttempt) {
            z = true;
            Runnable runnable = this.mOnMaxFailedAttemptRunnable;
            if (runnable != null) {
                runnable.run();
            }
        }
        if (isMarkedSent(file) || z) {
            if (sKeepReportsForTesting) {
                C0Ki.A0C("lacrima", "Would have deleted: %s", file.getPath());
            } else if (isMarkedSent(file)) {
                globalCleanup.deleteSentReportDir(file, "reports");
            } else if (z) {
                globalCleanup.deleteUnsentSendReportDir(file, "reports");
            }
        }
    }

    private void maybeSendDirectReportError(Throwable th, String str) {
        if (this.mSendSoftErrorOnSendError) {
            DirectReports.sendDirectSoftErrorReportWithException((String) this.mUserIdProvider.get(), (String) this.mProcessNameProvider.get(), null, th, "sending_error", AnonymousClass000.A0k(str, AnonymousClass000.A0n("Error sending reports from ")));
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:63:0x00d7 A[Catch: Exception -> 0x0175, IOException -> 0x017f, TryCatch #6 {IOException -> 0x017f, blocks: (B:6:0x000f, B:8:0x0017, B:10:0x0025, B:12:0x0038, B:61:0x00cb, B:63:0x00d7, B:66:0x00ed, B:69:0x0101, B:71:0x0108, B:73:0x010f, B:75:0x0113, B:76:0x0115, B:79:0x0124, B:80:0x0127, B:85:0x0167, B:87:0x0149, B:89:0x014d, B:91:0x0151, B:92:0x0170, B:103:0x00c6), top: B:5:0x000f }] */
    /* JADX WARN: Removed duplicated region for block: B:65:0x00eb  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean sendInternal(final java.io.File r24, com.facebook.errorreporting.lacrima.common.properties.IReportPropertyIterator r25, final com.facebook.errorreporting.lacrima.sender.post.BatchInfo r26) {
        /*
            Method dump skipped, instructions count: 390
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.errorreporting.lacrima.sender.ReportSender.sendInternal(java.io.File, com.facebook.errorreporting.lacrima.common.properties.IReportPropertyIterator, com.facebook.errorreporting.lacrima.sender.post.BatchInfo):boolean");
    }

    public void cleanupSentReports(boolean z) {
        if (z) {
            C0Ki.A02("lacrima", "Cleanup sent reports blocking");
        }
        final CountDownLatch countDownLatch = new CountDownLatch(1);
        LacrimaExecutors.backgroundExecutor().execute(new Runnable() { // from class: com.facebook.errorreporting.lacrima.sender.-$$Lambda$ReportSender$DVfsDTA3EIC8IEgbOKIK88zkTNc
            @Override // java.lang.Runnable
            public final void run() {
                ReportSender.this.lambda$cleanupSentReports$7$ReportSender(countDownLatch);
            }
        });
        if (z) {
            try {
                countDownLatch.await(10L, TimeUnit.SECONDS);
                C0Ki.A02("lacrima", "Cleanup sent reports done");
            } catch (InterruptedException unused) {
            }
        }
    }

    public int getSentAttemptCount(File file) {
        File[] listFiles = file.listFiles(new FileFilter() { // from class: com.facebook.errorreporting.lacrima.sender.-$$Lambda$ReportSender$x9QsNKD7AowkpdQuIl_rZPrz8y0
            @Override // java.io.FileFilter
            public final boolean accept(File file2) {
                return ReportSender.lambda$getSentAttemptCount$3(file2);
            }
        });
        if (listFiles == null) {
            return 0;
        }
        return listFiles.length;
    }

    public boolean isMarkedSent(File file) {
        return AnonymousClass001.A0g(file, REPORT_MARK).exists();
    }

    public /* synthetic */ void lambda$cleanupSentReports$7$ReportSender(CountDownLatch countDownLatch) {
        if (this.mTrickler.maybeSkipOrWait("cleanup")) {
            return;
        }
        File file = ((ReportAssembler) this.mReportAssemblerProvider.get()).mReportsDir;
        try {
            this.mGlobalCleanup.updateRefCounts();
        } catch (IOException unused) {
        }
        File[] listFiles = file.listFiles();
        if (listFiles != null) {
            for (File file2 : listFiles) {
                try {
                    maybePurgeReportDir(file2, getSentAttemptCount(file2), this.mGlobalCleanup);
                } catch (IOException e) {
                    C0Ki.A06("lacrima", "Error while deleting report directory", e);
                }
            }
            countDownLatch.countDown();
        }
    }

    public void markAsSent(File file) {
        AnonymousClass001.A0g(file, REPORT_MARK).createNewFile();
    }

    public void sendPendingReports(boolean z, final ReportCategory reportCategory) {
        if (z) {
            C0Ki.A0C("lacrima", "Send pending reports blocking %s", reportCategory.getPrefix());
        }
        final CountDownLatch countDownLatch = new CountDownLatch(1);
        Executor executor = LacrimaExecutors.sExecutorOverride;
        if (executor == null) {
            executor = LacrimaExecutors.SENDER_INSTANCE;
        }
        executor.execute(new Runnable() { // from class: com.facebook.errorreporting.lacrima.sender.-$$Lambda$ReportSender$R70rVxypw1Gnh31YLmCc6FlyKT4
            @Override // java.lang.Runnable
            public final void run() {
                ReportSender.this.lambda$sendPendingReports$4$ReportSender(reportCategory, countDownLatch);
            }
        });
        if (z) {
            try {
                countDownLatch.await(10L, TimeUnit.SECONDS);
                C0Ki.A02("lacrima", "Send pending reports done");
            } catch (InterruptedException unused) {
            }
        }
    }

    public long sendPendingReportsInternal(final ReportCategory reportCategory) {
        IReportPropertyIterator reportPropertyIteratorFromMemory;
        if (this.mTrickler.maybeSkipOrWait(AnonymousClass000.A0k(reportCategory.name(), AnonymousClass000.A0n("send_")))) {
            return 0L;
        }
        long lastWait = this.mTrickler.getLastWait();
        File[] listFiles = ((ReportAssembler) this.mReportAssemblerProvider.get()).mReportsDir.listFiles(new FileFilter() { // from class: com.facebook.errorreporting.lacrima.sender.-$$Lambda$ReportSender$DC6YoAByJFQxO55eQrjur13xIKg
            @Override // java.io.FileFilter
            public final boolean accept(File file) {
                return ReportSender.lambda$sendPendingReportsInternal$5(ReportCategory.this, file);
            }
        });
        ReportSenderInterceptor reportSenderInterceptor = this.mReportSenderInterceptor;
        if (reportSenderInterceptor != null) {
            reportSenderInterceptor.beforeSendingGroup();
        }
        if (listFiles == null) {
            return lastWait;
        }
        Arrays.sort(listFiles, new Comparator() { // from class: com.facebook.errorreporting.lacrima.sender.-$$Lambda$ReportSender$hGytfdoRi3Ju3KmznI4FRSU1LMM
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                return ReportSender.lambda$sendPendingReportsInternal$6((File) obj, (File) obj2);
            }
        });
        int andIncrement = this.mNextBatchId.getAndIncrement();
        int length = listFiles.length;
        BatchInfo batchInfo = new BatchInfo(andIncrement, length);
        for (int i = 0; i < length; i++) {
            File file = listFiles[i];
            File singleFile = getSingleFile(file, ReportAssembler.REPORT_POSTFIX);
            ReportSenderInterceptor reportSenderInterceptor2 = this.mReportSenderInterceptor;
            Properties beforeSendingReport = reportSenderInterceptor2 != null ? reportSenderInterceptor2.beforeSendingReport(reportCategory, singleFile, AnonymousClass000.A1V(i, length - 1)) : null;
            if (singleFile != null) {
                try {
                    if (this.mAvoidLoadingAllPropertiesInMemory) {
                        reportPropertyIteratorFromMemory = new ReportPropertyIteratorFromFile(singleFile);
                        if (beforeSendingReport != null) {
                            reportPropertyIteratorFromMemory.addFromProperties(beforeSendingReport);
                        }
                    } else {
                        Properties properties = new Properties();
                        FileReader fileReader = new FileReader(singleFile);
                        try {
                            properties.load(fileReader);
                            fileReader.close();
                            if (beforeSendingReport != null) {
                                properties.putAll(beforeSendingReport);
                            }
                            reportPropertyIteratorFromMemory = new ReportPropertyIteratorFromMemory(properties);
                        } catch (Throwable th) {
                            try {
                                fileReader.close();
                            } catch (Throwable unused) {
                            }
                            throw th;
                        }
                    }
                    ReportSenderInterceptor reportSenderInterceptor3 = this.mReportSenderInterceptor;
                    Runnable onSuccessSendingRunnable = reportSenderInterceptor3 != null ? reportSenderInterceptor3.getOnSuccessSendingRunnable(reportCategory, beforeSendingReport) : null;
                    Provider provider = this.mReportSenderThrottleProvider;
                    if (provider == null || ((ReportSenderThrottle) provider.get()).canSendReport(this.mContext, file)) {
                        sSendAttemptCount++;
                        send(file, reportPropertyIteratorFromMemory, onSuccessSendingRunnable, null, batchInfo);
                    } else {
                        ReportSenderThrottle.OnThrottleCallback onThrottleCallback = ((ReportSenderThrottle) this.mReportSenderThrottleProvider.get()).mOnThrottleCallback;
                        if (onThrottleCallback != null) {
                            onThrottleCallback.onThrottle(file);
                        }
                    }
                } catch (IOException unused2) {
                    continue;
                }
            }
        }
        return lastWait;
    }

    public ReportSender(Context context, Provider provider, Provider provider2, HttpPostSender httpPostSender, Provider provider3, GlobalCleanup globalCleanup, Provider provider4, Provider provider5, Runnable runnable) {
        this(context, provider, provider2, httpPostSender, provider3, globalCleanup, Executors.newSingleThreadExecutor(), null, provider4, provider5, false, false, runnable);
    }

    public static int getSendAttemptCount() {
        return sSendAttemptCount;
    }

    public static /* synthetic */ int lambda$sendPendingReportsInternal$6(File file, File file2) {
        String name = file.getName();
        String name2 = file2.getName();
        int lastIndexOf = name.lastIndexOf(95);
        int lastIndexOf2 = name2.lastIndexOf(95);
        if (lastIndexOf >= 0 && lastIndexOf2 >= 0 && lastIndexOf < name.length() - 1 && lastIndexOf2 < name2.length() - 1) {
            int indexOf = name.indexOf(45, lastIndexOf);
            int indexOf2 = name2.indexOf(45, lastIndexOf2);
            if (indexOf >= 0 && indexOf2 >= 0) {
                try {
                    return (int) (Long.parseLong(name.substring(lastIndexOf + 1, indexOf)) - Long.parseLong(name2.substring(lastIndexOf2 + 1, indexOf2)));
                } catch (NumberFormatException unused) {
                }
            }
        }
        return (int) (file.lastModified() - file2.lastModified());
    }

    public /* synthetic */ void lambda$send$0$ReportSender(File file, IReportPropertyIterator iReportPropertyIterator, BatchInfo batchInfo, Runnable runnable, Runnable runnable2) {
        if (!file.exists()) {
            file.getName();
            return;
        }
        Trace.beginSection("ReportSender.sendInternal");
        try {
            synchronized (this.mPendingSends) {
                try {
                    if (this.mPendingSends.contains(file)) {
                        C0Ki.A0C("lacrima", "Report sender attempt already in progress: %s", file.getName());
                    } else {
                        this.mPendingSends.add(file);
                        boolean sendInternal = sendInternal(file, iReportPropertyIterator, batchInfo);
                        synchronized (this.mPendingSends) {
                            try {
                                this.mPendingSends.remove(file);
                            } finally {
                            }
                        }
                        if (sendInternal) {
                            if (runnable != null) {
                                file.getName();
                                runnable.run();
                            }
                        } else if (runnable2 != null) {
                            C0Ki.A0C("lacrima", "Failed to send error report: %s", file.getName());
                            runnable2.run();
                        }
                    }
                } catch (Throwable th) {
                    throw th;
                }
            }
        } catch (Throwable th2) {
            try {
                maybeSendDirectReportError(th2, file.getName());
                throw th2;
            } finally {
                Trace.endSection();
            }
        }
    }

    public /* synthetic */ void lambda$sendInternal$2$ReportSender(File file, IReportPropertyIterator iReportPropertyIterator, BatchInfo batchInfo) {
        try {
            sendInternal(file, iReportPropertyIterator, batchInfo);
            this.mScheduledExecutorService = null;
        } catch (Throwable th) {
            maybeSendDirectReportError(th, file.getName());
            throw th;
        }
    }

    public /* synthetic */ void lambda$sendPendingReports$4$ReportSender(ReportCategory reportCategory, CountDownLatch countDownLatch) {
        sendPendingReportsInternal(reportCategory);
        countDownLatch.countDown();
    }

    public int markSentAttempt(File file) {
        int sentAttemptCount = getSentAttemptCount(file) + 1;
        AnonymousClass001.A0g(file, AnonymousClass003.A0S(AnonymousClass000.A0n(REPORT_ATTEMPT_MARK), sentAttemptCount)).createNewFile();
        return sentAttemptCount;
    }

    public void cleanupSentReports() {
        cleanupSentReports(false);
    }

    public ReportSender(Context context, Provider provider, Provider provider2, HttpPostSender httpPostSender, Provider provider3, GlobalCleanup globalCleanup, Executor executor, ReportSenderInterceptor reportSenderInterceptor, Trickler trickler, Provider provider4, Provider provider5, boolean z, boolean z2, Runnable runnable) {
        this.mPendingSends = AnonymousClass002.A0w();
        this.mNextBatchId = new AtomicInteger();
        this.mContext = context;
        this.mUserIdProvider = provider;
        this.mProcessNameProvider = provider2;
        this.mSender = httpPostSender;
        this.mReportAssemblerProvider = provider3;
        this.mGlobalCleanup = globalCleanup;
        this.mExecutor = executor;
        this.mOnMaxFailedAttemptRunnable = runnable;
        this.mFallbackSenderProvider = provider4;
        this.mReportSenderThrottleProvider = provider5;
        this.mMaxSentAttempt = provider4 == null ? 3 : 1;
        this.mReportSenderInterceptor = reportSenderInterceptor;
        this.mTrickler = trickler;
        this.mAvoidLoadingAllPropertiesInMemory = z;
        this.mSendSoftErrorOnSendError = z2;
    }

    public ReportSender(Context context, Provider provider, Provider provider2, HttpPostSender httpPostSender, Provider provider3, GlobalCleanup globalCleanup, Executor executor, ReportSenderInterceptor reportSenderInterceptor, Provider provider4, Provider provider5, boolean z, boolean z2, Runnable runnable) {
        this(context, provider, provider2, httpPostSender, provider3, globalCleanup, executor, reportSenderInterceptor, new Trickler(DEFAULT_MIN_ELAPSED_TIME_MS), provider4, provider5, z, z2, runnable);
    }
}
