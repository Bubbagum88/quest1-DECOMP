package com.facebook.errorreporting.lacrima.config;

import X.AnonymousClass000;
import androidx.core.util.Preconditions;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.CollectorManager;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.detector.Detector;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public class CollectorLists {
    public final List mCriticalCollectors = AnonymousClass000.A0v();
    public final List mCriticalCollectorFactories = AnonymousClass000.A0v();
    public final List mCriticalLazyCollectors = AnonymousClass000.A0v();
    public final List mLargeCollectors = AnonymousClass000.A0v();
    public final List mLargeCollectorFactories = AnonymousClass000.A0v();
    public final List mLargeLazyCollectors = AnonymousClass000.A0v();
    public final List mCriticalBeforeListeners = AnonymousClass000.A0v();
    public final List mLargeBeforeListeners = AnonymousClass000.A0v();
    public final List mCriticalAfterListeners = AnonymousClass000.A0v();
    public final List mLargeAfterListeners = AnonymousClass000.A0v();

    public void addAfterListener(ConfigFactory configFactory, ReportCategory reportCategory) {
        List list;
        if (reportCategory == ReportCategory.CRITICAL_REPORT) {
            list = this.mCriticalAfterListeners;
        } else {
            if (reportCategory != ReportCategory.LARGE_REPORT) {
                throw AnonymousClass000.A0Z("Unknown ReportCategory");
            }
            list = this.mLargeAfterListeners;
        }
        list.add(configFactory);
    }

    public void addBeforeListener(ConfigFactory configFactory, ReportCategory reportCategory) {
        List list;
        if (reportCategory == ReportCategory.CRITICAL_REPORT) {
            list = this.mCriticalBeforeListeners;
        } else {
            if (reportCategory != ReportCategory.LARGE_REPORT) {
                throw AnonymousClass000.A0Z("Unknown ReportCategory");
            }
            list = this.mLargeBeforeListeners;
        }
        list.add(configFactory);
    }

    public void addCollector(Collector collector, ReportCategory reportCategory) {
        List list;
        if (reportCategory == ReportCategory.CRITICAL_REPORT) {
            list = this.mCriticalCollectors;
        } else {
            if (reportCategory != ReportCategory.LARGE_REPORT) {
                throw AnonymousClass000.A0Z("Unknown ReportCategory");
            }
            list = this.mLargeCollectors;
        }
        list.add(collector);
    }

    public void addLazyCollector(ConfigFactory configFactory, ReportCategory reportCategory) {
        List list;
        if (reportCategory == ReportCategory.CRITICAL_REPORT) {
            list = this.mCriticalLazyCollectors;
        } else {
            if (reportCategory != ReportCategory.LARGE_REPORT) {
                throw AnonymousClass000.A0Z("Unknown ReportCategory");
            }
            list = this.mLargeLazyCollectors;
        }
        list.add(configFactory);
    }

    public void apply(Detector detector, final CollectorManager collectorManager, final LacrimaConfig lacrimaConfig) {
        Iterator it = this.mCriticalCollectors.iterator();
        while (it.hasNext()) {
            collectorManager.registerCollector(detector, (Collector) it.next(), ReportCategory.CRITICAL_REPORT);
        }
        Iterator it2 = this.mCriticalCollectorFactories.iterator();
        while (it2.hasNext()) {
            Collector collector = (Collector) ((ConfigFactory) it2.next()).create(lacrimaConfig);
            if (collector != null) {
                collectorManager.registerCollector(detector, collector, ReportCategory.CRITICAL_REPORT);
            }
        }
        for (final ConfigFactory configFactory : this.mCriticalLazyCollectors) {
            collectorManager.addBeforeListener(detector, ReportCategory.CRITICAL_REPORT, new RunOnceListener(new CollectorManager.Listener() { // from class: com.facebook.errorreporting.lacrima.config.CollectorLists.1
                @Override // com.facebook.errorreporting.lacrima.collector.CollectorManager.Listener
                public void onNotify(Detector detector2, ReportCategory reportCategory) {
                    Collector collector2 = (Collector) configFactory.create(lacrimaConfig);
                    if (collector2 != null) {
                        CollectorManager collectorManager2 = collectorManager;
                        Preconditions.checkNotNull(detector2);
                        collectorManager2.registerCollector(detector2, collector2, ReportCategory.CRITICAL_REPORT);
                    }
                }
            }));
        }
        Iterator it3 = this.mLargeCollectors.iterator();
        while (it3.hasNext()) {
            collectorManager.registerCollector(detector, (Collector) it3.next(), ReportCategory.LARGE_REPORT);
        }
        Iterator it4 = this.mLargeCollectorFactories.iterator();
        while (it4.hasNext()) {
            Collector collector2 = (Collector) ((ConfigFactory) it4.next()).create(lacrimaConfig);
            if (collector2 != null) {
                collectorManager.registerCollector(detector, collector2, ReportCategory.LARGE_REPORT);
            }
        }
        for (final ConfigFactory configFactory2 : this.mLargeLazyCollectors) {
            collectorManager.addBeforeListener(detector, ReportCategory.LARGE_REPORT, new RunOnceListener(new CollectorManager.Listener() { // from class: com.facebook.errorreporting.lacrima.config.CollectorLists.2
                @Override // com.facebook.errorreporting.lacrima.collector.CollectorManager.Listener
                public void onNotify(Detector detector2, ReportCategory reportCategory) {
                    Collector collector3 = (Collector) configFactory2.create(lacrimaConfig);
                    if (collector3 != null) {
                        CollectorManager collectorManager2 = collectorManager;
                        Preconditions.checkNotNull(detector2);
                        collectorManager2.registerCollector(detector2, collector3, ReportCategory.LARGE_REPORT);
                    }
                }
            }));
        }
        Iterator it5 = this.mCriticalBeforeListeners.iterator();
        while (it5.hasNext()) {
            CollectorManager.Listener listener = (CollectorManager.Listener) ((ConfigFactory) it5.next()).create(lacrimaConfig);
            if (listener != null) {
                collectorManager.addBeforeListener(detector, ReportCategory.CRITICAL_REPORT, listener);
            }
        }
        Iterator it6 = this.mCriticalAfterListeners.iterator();
        while (it6.hasNext()) {
            CollectorManager.Listener listener2 = (CollectorManager.Listener) ((ConfigFactory) it6.next()).create(lacrimaConfig);
            if (listener2 != null) {
                collectorManager.addAfterListener(detector, ReportCategory.CRITICAL_REPORT, listener2);
            }
        }
        Iterator it7 = this.mLargeBeforeListeners.iterator();
        while (it7.hasNext()) {
            CollectorManager.Listener listener3 = (CollectorManager.Listener) ((ConfigFactory) it7.next()).create(lacrimaConfig);
            if (listener3 != null) {
                collectorManager.addBeforeListener(detector, ReportCategory.LARGE_REPORT, listener3);
            }
        }
        Iterator it8 = this.mLargeAfterListeners.iterator();
        while (it8.hasNext()) {
            CollectorManager.Listener listener4 = (CollectorManager.Listener) ((ConfigFactory) it8.next()).create(lacrimaConfig);
            if (listener4 != null) {
                collectorManager.addAfterListener(detector, ReportCategory.LARGE_REPORT, listener4);
            }
        }
    }

    public void addCollector(ConfigFactory configFactory, ReportCategory reportCategory) {
        List list;
        if (reportCategory == ReportCategory.CRITICAL_REPORT) {
            list = this.mCriticalCollectorFactories;
        } else if (reportCategory == ReportCategory.LARGE_REPORT) {
            list = this.mLargeCollectorFactories;
        } else {
            throw AnonymousClass000.A0Z("Unknown ReportCategory");
        }
        list.add(configFactory);
    }
}
