package com.facebook.react.modules.core;

import X.AbstractC05910Op;
import X.AbstractC10410d4;
import X.AbstractC24531Cs;
import X.AbstractC25841Lg;
import X.AbstractC37721qK;
import X.AbstractC37751qO;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass075;
import X.C12060fs;
import X.C37731qM;
import android.os.Handler;
import android.util.SparseArray;
import com.facebook.react.bridge.Promise;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.modules.core.JavaTimerManager;
import java.util.Iterator;
import java.util.Set;

@ReactModule(name = "HeadlessJsTaskSupport")
/* loaded from: classes.dex */
public final class HeadlessJsTaskSupportModule extends AbstractC37721qK {
    public HeadlessJsTaskSupportModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
    }

    @Override // X.AbstractC37721qK
    public final void notifyTaskFinished(double d) {
        Set<Integer> set;
        Integer numValueOf;
        boolean zContains;
        final int i = (int) d;
        final C37731qM c37731qMA00 = AbstractC37751qO.A00(AbstractC24531Cs.A0B(this));
        synchronized (c37731qMA00) {
            set = c37731qMA00.A02;
            numValueOf = Integer.valueOf(i);
            zContains = set.contains(numValueOf);
        }
        if (!zContains) {
            AbstractC25841Lg.A04(HeadlessJsTaskSupportModule.class, "Tried to finish non-active task with id %d. Did it time out?", numValueOf);
            return;
        }
        synchronized (c37731qMA00) {
            boolean zRemove = set.remove(numValueOf);
            c37731qMA00.A01.remove(numValueOf);
            SparseArray<Runnable> sparseArray = c37731qMA00.A00;
            Runnable runnable = sparseArray.get(i);
            if (runnable != null) {
                ((Handler) AnonymousClass075.A00.getValue()).removeCallbacks(runnable);
                sparseArray.remove(i);
            }
            if (zRemove) {
                AnonymousClass075.A00(new Runnable() { // from class: X.1qN
                    public static final String __redex_internal_original_name = "HeadlessJsTaskContext$finishTask$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        Iterator it = c37731qMA00.A03.iterator();
                        while (it.hasNext()) {
                            ((JavaTimerManager) it.next()).onHeadlessJsTaskFinish(i);
                        }
                    }
                });
            }
        }
    }

    @Override // X.AbstractC37721qK
    public final void notifyTaskRetry(double d, Promise promise) {
        Integer numValueOf;
        boolean zContains;
        C12060fs.A0P(promise, 1);
        int i = (int) d;
        C37731qM c37731qMA00 = AbstractC37751qO.A00(AbstractC24531Cs.A0B(this));
        synchronized (c37731qMA00) {
            Set<Integer> set = c37731qMA00.A02;
            numValueOf = Integer.valueOf(i);
            zContains = set.contains(numValueOf);
        }
        if (zContains) {
            synchronized (c37731qMA00) {
                c37731qMA00.A01.get(numValueOf);
                throw AnonymousClass000.A0Y(AbstractC10410d4.A0K("Tried to retrieve non-existent task config with id ", ".", i));
            }
        }
        AbstractC25841Lg.A04(HeadlessJsTaskSupportModule.class, "Tried to retry non-active task with id %d. Did it time out?", numValueOf);
        AnonymousClass001.A1S(false, promise);
    }
}
