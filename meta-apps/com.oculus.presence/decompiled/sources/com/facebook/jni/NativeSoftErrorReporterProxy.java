package com.facebook.jni;

import X.AnonymousClass003;
import X.C00170Hu;
import X.C0Is;
import X.C0Iu;
import com.facebook.common.util.TriState;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.LinkedList;
import java.util.List;
import java.util.concurrent.ExecutorService;

/* loaded from: classes.dex */
public final class NativeSoftErrorReporterProxy {
    public static final int MAX_SOFT_ERROR_CACHE_SIZE = 50;
    public static final int SEVERITY_MUSTFIX = 2;
    public static final String SEVERITY_MUSTFIX_TAG = "<level:mustfix> ";
    public static final String SEVERITY_UNKNOWN_TAG = "<level:unknown> ";
    public static final int SEVERITY_WARNING = 1;
    public static final String SEVERITY_WARNING_TAG = "<level:warning> ";
    public static ExecutorService sErrorReportingExecutorService;
    public static C0Is sErrorReportingGkReader;
    public static WeakReference sFbErrorReporterWeakReference;
    public static final LinkedList sSoftErrorCache = new LinkedList();

    public static native void generateNativeSoftError();

    public static String getSeverityTag(int i) {
        return i != 1 ? i != 2 ? SEVERITY_UNKNOWN_TAG : SEVERITY_MUSTFIX_TAG : SEVERITY_WARNING_TAG;
    }

    public static void softReport(int i, String str, String str2, int i2) {
        softReport(i, str, str2, null, i2);
    }

    public static synchronized void flushSoftErrorCacheAsync() {
        synchronized (NativeSoftErrorReporterProxy.class) {
            WeakReference weakReference = sFbErrorReporterWeakReference;
            if (weakReference != null) {
                weakReference.get();
            }
        }
    }

    public static synchronized List getCachedSoftErrors() {
        ArrayList A0X;
        synchronized (NativeSoftErrorReporterProxy.class) {
            A0X = AnonymousClass003.A0X(sSoftErrorCache);
        }
        return A0X;
    }

    public static String getNativeCategoryString(int i, String str) {
        return C00170Hu.A0B("[Native] ", getSeverityTag(i), str);
    }

    public static synchronized void insertSoftErrorIntoCache(final String str, final String str2, final Throwable th, final int i) {
        synchronized (NativeSoftErrorReporterProxy.class) {
            LinkedList linkedList = sSoftErrorCache;
            synchronized (linkedList) {
                linkedList.addLast(new Object(str, str2, th, i) { // from class: X.0Iv
                    public final int A00;
                    public final String A01;
                    public final String A02;
                    public final Throwable A03;

                    {
                        this.A01 = str;
                        this.A02 = str2;
                        this.A03 = th;
                        this.A00 = i;
                    }

                    public final boolean equals(Object obj) {
                        String str3;
                        String str4;
                        Throwable th2;
                        Throwable th3;
                        String str5;
                        String str6;
                        if (this != obj) {
                            if (obj != null && getClass() == obj.getClass()) {
                                C0Iv c0Iv = (C0Iv) obj;
                                if (this.A00 != c0Iv.A00 || (((str3 = this.A01) != (str4 = c0Iv.A01) && (str3 == null || !str3.equals(str4))) || (((th2 = this.A03) != (th3 = c0Iv.A03) && (th2 == null || !th2.equals(th3))) || ((str5 = this.A02) != (str6 = c0Iv.A02) && (str5 == null || !str5.equals(str6)))))) {
                                }
                            }
                            return false;
                        }
                        return true;
                    }

                    public final int hashCode() {
                        return Arrays.hashCode(new Object[]{this.A01, this.A02, false, Integer.valueOf(this.A00)});
                    }

                    public final String toString() {
                        StringBuilder A0o = AnonymousClass000.A0o("SoftError{mCategory='");
                        A0o.append(this.A01);
                        A0o.append('\'');
                        A0o.append(", mMessage='");
                        A0o.append(this.A02);
                        A0o.append('\'');
                        A0o.append(", mCause=");
                        A0o.append(this.A03);
                        A0o.append(", mFailHarder=");
                        A0o.append(false);
                        A0o.append(", mSamplingFrequency=");
                        A0o.append(this.A00);
                        A0o.append(", mOnlyIfEmployeeOrBetaBuild=");
                        A0o.append(false);
                        return AnonymousClass000.A0l(A0o, '}');
                    }
                });
                while (linkedList.size() >= 50) {
                    linkedList.removeFirst();
                }
            }
        }
    }

    public static synchronized void registerErrorReporter(C0Iu c0Iu, C0Is c0Is, ExecutorService executorService) {
        synchronized (NativeSoftErrorReporterProxy.class) {
            sErrorReportingGkReader = c0Is;
            sErrorReportingExecutorService = executorService;
            if (sFbErrorReporterWeakReference == null) {
                sFbErrorReporterWeakReference = new WeakReference(c0Iu);
                flushSoftErrorCacheAsync();
            }
        }
    }

    public static TriState shouldReportNativeSoftErrors() {
        return TriState.UNSET;
    }

    public static void softReport(int i, String str, String str2, Throwable th, int i2) {
        insertSoftErrorIntoCache(getNativeCategoryString(i, str), str2, th, i2);
        flushSoftErrorCacheAsync();
    }
}
