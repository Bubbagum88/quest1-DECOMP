package X;

import android.app.Activity;
import android.app.Application;
import android.content.Context;
import android.content.IntentFilter;
import android.os.Bundle;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import com.facebook.jsi.mdcd.HermesCodeCoverage;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;
import com.facebook.react.runtime.ReactHostImpl;
import com.facebook.systrace.Systrace;
import java.io.File;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;

/* renamed from: X.12P, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C12P {
    public static long A00;
    public static Application A01;
    public static ReactHostImpl A02;
    public static boolean A03;
    public static final C28D A04 = new C28D(true);

    public static final QuickPerformanceLogger A00(Activity activity, Bundle bundle, List list, int i, long j, boolean z) {
        boolean zBooleanValue;
        String str;
        String str2;
        int length;
        Application application = A01;
        if (application == null) {
            C12060fs.A0a("applicationContext");
            throw C008403u.createAndThrow();
        }
        Systrace.A02(8192L, "initPerfTracing");
        C21220yL c21220yLA00 = C14Z.A00();
        C12S c12s = C12S.A00;
        application.getPackageName();
        synchronized (C12S.A01) {
            if (!C12S.A02) {
                C227914g c227914g = new C227914g();
                if (!(QuickPerformanceLoggerProvider.A03 != null)) {
                    List listA01 = AbstractC11460en.A01(new InterfaceC28321Yr[]{new C17230qP(), new C1YK(), null, null, null, C15T.A00});
                    C25K c25k = new C25K(application, 33);
                    C27481Tx c27481TxA00 = C12R.A00(application, new C1ZA(3));
                    c27481TxA00.A03 = c25k;
                    c27481TxA00.A01 = c227914g;
                    ArrayList arrayList = new ArrayList(3);
                    arrayList.add(new C10I(application, bundle != null ? bundle.getString("rn_test_type") : null));
                    Context applicationContext = application.getApplicationContext();
                    C12060fs.A0L(applicationContext);
                    arrayList.add(new C10K(applicationContext));
                    Object[] array = list.toArray(new C1Z4[0]);
                    if (array != null && (length = array.length) > 0) {
                        arrayList.ensureCapacity(arrayList.size() + length);
                        Collections.addAll(arrayList, array);
                    }
                    C1Z4[] c1z4Arr = (C1Z4[]) arrayList.toArray(new C1Z4[arrayList.size()]);
                    C12060fs.A0P(c1z4Arr, 0);
                    c27481TxA00.A08.addAll(AbstractC11560ex.A0V(Arrays.copyOf(c1z4Arr, c1z4Arr.length)));
                    c27481TxA00.A09.addAll(listA01);
                    QuickPerformanceLoggerProvider.A00(c27481TxA00.A00());
                }
                C21220yL c21220yLA002 = C14Z.A00();
                QuickPerformanceLogger qPLInstance = QuickPerformanceLoggerProvider.getQPLInstance();
                C12060fs.A0O(qPLInstance);
                c21220yLA002.A00((C28201Yc) qPLInstance, c227914g, ExecutorC18190sK.A00);
                C12S.A02 = true;
            }
        }
        QuickPerformanceLogger qPLInstance2 = QuickPerformanceLoggerProvider.getQPLInstance();
        C12060fs.A0O(qPLInstance2);
        if (z) {
            c12s.A00(activity, qPLInstance2, i, j, A00);
        }
        AbstractC224612x.A00.clear();
        C13120i0 c13120i0 = new C13120i0(c21220yLA00, new File(application.getExternalCacheDir(), "crash_resilience"));
        if (C13B.A00.compareAndSet(false, true)) {
            new C14C(application, c13120i0);
        }
        Boolean bool = AbstractC18430t2.A00;
        if (bool == null) {
            zBooleanValue = "true".equals(C1Y5.A02("persist.ovr.e2e.js_coverage.gauntlet.enable"));
            AbstractC18430t2.A00 = Boolean.valueOf(zBooleanValue);
        } else {
            zBooleanValue = bool.booleanValue();
        }
        if (zBooleanValue) {
            if (C19640vH.A00()) {
                C18D.A0C("HermesTracer", "Initializing HermesTracer for non e2e/perftest/debug builds because: %s", "T153468500: Temporarily enabling for release builds to collect coverage data");
                IntentFilter intentFilter = new IntentFilter();
                intentFilter.addAction("com.facebook.testing.e2e.START_HERMES_COVERAGE_TRACE");
                intentFilter.addAction("com.facebook.testing.e2e.STOP_HERMES_COVERAGE_TRACE");
                C12Q c12q = new C12Q();
                HandlerThread handlerThread = new HandlerThread("com.facebook.coverage.HermesTracer");
                handlerThread.start();
                Looper looper = handlerThread.getLooper();
                if (looper != null) {
                    AbstractC18050ru.A00(c12q, application, intentFilter, new Handler(looper), "com.facebook.testing.e2e.METHOD_TRACE_PERMISSION", true);
                    str = "Initialized Hermes Coverage Tracer";
                } else {
                    str = "Failed to initialize Hermes Coverage Tracer because the thread looper is null";
                }
                C18D.A00("HermesTracer", str);
                if (!HermesCodeCoverage.enabled && C19640vH.A00()) {
                    if (HermesCodeCoverage.loadNativeIfNeeded()) {
                        HermesCodeCoverage.enabled = true;
                        HermesCodeCoverage.enableNative();
                    } else {
                        C18D.A00("HermesCodeCoverage", "hermes code coverage profiler failed to enable.");
                    }
                }
                C18D.A00("HermesTracer", "Started coverage tracing");
                if (HermesCodeCoverage.loadNativeIfNeeded()) {
                    HermesCodeCoverage.enabled = true;
                    HermesCodeCoverage.enableNative();
                } else {
                    str2 = "Could not start coverage tracing";
                }
            } else {
                str2 = "Device is not in E2E tests mode!";
            }
            C18D.A00("HermesTracer", str2);
        }
        Systrace.A01(8192L);
        return qPLInstance2;
    }
}
