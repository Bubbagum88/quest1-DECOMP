package kotlin;

import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.Collection;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.ConcurrentMap;
import java.util.concurrent.CopyOnWriteArraySet;

/* renamed from: X.1cD, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1cD {
    public final C1cJ A00;
    public final C1cB A01;
    public final String A02;
    public final ThreadLocal<ConcurrentLinkedQueue<C1cI>> A03;
    public final ThreadLocal<Boolean> A04;
    public final Map<Class<?>, Set<Class<?>>> A05;
    public final ConcurrentMap<Class<?>, Set<C1cF>> A06;
    public final ConcurrentMap<Class<?>, C1cE> A07;

    public C1cD(C1cB c1cB) {
        C1cJ c1cJ = C1cJ.A00;
        this.A06 = new ConcurrentHashMap();
        this.A07 = new ConcurrentHashMap();
        this.A03 = new ThreadLocal<ConcurrentLinkedQueue<C1cI>>() { // from class: X.1cG
            @Override // java.lang.ThreadLocal
            public final /* bridge */ /* synthetic */ ConcurrentLinkedQueue<C1cI> initialValue() {
                return new ConcurrentLinkedQueue<>();
            }
        };
        this.A04 = new ThreadLocal<Boolean>() { // from class: X.1cH
            @Override // java.lang.ThreadLocal
            public final /* bridge */ /* synthetic */ Boolean initialValue() {
                return C08540qd.A0f();
            }
        };
        this.A05 = AnonymousClass000.A0l();
        this.A01 = c1cB;
        this.A02 = "default";
        this.A00 = c1cJ;
    }

    private void A00(C1cF c1cF, C1cE c1cE) throws Throwable {
        try {
            try {
                Object objInvoke = c1cE.A01.invoke(c1cE.A00, C08540qd.A1Z());
                if (objInvoke != null) {
                    A01(c1cF, objInvoke);
                }
            } catch (IllegalAccessException e) {
                throw AnonymousClass000.A0G(e);
            } catch (InvocationTargetException e2) {
                if (!(e2.getCause() instanceof Error)) {
                    throw e2;
                }
                throw e2.getCause();
            }
        } catch (InvocationTargetException e3) {
            A02(AnonymousClass000.A0U(" threw an exception.", AnonymousClass000.A0d(c1cE, "Producer ")), e3);
            throw null;
        }
    }

    public static final void A01(C1cF c1cF, Object obj) throws Throwable {
        try {
            try {
                try {
                    c1cF.A01.invoke(c1cF.A00, AnonymousClass000.A1a(obj));
                } catch (IllegalAccessException e) {
                    throw AnonymousClass000.A0G(e);
                }
            } catch (InvocationTargetException e2) {
                if (!(e2.getCause() instanceof Error)) {
                    throw e2;
                }
                throw e2.getCause();
            }
        } catch (InvocationTargetException e3) {
            StringBuilder sbA0f = AnonymousClass000.A0f("Could not dispatch event: ");
            sbA0f.append(obj.getClass());
            A02(AnonymousClass000.A0R(c1cF, " to handler ", sbA0f), e3);
            throw null;
        }
    }

    public final void A03(Object obj) {
        if (obj == null) {
            throw AnonymousClass000.A0K("Event to post must not be null.");
        }
        this.A01.A2D(this);
        Class<?> cls = obj.getClass();
        Map<Class<?>, Set<Class<?>>> map = this.A05;
        Set<Class<?>> setA0x = C08540qd.A0x(cls, map);
        if (setA0x == null) {
            Class<?> superclass = cls;
            LinkedList linkedListA0s = C08540qd.A0s();
            setA0x = AnonymousClass001.A03();
            loop0: while (true) {
                linkedListA0s.add(superclass);
                while (!linkedListA0s.isEmpty()) {
                    Class<?> cls2 = (Class) linkedListA0s.remove(0);
                    setA0x.add(cls2);
                    superclass = cls2.getSuperclass();
                    if (superclass != null) {
                        break;
                    }
                }
            }
            map.put(cls, setA0x);
        }
        boolean z = false;
        Iterator<Class<?>> it = setA0x.iterator();
        while (it.hasNext()) {
            Set<C1cF> set = this.A06.get(it.next());
            if (set != null && !set.isEmpty()) {
                z = true;
                Iterator<C1cF> it2 = set.iterator();
                while (it2.hasNext()) {
                    this.A03.get().offer(new C1cI(it2.next(), obj));
                }
            }
        }
        if (!z && !(obj instanceof C1T0)) {
            A03(new C1T0(this, obj));
        }
        ThreadLocal<Boolean> threadLocal = this.A04;
        if (AnonymousClass000.A1X(threadLocal.get())) {
            return;
        }
        threadLocal.set(true);
        while (true) {
            try {
                C1cI c1cIPoll = this.A03.get().poll();
                if (c1cIPoll == null) {
                    return;
                } else {
                    A01(c1cIPoll.A00, c1cIPoll.A01);
                }
            } finally {
                threadLocal.set(false);
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void A04(Object obj) throws Throwable {
        this.A01.A2D(this);
        Class<?> cls = obj.getClass();
        HashMap mapA0l = AnonymousClass000.A0l();
        Map<Class<?>, Map<Class<?>, Method>> map = C08771eu.A00;
        if (!map.containsKey(cls)) {
            C08771eu.A00(cls);
        }
        Map mapA0w = C08540qd.A0w(cls, map);
        if (!mapA0w.isEmpty()) {
            Iterator itA0n = AnonymousClass000.A0n(mapA0w);
            while (itA0n.hasNext()) {
                Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
                mapA0l.put(entryA0p.getKey(), new C1cE(obj, (Method) entryA0p.getValue()));
            }
        }
        Iterator itA0r = C08530qc.A0r(mapA0l);
        while (itA0r.hasNext()) {
            Object next = itA0r.next();
            C1cE c1cE = (C1cE) mapA0l.get(next);
            C1cE c1cE2 = (C1cE) this.A07.putIfAbsent(next, c1cE);
            if (c1cE2 != null) {
                StringBuilder sbA0d = AnonymousClass000.A0d(next, "Producer method for type ");
                sbA0d.append(" found on type ");
                sbA0d.append(c1cE.A00.getClass());
                sbA0d.append(", but already registered by type ");
                sbA0d.append(c1cE2.A00.getClass());
                throw AnonymousClass000.A0H(AnonymousClass000.A0U(".", sbA0d));
            }
            Set<C1cF> set = this.A06.get(next);
            if (set != null && !set.isEmpty()) {
                Iterator<C1cF> it = set.iterator();
                while (it.hasNext()) {
                    A00(it.next(), c1cE);
                }
            }
        }
        HashMap mapA0l2 = AnonymousClass000.A0l();
        Map<Class<?>, Map<Class<?>, Set<Method>>> map2 = C08771eu.A01;
        if (!map2.containsKey(cls)) {
            C08771eu.A00(cls);
        }
        Map mapA0w2 = C08540qd.A0w(cls, map2);
        if (!mapA0w2.isEmpty()) {
            Iterator itA0n2 = AnonymousClass000.A0n(mapA0w2);
            while (itA0n2.hasNext()) {
                Map.Entry entryA0p2 = AnonymousClass000.A0p(itA0n2);
                HashSet hashSetA03 = AnonymousClass001.A03();
                Iterator it2 = ((Set) entryA0p2.getValue()).iterator();
                while (it2.hasNext()) {
                    hashSetA03.add(new C1cF(obj, (Method) it2.next()));
                }
                mapA0l2.put(entryA0p2.getKey(), hashSetA03);
            }
        }
        Iterator itA0r2 = C08530qc.A0r(mapA0l2);
        while (itA0r2.hasNext()) {
            Object next2 = itA0r2.next();
            ConcurrentMap<Class<?>, Set<C1cF>> concurrentMap = this.A06;
            Set copyOnWriteArraySet = (Set) concurrentMap.get(next2);
            if (copyOnWriteArraySet == null) {
                copyOnWriteArraySet = new CopyOnWriteArraySet();
                Set set2 = (Set) concurrentMap.putIfAbsent(next2, copyOnWriteArraySet);
                if (set2 != null) {
                    copyOnWriteArraySet = set2;
                }
            }
            copyOnWriteArraySet.addAll((Collection) mapA0l2.get(next2));
        }
        Iterator itA0n3 = AnonymousClass000.A0n(mapA0l2);
        while (itA0n3.hasNext()) {
            Map.Entry entryA0p3 = AnonymousClass000.A0p(itA0n3);
            C1cE c1cE3 = this.A07.get(entryA0p3.getKey());
            if (c1cE3 != null) {
                Iterator it3 = ((Set) entryA0p3.getValue()).iterator();
                while (it3.hasNext()) {
                    A00((C1cF) it3.next(), c1cE3);
                }
            }
        }
    }

    public final String toString() {
        return C003303x.A09("[Bus \"", this.A02, "\"]");
    }

    public static void A02(String str, InvocationTargetException invocationTargetException) {
        Throwable cause = invocationTargetException.getCause();
        if (cause == null) {
            throw new RuntimeException(C003303x.A09(str, ": ", invocationTargetException.getMessage()), invocationTargetException);
        }
        throw new RuntimeException(C003303x.A09(str, ": ", cause.getMessage()), cause);
    }

    public C1cD() {
        this(C1cB.A01);
    }
}
