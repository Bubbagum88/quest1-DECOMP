package com.facebook.react.modules.core;

import X.AbstractC01330Di;
import X.AbstractC11770tU;
import X.AnonymousClass000;
import X.C000200j;
import X.C01860Id;
import X.C06760gI;
import X.C06900gb;
import X.C0GF;
import X.C0QP;
import android.util.SparseArray;
import com.facebook.react.bridge.Promise;
import com.facebook.react.module.annotations.ReactModule;
import java.util.Iterator;
import java.util.Set;

@ReactModule(name = "HeadlessJsTaskSupport")
/* loaded from: classes.dex */
public final class HeadlessJsTaskSupportModule extends AbstractC11770tU {
    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "HeadlessJsTaskSupport";
    }

    @Override // X.AbstractC11770tU
    public final void notifyTaskFinished(double d) {
        Set set;
        Integer valueOf;
        boolean contains;
        final int i = (int) d;
        final C06900gb A00 = C06900gb.A00(AbstractC01330Di.A06(this));
        synchronized (A00) {
            set = A00.A04;
            valueOf = Integer.valueOf(i);
            contains = set.contains(valueOf);
        }
        if (!contains) {
            C0GF.A04(HeadlessJsTaskSupportModule.class, "Tried to finish non-active task with id %d. Did it time out?", valueOf);
            return;
        }
        synchronized (A00) {
            C01860Id.A05(set.remove(valueOf), C000200j.A07(i, "Tried to finish non-existent task with id ", "."));
            C01860Id.A05(AnonymousClass000.A1T(A00.A03.remove(valueOf)), C000200j.A07(i, "Tried to remove non-existent task config with id ", "."));
            SparseArray sparseArray = A00.A01;
            Runnable runnable = (Runnable) sparseArray.get(i);
            if (runnable != null) {
                A00.A00.removeCallbacks(runnable);
                sparseArray.remove(i);
            }
            C06760gI.A00(new Runnable() { // from class: X.0gW
                public static final String __redex_internal_original_name = "HeadlessJsTaskContext$2";

                @Override // java.lang.Runnable
                public final void run() {
                    Iterator it = C06900gb.this.A05.iterator();
                    while (it.hasNext()) {
                        ((InterfaceC06880gZ) it.next()).A5Z(i);
                    }
                }
            });
        }
    }

    @Override // X.AbstractC11770tU
    public final void notifyTaskRetry(double d, Promise promise) {
        Integer valueOf;
        boolean contains;
        int i = (int) d;
        C06900gb A00 = C06900gb.A00(AbstractC01330Di.A06(this));
        synchronized (A00) {
            Set set = A00.A04;
            valueOf = Integer.valueOf(i);
            contains = set.contains(valueOf);
        }
        if (!contains) {
            C0GF.A04(HeadlessJsTaskSupportModule.class, "Tried to retry non-active task with id %d. Did it time out?", valueOf);
            promise.resolve(false);
        } else {
            synchronized (A00) {
                A00.A03.get(valueOf);
                C01860Id.A05(false, C000200j.A07(i, "Tried to retrieve non-existent task config with id ", "."));
                throw null;
            }
        }
    }

    public HeadlessJsTaskSupportModule(C0QP c0qp) {
        super(c0qp);
    }
}
