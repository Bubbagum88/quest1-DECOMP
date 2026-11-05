package com.facebook.jni;

import com.facebook.common.errorreporting.ErrorReportingGkReader;
import com.facebook.common.errorreporting.FbErrorReporter;
import com.facebook.common.errorreporting.SoftError;
import com.facebook.common.util.TriState;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.concurrent.ExecutorService;
import javax.annotation.Nullable;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class NativeSoftErrorReporterProxy {
    private static ExecutorService sErrorReportingExecutorService;
    private static ErrorReportingGkReader sErrorReportingGkReader;
    private static WeakReference<FbErrorReporter> sFbErrorReporterWeakReference;
    private static final LinkedList<SoftError> sSoftErrorCache = new LinkedList<>();

    @DoNotStrip
    public static native void generateNativeSoftError();

    private static String getSeverityTag(int i) {
        return i != 1 ? i != 2 ? "<level:unknown> " : "<level:mustfix> " : "<level:warning> ";
    }

    private NativeSoftErrorReporterProxy() {
    }

    @DoNotStrip
    public static void softReport(int i, String str, String str2, int i2) {
        softReport(i, str, str2, null, i2);
    }

    @DoNotStrip
    public static void softReport(int i, String str, String str2, @Nullable Throwable th, int i2) {
        insertSoftErrorIntoCache(getNativeCategoryString(i, str), str2, th, i2);
        flushSoftErrorCacheAsync();
    }

    private static String getNativeCategoryString(int i, String str) {
        return "[Native] " + getSeverityTag(i) + str;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static TriState shouldReportNativeSoftErrors() {
        ErrorReportingGkReader errorReportingGkReader = sErrorReportingGkReader;
        if (errorReportingGkReader == null) {
            return TriState.UNSET;
        }
        return errorReportingGkReader.shouldReportNativeSoftErrors();
    }

    private static synchronized void insertSoftErrorIntoCache(String str, String str2, @Nullable Throwable th, int i) {
        synchronized (sSoftErrorCache) {
            sSoftErrorCache.addLast(SoftError.newBuilder(str, str2).setCause(th).setSamplingFrequency(i).build());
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
                public void run() {
                    if (NativeSoftErrorReporterProxy.shouldReportNativeSoftErrors() == TriState.YES) {
                        Iterator it = arrayList.iterator();
                        while (it.hasNext()) {
                            fbErrorReporter.softReport((SoftError) it.next());
                        }
                    }
                }
            });
        }
    }
}
