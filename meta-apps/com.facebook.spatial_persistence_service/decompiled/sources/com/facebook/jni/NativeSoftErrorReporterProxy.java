package com.facebook.jni;

import com.facebook.common.errorreporting.ErrorReportingGkReader;
import com.facebook.common.errorreporting.FbErrorReporter;
import com.facebook.common.errorreporting.SoftError;
import com.facebook.common.util.TriState;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.LinkedList;
import java.util.List;
import java.util.concurrent.ExecutorService;
import javax.annotation.Nullable;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class NativeSoftErrorReporterProxy {
    private static final int MAX_SOFT_ERROR_CACHE_SIZE = 50;
    private static final int SEVERITY_MUSTFIX = 2;
    private static final String SEVERITY_MUSTFIX_TAG = "<level:mustfix> ";
    private static final String SEVERITY_UNKNOWN_TAG = "<level:unknown> ";
    private static final int SEVERITY_WARNING = 1;
    private static final String SEVERITY_WARNING_TAG = "<level:warning> ";
    private static ExecutorService sErrorReportingExecutorService;
    private static ErrorReportingGkReader sErrorReportingGkReader;
    private static WeakReference<FbErrorReporter> sFbErrorReporterWeakReference;
    private static final LinkedList<SoftError> sSoftErrorCache = new LinkedList<>();

    @DoNotStrip
    public static native void generateNativeSoftError();

    private NativeSoftErrorReporterProxy() {
    }

    public static synchronized void registerErrorReporter(FbErrorReporter fbErrorReporter, ErrorReportingGkReader errorReportingGkReader, ExecutorService errorReportingExecutorService) {
        synchronized (NativeSoftErrorReporterProxy.class) {
            sErrorReportingGkReader = errorReportingGkReader;
            sErrorReportingExecutorService = errorReportingExecutorService;
            if (sFbErrorReporterWeakReference == null) {
                sFbErrorReporterWeakReference = new WeakReference<>(fbErrorReporter);
                flushSoftErrorCacheAsync();
            }
        }
    }

    @DoNotStrip
    public static void softReport(int severity, String category, String message, int samplingFrequency) {
        softReport(severity, category, message, null, samplingFrequency);
    }

    @DoNotStrip
    public static void softReport(int severity, String category, String message, @Nullable Throwable cause, int samplingFrequency) {
        insertSoftErrorIntoCache(getNativeCategoryString(severity, category), message, cause, samplingFrequency);
        flushSoftErrorCacheAsync();
    }

    private static String getSeverityTag(int severity) {
        if (severity == 1) {
            return SEVERITY_WARNING_TAG;
        }
        if (severity == 2) {
            return SEVERITY_MUSTFIX_TAG;
        }
        return SEVERITY_UNKNOWN_TAG;
    }

    private static String getNativeCategoryString(int severity, String category) {
        return SoftError.NATIVE_SOFT_ERROR_CATEGORY_PREFIX + getSeverityTag(severity) + category;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static TriState shouldReportNativeSoftErrors() {
        ErrorReportingGkReader errorReportingGkReader = sErrorReportingGkReader;
        if (errorReportingGkReader == null) {
            return TriState.UNSET;
        }
        return errorReportingGkReader.shouldReportNativeSoftErrors();
    }

    private static synchronized void insertSoftErrorIntoCache(String category, String message, @Nullable Throwable cause, int samplingFrequency) {
        synchronized (NativeSoftErrorReporterProxy.class) {
            synchronized (sSoftErrorCache) {
                sSoftErrorCache.addLast(SoftError.newBuilder(category, message).setCause(cause).setSamplingFrequency(samplingFrequency).build());
                while (sSoftErrorCache.size() >= MAX_SOFT_ERROR_CACHE_SIZE) {
                    sSoftErrorCache.removeFirst();
                }
            }
        }
    }

    private static synchronized void flushSoftErrorCacheAsync() {
        final FbErrorReporter fbErrorReporter;
        synchronized (NativeSoftErrorReporterProxy.class) {
            if (sFbErrorReporterWeakReference != null && (fbErrorReporter = sFbErrorReporterWeakReference.get()) != null && sErrorReportingGkReader != null && !sSoftErrorCache.isEmpty()) {
                final List<SoftError> softErrorsCopy = new ArrayList<>();
                synchronized (sSoftErrorCache) {
                    softErrorsCopy.addAll(sSoftErrorCache);
                    sSoftErrorCache.clear();
                }
                sErrorReportingExecutorService.execute(new Runnable() { // from class: com.facebook.jni.NativeSoftErrorReporterProxy.1
                    @Override // java.lang.Runnable
                    public void run() {
                        TriState reportNativeSoftErrors = NativeSoftErrorReporterProxy.shouldReportNativeSoftErrors();
                        if (reportNativeSoftErrors == TriState.YES) {
                            for (SoftError softError : softErrorsCopy) {
                                fbErrorReporter.softReport(softError);
                            }
                        }
                    }
                });
            }
        }
    }

    static synchronized List<SoftError> getCachedSoftErrors() {
        ArrayList arrayList;
        synchronized (NativeSoftErrorReporterProxy.class) {
            arrayList = new ArrayList(sSoftErrorCache);
        }
        return arrayList;
    }
}
