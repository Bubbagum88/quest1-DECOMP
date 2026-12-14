package com.facebook.errorreporting.lacrima.detector.softerror;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C00170Hu;
import X.C00190Iw;
import X.C0Ki;
import X.C0LO;
import android.os.SystemClock;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.CollectorDataMap;
import com.facebook.errorreporting.lacrima.collector.CollectorManager;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;
import com.facebook.errorreporting.lacrima.common.sampling.SamplingPolicy;
import com.facebook.errorreporting.lacrima.detector.Detector;
import com.facebook.errorreporting.lacrima.detector.DetectorName;
import com.facebook.errorreporting.lacrima.detector.Limiter;
import com.facebook.errorreporting.lacrima.session.SessionManager;
import java.lang.reflect.Field;
import java.lang.reflect.Modifier;
import java.util.Random;
import java.util.Set;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes.dex */
public class SoftErrorDetector implements Detector {
    public static final String TAG = "lacrima";
    public static SoftErrorDetector sInstance;
    public Set mAllowedCategories;
    public final CollectorManager mCollectorManager;
    public final SamplingPolicy mPolicy;
    public final SessionManager mSessionManager;
    public final int mSoftErrorsDeprecationSamplingRatio;
    public final Object mLock = AnonymousClass002.A0j();
    public final Random mRandom = new Random();
    public int subSession = 1;
    public final AtomicBoolean isSampledEarlier = new AtomicBoolean(false);

    public interface SoftErrorRunnable {
        void run(Throwable th);
    }

    public static void addExtraCollector(CollectorManager collectorManager, Collector collector, ReportCategory reportCategory) {
        AnonymousClass000.A1J(collector, collectorManager, reportCategory, SoftErrorDetector.class);
    }

    private void initializeAllowList() {
        Object obj = new Object() { // from class: X.0Iw
        };
        this.mAllowedCategories = AnonymousClass002.A0w();
        for (Field field : C00190Iw.class.getDeclaredFields()) {
            if (Modifier.isPublic(field.getModifiers()) && Modifier.isStatic(field.getModifiers()) && Modifier.isFinal(field.getModifiers())) {
                try {
                    this.mAllowedCategories.add((String) field.get(obj));
                } catch (Exception e) {
                    C0Ki.A05("lacrima", "Fail to read allowlist item.", e);
                }
            }
        }
        this.mAllowedCategories.toString();
    }

    private boolean shouldDeprecateSoftError(String str) {
        Set set;
        return (this.mSoftErrorsDeprecationSamplingRatio <= 1 || str.startsWith("[Native] ") || str.contains("LEGACY_FAIL_HARDER") || (set = this.mAllowedCategories) == null || set.contains(str) || this.mRandom.nextInt(this.mSoftErrorsDeprecationSamplingRatio) == 0) ? false : true;
    }

    public void onSoftError(String str, String str2, long j, Throwable th, boolean z) {
        synchronized (this.mLock) {
            if (this.mAllowedCategories == null) {
                initializeAllowList();
            }
            if (this.mPolicy.shouldSendError(str, this.isSampledEarlier.get() ? 1L : j) && !shouldDeprecateSoftError(str)) {
                if (z && this.mPolicy.shouldCrashOnFailHarder()) {
                    throw AnonymousClass002.A0o(C00170Hu.A0D("Soft error FAILING HARDER: ", str, ", ", str2), th);
                }
                CollectorDataMap collectorDataMap = new CollectorDataMap(th);
                collectorDataMap.put(ReportField.SOFT_ERROR_CATEGORY, str);
                collectorDataMap.put(ReportField.SOFT_ERROR_MESSAGE, str2);
                AnonymousClass001.A1I(collectorDataMap, ReportField.SAMPLING_FREQUENCY, j);
                AnonymousClass001.A1I(collectorDataMap, ReportField.SOFT_ERROR_COUNT, this.mPolicy.getLastCount(str));
                AnonymousClass001.A1I(collectorDataMap, ReportField.DETECTION_TIME_S, System.currentTimeMillis() / 1000);
                AnonymousClass001.A1I(collectorDataMap, ReportField.PROCESS_UPTIME, SystemClock.uptimeMillis() - this.mSessionManager.mAppStartTickTimeMs);
                if (th == null) {
                    th = AnonymousClass002.A0o(C00170Hu.A0B(str, " | ", str2), th);
                }
                collectorDataMap.put(ReportField.CAUSE, C0LO.A00(th));
                collectorDataMap.put(ReportField.CATEGORY, "soft_error");
                this.mCollectorManager.notifyAndApplyAsLargeInBackground(this, collectorDataMap, this.subSession);
                this.subSession++;
            }
        }
    }

    public void setIsSampledEarlier(boolean z) {
        this.isSampledEarlier.set(z);
    }

    public SoftErrorDetector(SessionManager sessionManager, CollectorManager collectorManager, SamplingPolicy samplingPolicy, int i) {
        this.mSessionManager = sessionManager;
        this.mCollectorManager = collectorManager;
        this.mPolicy = samplingPolicy;
        this.mSoftErrorsDeprecationSamplingRatio = i;
    }

    public static SoftErrorDetector getInstance() {
        return sInstance;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public /* synthetic */ Limiter getLimiter() {
        return null;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public DetectorName getName() {
        return DetectorName.SOFT_ERROR;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public void start() {
        sInstance = this;
    }
}
