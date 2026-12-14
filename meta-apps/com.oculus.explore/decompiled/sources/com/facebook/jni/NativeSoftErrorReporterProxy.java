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

    private NativeSoftErrorReporterProxy() {
    }

    @DoNotStrip
    public static void softReport(int i, String str, String str2, int i2) {
        softReport(i, str, str2, null, i2);
    }

    private static synchronized void insertSoftErrorIntoCache(String str, String str2, @Nullable Throwable th, int i) {
        synchronized (NativeSoftErrorReporterProxy.class) {
            LinkedList<SoftError> linkedList = sSoftErrorCache;
            synchronized (linkedList) {
                SoftErrorBuilder newBuilder = SoftError.newBuilder(str, str2);
                newBuilder.mCause = th;
                newBuilder.mSamplingFrequency = i;
                linkedList.addLast(newBuilder.build());
                while (true) {
                    LinkedList<SoftError> linkedList2 = sSoftErrorCache;
                    if (linkedList2.size() >= 50) {
                        linkedList2.removeFirst();
                    }
                }
            }
        }
    }

    private static synchronized void flushSoftErrorCacheAsync() {
        final FbErrorReporter fbErrorReporter;
        synchronized (NativeSoftErrorReporterProxy.class) {
            WeakReference<FbErrorReporter> weakReference = sFbErrorReporterWeakReference;
            if (weakReference != null && (fbErrorReporter = weakReference.get()) != null && sErrorReportingGkReader != null) {
                LinkedList<SoftError> linkedList = sSoftErrorCache;
                if (!linkedList.isEmpty()) {
                    final ArrayList arrayList = new ArrayList();
                    synchronized (linkedList) {
                        arrayList.addAll(linkedList);
                        linkedList.clear();
                    }
                    sErrorReportingExecutorService.execute(new Runnable() { // from class: com.facebook.jni.NativeSoftErrorReporterProxy.1
                        @Override // java.lang.Runnable
                        public final void run() {
                            if (NativeSoftErrorReporterProxy.access$000() == TriState.YES) {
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
    }

    @DoNotStrip
    public static void softReport(int i, String str, String str2, @Nullable Throwable th, int i2) {
        StringBuilder sb = new StringBuilder("[Native] ");
        sb.append(i != 1 ? i != 2 ? "<level:unknown> " : "<level:mustfix> " : "<level:warning> ");
        sb.append(str);
        insertSoftErrorIntoCache(sb.toString(), str2, th, i2);
        flushSoftErrorCacheAsync();
    }

    static /* synthetic */ TriState access$000() {
        ErrorReportingGkReader errorReportingGkReader = sErrorReportingGkReader;
        if (errorReportingGkReader == null) {
            return TriState.UNSET;
        }
        return errorReportingGkReader.shouldReportNativeSoftErrors();
    }
}
