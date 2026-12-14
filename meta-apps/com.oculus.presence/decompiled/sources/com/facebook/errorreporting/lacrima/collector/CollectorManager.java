package com.facebook.errorreporting.lacrima.collector;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C00170Hu;
import X.C0Ki;
import android.app.Application;
import android.os.Trace;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;
import com.facebook.errorreporting.lacrima.common.check.DirectReports;
import com.facebook.errorreporting.lacrima.common.executors.LacrimaExecutors;
import com.facebook.errorreporting.lacrima.common.propertyfile.PropertyFiles;
import com.facebook.errorreporting.lacrima.detector.Detector;
import com.facebook.errorreporting.lacrima.detector.DetectorName;
import com.facebook.errorreporting.lacrima.detector.Limiter;
import com.facebook.errorreporting.lacrima.mixer.ReportAssembler;
import com.facebook.errorreporting.lacrima.session.SessionManager;
import java.io.File;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Properties;
import java.util.Set;

/* loaded from: classes.dex */
public class CollectorManager {
    public static final String ATTACH_EXT = "_attach.txt";
    public static final int MIN_FREE_DISK_SPACE_BYTES = 51200;
    public static final String PROPERTIES_EXT = "_prop.txt";
    public static final String SUPPLEMENTARY_MARK = "suppl_";
    public static final String TAG = "lacrima";
    public static final String TMP_EXT = ".tmp";
    public final Map afterListenersMap;
    public final Map beforeListenersMap;
    public final Map detectorCollectorsMap;
    public final Object lock;
    public final Application mApplication;
    public boolean mApplyInBackground;
    public boolean mCanSendDirectReports;
    public final Set mDetectors;
    public boolean mDisableLargeReports;
    public volatile boolean mIgnoreFurtherChangesCritical;
    public volatile boolean mIgnoreFurtherChangesLarge;
    public final CollectorManagerPolicy mPolicy;
    public final PropertyFiles mPropertyFiles;
    public final SessionManager mSessionManager;

    public interface Listener {
        void onNotify(Detector detector, ReportCategory reportCategory);
    }

    public CollectorManager applyCollectors(Detector detector, ReportCategory reportCategory) {
        applyCollectors(detector, reportCategory, new CollectorDataMap(null), 0, null, detector.getLimiter());
        return this;
    }

    public List getCollectors(Detector detector, ReportCategory reportCategory) {
        return getCollectors(detector, reportCategory, null);
    }

    public CollectorManager notifyAndApplyAsLargeInBackground(final Detector detector, final CollectorData collectorData, final int i) {
        if (!this.mDisableLargeReports) {
            if (!this.mApplyInBackground) {
                ReportCategory reportCategory = ReportCategory.LARGE_REPORT;
                notifyBeforeListeners(detector, reportCategory);
                applyCollectors(detector, ReportCategory.CRITICAL_REPORT, collectorData, i, detector.getLimiter());
                applyCollectors(detector, reportCategory, collectorData, i, detector.getLimiter());
                notifyAfterListeners(detector, reportCategory);
                return this;
            }
            LacrimaExecutors.singleExecutor().execute(new Runnable() { // from class: com.facebook.errorreporting.lacrima.collector.CollectorManager.1
                @Override // java.lang.Runnable
                public void run() {
                    CollectorManager collectorManager = CollectorManager.this;
                    Detector detector2 = detector;
                    ReportCategory reportCategory2 = ReportCategory.LARGE_REPORT;
                    collectorManager.notifyBeforeListeners(detector2, reportCategory2);
                    Detector detector3 = detector;
                    CollectorManager.access$000(collectorManager, detector3, ReportCategory.CRITICAL_REPORT, collectorData, i, detector3.getLimiter());
                    Detector detector4 = detector;
                    CollectorManager.access$000(collectorManager, detector4, reportCategory2, collectorData, i, detector4.getLimiter());
                    collectorManager.notifyAfterListeners(detector, reportCategory2);
                }
            });
        }
        return this;
    }

    public CollectorManager notifyAndApplyInBackground(final Detector detector, final ReportCategory reportCategory, final CollectorData collectorData, final int i) {
        if (this.mDisableLargeReports && reportCategory == ReportCategory.LARGE_REPORT) {
            return this;
        }
        if (this.mApplyInBackground) {
            LacrimaExecutors.singleExecutor().execute(new Runnable() { // from class: com.facebook.errorreporting.lacrima.collector.CollectorManager.3
                @Override // java.lang.Runnable
                public void run() {
                    try {
                        CollectorManager collectorManager = CollectorManager.this;
                        collectorManager.notifyBeforeListeners(detector, reportCategory);
                        Detector detector2 = detector;
                        CollectorManager.access$000(collectorManager, detector2, reportCategory, collectorData, i, detector2.getLimiter());
                        collectorManager.notifyAfterListeners(detector, reportCategory);
                    } catch (Throwable th) {
                        C0Ki.A0A("lacrima", "Failed to apply collectors: %s", th, detector.getName());
                    }
                }
            });
            return this;
        }
        notifyBeforeListeners(detector, reportCategory);
        applyCollectors(detector, reportCategory, collectorData, i, detector.getLimiter());
        notifyAfterListeners(detector, reportCategory);
        return this;
    }

    public CollectorManager notifyAndApplyInBackgroundWithFeature(final Detector detector, final ReportCategory reportCategory, final CollectorData collectorData, final int i, final Collector.Feature feature) {
        if (this.mDisableLargeReports && reportCategory == ReportCategory.LARGE_REPORT) {
            return this;
        }
        if (this.mApplyInBackground) {
            LacrimaExecutors.singleExecutor().execute(new Runnable() { // from class: com.facebook.errorreporting.lacrima.collector.CollectorManager.2
                @Override // java.lang.Runnable
                public void run() {
                    CollectorManager collectorManager = CollectorManager.this;
                    collectorManager.notifyBeforeListeners(detector, reportCategory);
                    Detector detector2 = detector;
                    collectorManager.applyCollectors(detector2, reportCategory, collectorData, i, feature, detector2.getLimiter());
                    collectorManager.notifyAfterListeners(detector, reportCategory);
                }
            });
            return this;
        }
        notifyBeforeListeners(detector, reportCategory);
        applyCollectors(detector, reportCategory, collectorData, i, feature, detector.getLimiter());
        notifyAfterListeners(detector, reportCategory);
        return this;
    }

    public CollectorManager(Application application, SessionManager sessionManager, PropertyFiles propertyFiles) {
        this(application, sessionManager, propertyFiles, new DefaultCollectorManagerPolicy(), true, true, false);
    }

    private List getListeners(Detector detector, ReportCategory reportCategory, Map map) {
        List list;
        synchronized (this.lock) {
            Map map2 = (Map) map.get(reportCategory);
            if (map2 == null) {
                map2 = AnonymousClass001.A11();
                map.put(reportCategory, map2);
            }
            list = (List) map2.get(detector);
            if (list == null) {
                list = AnonymousClass000.A0v();
                map2.put(detector, list);
            }
        }
        return list;
    }

    private void sendDirectReport(Detector detector, ReportCategory reportCategory, CollectorData collectorData, String str) {
        if (!this.mCanSendDirectReports || detector.getName().isSupplementary()) {
            return;
        }
        DirectReports.sendLogTypeDirectReport(C00170Hu.A0B(ReportAssembler.LOG_TYPE_PREFIX, reportCategory.getPrefix(), detector.getName().getName()), collectorData.get(ReportField.USER_ID), str, null);
    }

    private void store(Detector detector, ReportCategory reportCategory, CollectorData collectorData, int i) {
        Trace.beginSection("CollectorManager.store");
        try {
            Properties properties = new Properties();
            collectorData.putAllInto(properties);
            try {
                synchronized (this.lock) {
                    this.mPropertyFiles.storeProperties(AnonymousClass001.A0g(this.mSessionManager.getSessionDir(), getDetectorCollectorFileName(detector.getName(), reportCategory, i, "_prop.txt")), properties, this.mPolicy.getFilePoolName(detector.getName(), reportCategory), null);
                }
                try {
                    synchronized (this.lock) {
                        File sessionDir = this.mSessionManager.getSessionDir();
                        if (collectorData.attachments(reportCategory).size() > 0) {
                            File A0g = AnonymousClass001.A0g(sessionDir, getDetectorCollectorFileName(detector.getName(), reportCategory, i, "_attach.txt"));
                            Properties properties2 = new Properties();
                            properties2.putAll(collectorData.attachments(reportCategory));
                            this.mPropertyFiles.storeProperties(A0g, properties2, this.mPolicy.getFilePoolName(detector.getName(), reportCategory), null);
                        }
                    }
                } catch (IOException e) {
                    C0Ki.A06("lacrima", "Cannot create attachment properties", e);
                }
            } catch (IOException e2) {
                C0Ki.A06("lacrima", "Cannot create property file", e2);
                sendDirectReport(detector, reportCategory, collectorData, this.mSessionManager.mProcessName);
            }
        } finally {
            Trace.endSection();
        }
    }

    public void addAfterListener(Detector detector, ReportCategory reportCategory, Listener listener) {
        if (this.mDisableLargeReports && reportCategory == ReportCategory.LARGE_REPORT) {
            return;
        }
        synchronized (this.lock) {
            getAfterListeners(detector, reportCategory).add(listener);
        }
    }

    public void addBeforeListener(Detector detector, ReportCategory reportCategory, Listener listener) {
        if (this.mDisableLargeReports && reportCategory == ReportCategory.LARGE_REPORT) {
            return;
        }
        synchronized (this.lock) {
            getBeforeListeners(detector, reportCategory).add(listener);
        }
    }

    public List getAfterListeners(Detector detector, ReportCategory reportCategory) {
        return getListeners(detector, reportCategory, this.afterListenersMap);
    }

    public List getBeforeListeners(Detector detector, ReportCategory reportCategory) {
        return getListeners(detector, reportCategory, this.beforeListenersMap);
    }

    public Object getDetectorByClass(Class cls) {
        synchronized (this.lock) {
            for (Detector detector : this.mDetectors) {
                if (cls.isInstance(detector)) {
                    return detector;
                }
            }
            return null;
        }
    }

    public Object getDetectorByClassAndName(Class cls, DetectorName detectorName) {
        synchronized (this.lock) {
            for (Detector detector : this.mDetectors) {
                if (cls.isInstance(detector) && detector.getName() == detectorName) {
                    return detector;
                }
            }
            return null;
        }
    }

    public CollectorManager ignoreFurtherChanges(ReportCategory reportCategory) {
        if (reportCategory == ReportCategory.CRITICAL_REPORT) {
            this.mIgnoreFurtherChangesCritical = true;
        } else if (reportCategory == ReportCategory.LARGE_REPORT) {
            this.mIgnoreFurtherChangesLarge = true;
            return this;
        }
        return this;
    }

    public boolean isIgnoringFurtherChanges(ReportCategory reportCategory) {
        if (reportCategory == ReportCategory.CRITICAL_REPORT) {
            return this.mIgnoreFurtherChangesCritical;
        }
        if (reportCategory == ReportCategory.LARGE_REPORT) {
            return this.mIgnoreFurtherChangesLarge;
        }
        return false;
    }

    public CollectorManager notifyAfterListeners(Detector detector, ReportCategory reportCategory) {
        if (this.mDisableLargeReports && reportCategory == ReportCategory.LARGE_REPORT) {
            return this;
        }
        notifyListeners(detector, reportCategory, getAfterListeners(detector, reportCategory));
        return this;
    }

    public CollectorManager notifyBeforeListeners(Detector detector, ReportCategory reportCategory) {
        if (this.mDisableLargeReports && reportCategory == ReportCategory.LARGE_REPORT) {
            return this;
        }
        notifyListeners(detector, reportCategory, getBeforeListeners(detector, reportCategory));
        return this;
    }

    public void register(Detector detector) {
        synchronized (this.lock) {
            this.mDetectors.add(detector);
        }
    }

    public void registerCollector(Detector detector, Collector collector, ReportCategory reportCategory) {
        if (this.mDisableLargeReports && reportCategory == ReportCategory.LARGE_REPORT) {
            return;
        }
        synchronized (this.lock) {
            getCollectors(detector, reportCategory, null).add(collector);
            register(detector);
        }
    }

    public static String getDetectorCollectorFileName(DetectorName detectorName, ReportCategory reportCategory, int i, String str) {
        String A0k;
        String prefix = reportCategory.getPrefix();
        if (i == 0) {
            A0k = "";
        } else {
            StringBuilder A0z = AnonymousClass001.A0z();
            A0z.append(i);
            A0k = AnonymousClass000.A0k(SessionManager.SEPARATOR, A0z);
        }
        return C00170Hu.A0E(prefix, A0k, detectorName.isSupplementary() ? "suppl_" : "", detectorName.getName(), str);
    }

    public static void notifyListeners(Detector detector, ReportCategory reportCategory, List list) {
        Iterator it = list.iterator();
        while (it.hasNext()) {
            try {
                ((Listener) it.next()).onNotify(detector, reportCategory);
            } catch (Throwable th) {
                C0Ki.A06("lacrima", "onNotify failed...", th);
            }
        }
    }

    public SessionManager getSessionManager() {
        return this.mSessionManager;
    }

    public static /* synthetic */ CollectorManager access$000(CollectorManager collectorManager, Detector detector, ReportCategory reportCategory, CollectorData collectorData, int i, Limiter limiter) {
        collectorManager.applyCollectors(detector, reportCategory, collectorData, i, limiter);
        return collectorManager;
    }

    public CollectorManager(Application application, SessionManager sessionManager, PropertyFiles propertyFiles, CollectorManagerPolicy collectorManagerPolicy, boolean z, boolean z2, boolean z3) {
        this.lock = AnonymousClass002.A0j();
        this.detectorCollectorsMap = AnonymousClass001.A11();
        this.mDetectors = AnonymousClass002.A0w();
        this.beforeListenersMap = AnonymousClass001.A11();
        this.afterListenersMap = AnonymousClass001.A11();
        this.mApplication = application;
        this.mSessionManager = sessionManager;
        this.mPropertyFiles = propertyFiles;
        this.mPolicy = collectorManagerPolicy;
        this.mCanSendDirectReports = z;
        this.mApplyInBackground = z2;
        this.mDisableLargeReports = z3;
    }

    public List getCollectors(Detector detector, ReportCategory reportCategory, Collector.Feature feature) {
        List<Collector> list;
        synchronized (this.lock) {
            Map map = (Map) this.detectorCollectorsMap.get(reportCategory);
            if (map == null) {
                map = AnonymousClass001.A11();
                this.detectorCollectorsMap.put(reportCategory, map);
            }
            list = (List) map.get(detector);
            if (list == null) {
                list = AnonymousClass000.A0v();
                map.put(detector, list);
            } else if (feature != null) {
                ArrayList A0v = AnonymousClass000.A0v();
                for (Collector collector : list) {
                    if (collector.hasFeature(feature)) {
                        A0v.add(collector);
                    }
                }
                list = A0v;
            }
        }
        return list;
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0015, code lost:
    
        if (r26.canApply() != false) goto L11;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public com.facebook.errorreporting.lacrima.collector.CollectorManager applyCollectors(com.facebook.errorreporting.lacrima.detector.Detector r21, com.facebook.errorreporting.lacrima.common.ReportCategory r22, com.facebook.errorreporting.lacrima.collector.CollectorData r23, int r24, com.facebook.errorreporting.lacrima.collector.Collector.Feature r25, com.facebook.errorreporting.lacrima.detector.Limiter r26) {
        /*
            Method dump skipped, instructions count: 365
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.errorreporting.lacrima.collector.CollectorManager.applyCollectors(com.facebook.errorreporting.lacrima.detector.Detector, com.facebook.errorreporting.lacrima.common.ReportCategory, com.facebook.errorreporting.lacrima.collector.CollectorData, int, com.facebook.errorreporting.lacrima.collector.Collector$Feature, com.facebook.errorreporting.lacrima.detector.Limiter):com.facebook.errorreporting.lacrima.collector.CollectorManager");
    }

    public CollectorManager applyCollectors(Detector detector, ReportCategory reportCategory, int i) {
        applyCollectors(detector, reportCategory, new CollectorDataMap(null), i, null, detector.getLimiter());
        return this;
    }

    public CollectorManager applyCollectors(Detector detector, ReportCategory reportCategory, CollectorData collectorData, int i, Collector.Feature feature) {
        applyCollectors(detector, reportCategory, collectorData, i, feature, detector.getLimiter());
        return this;
    }

    private CollectorManager applyCollectors(Detector detector, ReportCategory reportCategory, CollectorData collectorData, int i, Limiter limiter) {
        applyCollectors(detector, reportCategory, collectorData, i, null, limiter);
        return this;
    }

    public CollectorManager applyCollectors(Detector detector, ReportCategory reportCategory, CollectorData collectorData, int i) {
        applyCollectors(detector, reportCategory, collectorData, i, detector.getLimiter());
        return this;
    }

    public CollectorManager applyCollectors(Detector detector, ReportCategory reportCategory, CollectorData collectorData) {
        applyCollectors(detector, reportCategory, collectorData, 0, null, detector.getLimiter());
        return this;
    }
}
