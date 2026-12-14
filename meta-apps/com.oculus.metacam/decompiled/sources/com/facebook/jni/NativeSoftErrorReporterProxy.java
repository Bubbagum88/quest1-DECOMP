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
    public static ExecutorService sErrorReportingExecutorService;
    public static ErrorReportingGkReader sErrorReportingGkReader;
    public static WeakReference<FbErrorReporter> sFbErrorReporterWeakReference;
    public static final LinkedList<SoftError> sSoftErrorCache = new LinkedList<>();

    @DoNotStrip
    public static native void generateNativeSoftError();

    public static synchronized void flushSoftErrorCacheAsync() {
        synchronized (NativeSoftErrorReporterProxy.class) {
            WeakReference<FbErrorReporter> weakReference = sFbErrorReporterWeakReference;
            if (weakReference != null) {
                weakReference.get();
                final FbErrorReporter fbErrorReporter = null;
                if (0 != 0 && 0 != 0 && !sSoftErrorCache.isEmpty()) {
                    final ArrayList arrayList = new ArrayList();
                    LinkedList<SoftError> linkedList = sSoftErrorCache;
                    synchronized (linkedList) {
                        arrayList.addAll(linkedList);
                        linkedList.clear();
                    }
                    sErrorReportingExecutorService.execute(new Runnable() { // from class: com.facebook.jni.NativeSoftErrorReporterProxy.1
                        @Override // java.lang.Runnable
                        public void run() {
                            if (NativeSoftErrorReporterProxy.shouldReportNativeSoftErrors() == TriState.YES) {
                                Iterator it = arrayList.iterator();
                                if (it.hasNext()) {
                                    it.next();
                                    throw new NullPointerException("softReport");
                                }
                            }
                        }
                    });
                }
            }
        }
    }

    public static synchronized void insertSoftErrorIntoCache(String str, String str2, @Nullable Throwable th, int i) {
        synchronized (NativeSoftErrorReporterProxy.class) {
            LinkedList<SoftError> linkedList = sSoftErrorCache;
            synchronized (linkedList) {
                SoftErrorBuilder softErrorBuilder = new SoftErrorBuilder();
                softErrorBuilder.mCategory = str;
                softErrorBuilder.mMessage = str2;
                softErrorBuilder.mCause = th;
                softErrorBuilder.mSamplingFrequency = i;
                linkedList.addLast(new SoftError(softErrorBuilder));
                while (linkedList.size() >= 50) {
                    linkedList.removeFirst();
                }
            }
        }
    }

    public static TriState shouldReportNativeSoftErrors() {
        if (0 == 0) {
            return TriState.UNSET;
        }
        throw new NullPointerException("shouldReportNativeSoftErrors");
    }

    @DoNotStrip
    public static void softReport(int i, String str, String str2, int i2) {
        softReport(i, str, str2, null, i2);
    }

    @DoNotStrip
    public static void softReport(int i, String str, String str2, @Nullable Throwable th, int i2) {
        StringBuilder sb = new StringBuilder();
        sb.append("[Native] ");
        sb.append(i != 1 ? i != 2 ? "<level:unknown> " : "<level:mustfix> " : "<level:warning> ");
        sb.append(str);
        insertSoftErrorIntoCache(sb.toString(), str2, th, i2);
        flushSoftErrorCacheAsync();
    }
}
