package com.oculus.appmanager.eventbus;

import com.oculus.util.thread.ThreadUtils;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentMap;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C19O;
import kotlin.C1GJ;
import kotlin.C1GK;
import kotlin.C1GN;
import kotlin.C1GO;

/* loaded from: classes2.dex */
public abstract class BaseEventBus {
    public C1GJ mUIBus = new C1GJ();
    public C1GJ mNonUIBus = new C1GJ(C19O.A00);

    public final void A01(final Object obj) {
        Runnable runnable = new Runnable() { // from class: com.oculus.appmanager.eventbus.BaseEventBus.1
            @Override // java.lang.Runnable
            public final void run() {
                BaseEventBus.this.mUIBus.A03(obj);
            }
        };
        if (ThreadUtils.A02()) {
            runnable.run();
        } else {
            C04780kz.A0E().post(runnable);
        }
        this.mNonUIBus.A03(obj);
    }

    public final void A02(Object obj) throws Throwable {
        (ThreadUtils.A02() ? this.mUIBus : this.mNonUIBus).A04(obj);
    }

    public final void A03(Object obj) {
        String str;
        C1GJ c1gj = ThreadUtils.A02() ? this.mUIBus : this.mNonUIBus;
        if (obj == null) {
            throw AnonymousClass000.A0I("Object to unregister must not be null.");
        }
        c1gj.A01.A28(c1gj);
        C1GO c1go = c1gj.A00;
        Iterator itA0g = AnonymousClass000.A0g(c1go.A2L(obj));
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            Object key = entryA0h.getKey();
            ConcurrentMap<Class<?>, C1GK> concurrentMap = c1gj.A07;
            C1GK c1gk = concurrentMap.get(key);
            C1GK c1gk2 = (C1GK) entryA0h.getValue();
            if (c1gk2 == null || !c1gk2.equals(c1gk)) {
                str = "Missing event producer for an annotated method. Is ";
                break;
            }
            concurrentMap.remove(key).A00 = false;
        }
        Iterator itA0g2 = AnonymousClass000.A0g(c1go.A2M(obj));
        while (itA0g2.hasNext()) {
            Map.Entry entryA0h2 = AnonymousClass000.A0h(itA0g2);
            Set<C1GN> set = c1gj.A06.get(entryA0h2.getKey());
            Collection<?> collection = (Collection) entryA0h2.getValue();
            if (set == null || !set.containsAll(collection)) {
                str = "Missing event handler for an annotated method. Is ";
                StringBuilder sbA0Y = AnonymousClass000.A0Y(str);
                sbA0Y.append(obj.getClass());
                throw AnonymousClass000.A0G(AnonymousClass000.A0Q(" registered?", sbA0Y));
            }
            for (C1GN c1gn : set) {
                if (collection.contains(c1gn)) {
                    c1gn.A00 = false;
                }
            }
            set.removeAll(collection);
        }
    }
}
