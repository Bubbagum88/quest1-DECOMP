package com.facebook.errorreporting.lacrima.detector.foregroundtransition;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C0HX;
import X.C0HY;
import com.facebook.errorreporting.lacrima.collector.CollectorDataMap;
import com.facebook.errorreporting.lacrima.collector.CollectorManager;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;
import com.facebook.errorreporting.lacrima.detector.Detector;
import com.facebook.errorreporting.lacrima.detector.DetectorName;
import com.facebook.errorreporting.lacrima.detector.Limiter;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;

/* loaded from: classes.dex */
public class UserPerceptibleScopeDetector implements Detector {
    public final CollectorManager mCollectorManager;

    /* renamed from: com.facebook.errorreporting.lacrima.detector.foregroundtransition.UserPerceptibleScopeDetector$1, reason: invalid class name */
    public class AnonymousClass1 {
        public AnonymousClass1() {
        }

        public void onEnterScope(C0HX c0hx) {
            UserPerceptibleScopeDetector.this.onChanged();
        }

        public void onExitScope(C0HX c0hx) {
            UserPerceptibleScopeDetector.this.onChanged();
        }
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public void start() {
        AnonymousClass1 anonymousClass1 = new AnonymousClass1();
        C0HY.A01.add(anonymousClass1);
        Set set = C0HY.A00;
        synchronized (set) {
            Iterator it = set.iterator();
            while (it.hasNext()) {
                it.next();
                UserPerceptibleScopeDetector.this.onChanged();
            }
        }
    }

    public UserPerceptibleScopeDetector(CollectorManager collectorManager) {
        this.mCollectorManager = collectorManager;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onChanged() {
        HashSet hashSet;
        CollectorDataMap A0d = AnonymousClass001.A0d();
        Set set = C0HY.A00;
        synchronized (set) {
            hashSet = new HashSet(set);
        }
        Iterator it = Collections.unmodifiableSet(hashSet).iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass001.A0l("getScopeName");
        }
        A0d.put(ReportField.USER_PERCEPTIBLE_SCOPES, AnonymousClass000.A0k("]", AnonymousClass000.A0n("[")).replace(",]", "]"));
        this.mCollectorManager.notifyAndApplyInBackground(this, ReportCategory.CRITICAL_REPORT, A0d, 0);
        this.mCollectorManager.notifyAndApplyInBackground(this, ReportCategory.LARGE_REPORT, A0d, 0);
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public /* synthetic */ Limiter getLimiter() {
        return null;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public DetectorName getName() {
        return DetectorName.USER_PERCEPTIBLE_SCOPE;
    }
}
