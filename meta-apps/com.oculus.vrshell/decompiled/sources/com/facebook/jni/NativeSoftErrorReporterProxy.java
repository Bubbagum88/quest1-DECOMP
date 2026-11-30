package com.facebook.jni;

import com.facebook.common.errorreporting.ErrorReportingGkReader;
import com.facebook.common.errorreporting.FbErrorReporter;
import com.facebook.common.errorreporting.SoftError;
import com.facebook.common.errorreporting.SoftErrorBuilder;
import com.facebook.common.util.TriState;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.concurrent.ExecutorService;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class NativeSoftErrorReporterProxy {
    private static ExecutorService sErrorReportingExecutorService;
    static ErrorReportingGkReader sErrorReportingGkReader;
    private static WeakReference<FbErrorReporter> sFbErrorReporterWeakReference;
    private static final LinkedList<SoftError> sSoftErrorCache = new LinkedList<>();

    @DoNotStrip
    public static native void generateNativeSoftError();

    private NativeSoftErrorReporterProxy() {
    }

    @DoNotStrip
    public static void softReport(int i, String str, String str2, int i2) {
        softReport(i, str, str2, null, i2);
    }

    private static synchronized void insertSoftErrorIntoCache(String str, String str2, Throwable th, int i) {
        synchronized (sSoftErrorCache) {
            LinkedList<SoftError> linkedList = sSoftErrorCache;
            SoftErrorBuilder softErrorBuilder = new SoftErrorBuilder();
            softErrorBuilder.mCategory = str;
            softErrorBuilder.mMessage = str2;
            softErrorBuilder.mCause = th;
            softErrorBuilder.mSamplingFrequency = i;
            linkedList.addLast(new SoftError(softErrorBuilder));
            while (sSoftErrorCache.size() >= 50) {
                sSoftErrorCache.removeFirst();
            }
        }
    }

    private static synchronized void flushSoftErrorCacheAsync() {
        final FbErrorReporter fbErrorReporter;
        if (sFbErrorReporterWeakReference != null && (fbErrorReporter = sFbErrorReporterWeakReference.get()) != null && sErrorReportingGkReader != null && !sSoftErrorCache.isEmpty()) {
            final ArrayList arrayList = new ArrayList();
            synchronized (sSoftErrorCache) {
                arrayList.addAll(sSoftErrorCache);
                sSoftErrorCache.clear();
            }
            sErrorReportingExecutorService.execute(new Runnable() { // from class: com.facebook.jni.NativeSoftErrorReporterProxy.1
                @Override // java.lang.Runnable
                public final void run() {
                    TriState triStateShouldReportNativeSoftErrors;
                    if (NativeSoftErrorReporterProxy.sErrorReportingGkReader == null) {
                        triStateShouldReportNativeSoftErrors = TriState.UNSET;
                    } else {
                        triStateShouldReportNativeSoftErrors = NativeSoftErrorReporterProxy.sErrorReportingGkReader.shouldReportNativeSoftErrors();
                    }
                    if (triStateShouldReportNativeSoftErrors == TriState.YES) {
                        Iterator it = arrayList.iterator();
                        while (it.hasNext()) {
                            it.next();
                        }
                    }
                }
            });
        }
    }

    @DoNotStrip
    public static void softReport(int i, String str, String str2, Throwable th, int i2) {
        StringBuilder sb = new StringBuilder("[Native] ");
        sb.append(i != 1 ? i != 2 ? "<level:unknown> " : "<level:mustfix> " : "<level:warning> ");
        sb.append(str);
        insertSoftErrorIntoCache(sb.toString(), str2, th, i2);
        flushSoftErrorCacheAsync();
    }
}
