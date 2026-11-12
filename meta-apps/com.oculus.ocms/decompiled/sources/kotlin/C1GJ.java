package kotlin;

import java.lang.reflect.InvocationTargetException;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.ConcurrentMap;
import java.util.concurrent.CopyOnWriteArraySet;
import retrofit.Endpoints;

/* renamed from: X.1GJ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1GJ {
    public final C1GO A00;
    public final C19O A01;
    public final String A02;
    public final ThreadLocal<ConcurrentLinkedQueue<C1GU>> A03;
    public final ThreadLocal<Boolean> A04;
    public final Map<Class<?>, Set<Class<?>>> A05;
    public final ConcurrentMap<Class<?>, Set<C1GN>> A06;
    public final ConcurrentMap<Class<?>, C1GK> A07;

    public C1GJ(C19O c19o) {
        C1GO c1go = C1GO.A00;
        this.A06 = new ConcurrentHashMap();
        this.A07 = new ConcurrentHashMap();
        this.A03 = new ThreadLocal<ConcurrentLinkedQueue<C1GU>>() { // from class: X.1GP
            @Override // java.lang.ThreadLocal
            public final /* bridge */ /* synthetic */ ConcurrentLinkedQueue<C1GU> initialValue() {
                return new ConcurrentLinkedQueue<>();
            }
        };
        this.A04 = new ThreadLocal<Boolean>() { // from class: X.1GR
            @Override // java.lang.ThreadLocal
            public final /* bridge */ /* synthetic */ Boolean initialValue() {
                return false;
            }
        };
        this.A05 = AnonymousClass000.A0e();
        this.A01 = c19o;
        this.A02 = Endpoints.DEFAULT_NAME;
        this.A00 = c1go;
    }

    private void A00(C1GN c1gn, C1GK c1gk) throws Throwable {
        try {
            if (!c1gk.A00) {
                throw AnonymousClass000.A0H(AnonymousClass008.A06(c1gk.toString(), " has been invalidated and can no longer produce events."));
            }
            try {
                Object objInvoke = c1gk.A02.invoke(c1gk.A01, new Object[0]);
                if (objInvoke != null) {
                    A01(c1gn, objInvoke);
                }
            } catch (IllegalAccessException e) {
                throw AnonymousClass000.A0F(e);
            } catch (InvocationTargetException e2) {
                if (!(e2.getCause() instanceof Error)) {
                    throw e2;
                }
                throw e2.getCause();
            }
        } catch (InvocationTargetException e3) {
            A02(AnonymousClass000.A0Q(" threw an exception.", AnonymousClass000.A0W(c1gk, "Producer ")), e3);
            throw null;
        }
    }

    public static final void A01(C1GN c1gn, Object obj) throws Throwable {
        try {
            if (!c1gn.A00) {
                throw AnonymousClass000.A0H(AnonymousClass008.A06(c1gn.toString(), " has been invalidated and can no longer handle events."));
            }
            try {
                try {
                    c1gn.A02.invoke(c1gn.A01, AnonymousClass000.A1M(obj));
                } catch (IllegalAccessException e) {
                    throw AnonymousClass000.A0F(e);
                }
            } catch (InvocationTargetException e2) {
                if (!(e2.getCause() instanceof Error)) {
                    throw e2;
                }
                throw e2.getCause();
            }
        } catch (InvocationTargetException e3) {
            StringBuilder sbA0Y = AnonymousClass000.A0Y("Could not dispatch event: ");
            sbA0Y.append(obj.getClass());
            A02(AnonymousClass000.A0N(c1gn, " to handler ", sbA0Y), e3);
            throw null;
        }
    }

    public final void A03(Object obj) {
        if (obj == null) {
            throw AnonymousClass000.A0I("Event to post must not be null.");
        }
        this.A01.A28(this);
        Class<?> cls = obj.getClass();
        Map<Class<?>, Set<Class<?>>> map = this.A05;
        Set<Class<?>> setA11 = map.get(cls);
        if (setA11 == null) {
            Class<?> superclass = cls;
            LinkedList linkedList = new LinkedList();
            setA11 = C04780kz.A11();
            loop0: while (true) {
                linkedList.add(superclass);
                while (!linkedList.isEmpty()) {
                    Class<?> cls2 = (Class) linkedList.remove(0);
                    setA11.add(cls2);
                    superclass = cls2.getSuperclass();
                    if (superclass != null) {
                        break;
                    }
                }
            }
            map.put(cls, setA11);
        }
        boolean z = false;
        Iterator<Class<?>> it = setA11.iterator();
        while (it.hasNext()) {
            Set<C1GN> set = this.A06.get(it.next());
            if (set != null && !set.isEmpty()) {
                z = true;
                Iterator<C1GN> it2 = set.iterator();
                while (it2.hasNext()) {
                    this.A03.get().offer(new C1GU(it2.next(), obj));
                }
            }
        }
        if (!z && !(obj instanceof C18m)) {
            A03(new C18m(this, obj));
        }
        ThreadLocal<Boolean> threadLocal = this.A04;
        if (C04780kz.A1Z(threadLocal.get())) {
            return;
        }
        threadLocal.set(true);
        while (true) {
            try {
                C1GU c1guPoll = this.A03.get().poll();
                if (c1guPoll == null) {
                    return;
                }
                C1GN c1gn = c1guPoll.A00;
                if (c1gn.A00) {
                    A01(c1gn, c1guPoll.A01);
                }
            } finally {
                threadLocal.set(false);
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void A04(Object obj) throws Throwable {
        if (obj == null) {
            throw AnonymousClass000.A0I("Object to register must not be null.");
        }
        this.A01.A28(this);
        C1GO c1go = this.A00;
        Map<Class<?>, C1GK> mapA2L = c1go.A2L(obj);
        Iterator itA0u = C04790l0.A0u(mapA2L);
        while (itA0u.hasNext()) {
            Object next = itA0u.next();
            C1GK c1gk = mapA2L.get(next);
            C1GK c1gk2 = (C1GK) this.A07.putIfAbsent(next, c1gk);
            if (c1gk2 != null) {
                StringBuilder sbA0W = AnonymousClass000.A0W(next, "Producer method for type ");
                sbA0W.append(" found on type ");
                sbA0W.append(c1gk.A01.getClass());
                sbA0W.append(", but already registered by type ");
                sbA0W.append(c1gk2.A01.getClass());
                throw AnonymousClass000.A0G(AnonymousClass000.A0Q(".", sbA0W));
            }
            Set<C1GN> set = this.A06.get(next);
            if (set != null && !set.isEmpty()) {
                Iterator<C1GN> it = set.iterator();
                while (it.hasNext()) {
                    A00(it.next(), c1gk);
                }
            }
        }
        Map<Class<?>, Set<C1GN>> mapA2M = c1go.A2M(obj);
        Iterator itA0u2 = C04790l0.A0u(mapA2M);
        while (itA0u2.hasNext()) {
            Object next2 = itA0u2.next();
            ConcurrentMap<Class<?>, Set<C1GN>> concurrentMap = this.A06;
            Set copyOnWriteArraySet = (Set) concurrentMap.get(next2);
            if (copyOnWriteArraySet == null) {
                copyOnWriteArraySet = new CopyOnWriteArraySet();
                Set set2 = (Set) concurrentMap.putIfAbsent(next2, copyOnWriteArraySet);
                if (set2 != null) {
                    copyOnWriteArraySet = set2;
                }
            }
            copyOnWriteArraySet.addAll(mapA2M.get(next2));
        }
        Iterator itA0g = AnonymousClass000.A0g(mapA2M);
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            C1GK c1gk3 = this.A07.get(entryA0h.getKey());
            if (c1gk3 != null && c1gk3.A00) {
                for (C1GN c1gn : (Set) entryA0h.getValue()) {
                    if (c1gk3.A00) {
                        if (c1gn.A00) {
                            A00(c1gn, c1gk3);
                        }
                    }
                }
            }
        }
    }

    public final String toString() {
        return AnonymousClass008.A0C("[Bus \"", this.A02, "\"]");
    }

    public static void A02(String str, InvocationTargetException invocationTargetException) {
        Throwable cause = invocationTargetException.getCause();
        if (cause == null) {
            throw new RuntimeException(AnonymousClass008.A0C(str, ": ", invocationTargetException.getMessage()), invocationTargetException);
        }
        throw new RuntimeException(AnonymousClass008.A0C(str, ": ", cause.getMessage()), cause);
    }

    public C1GJ() {
        this(C19O.A01);
    }
}
