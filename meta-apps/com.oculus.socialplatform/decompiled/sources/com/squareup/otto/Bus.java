package com.squareup.otto;

import java.lang.reflect.InvocationTargetException;
import java.util.Collection;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.ConcurrentMap;
import java.util.concurrent.CopyOnWriteArraySet;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;

/* loaded from: classes2.dex */
public class Bus {
    public static final String DEFAULT_IDENTIFIER = "default";
    public final ThreadEnforcer enforcer;
    public final ThreadLocal<ConcurrentLinkedQueue<EventWithHandler>> eventsToDispatch;
    public final Map<Class<?>, Set<Class<?>>> flattenHierarchyCache;
    public final HandlerFinder handlerFinder;
    public final ConcurrentMap<Class<?>, Set<EventHandler>> handlersByType;
    public final String identifier;
    public final ThreadLocal<Boolean> isDispatching;
    public final ConcurrentMap<Class<?>, EventProducer> producersByType;

    public static class EventWithHandler {
        public final Object event;
        public final EventHandler handler;

        public EventWithHandler(Object obj, EventHandler eventHandler) {
            this.event = obj;
            this.handler = eventHandler;
        }
    }

    private Set<Class<?>> getClassesFor(Class<?> cls) {
        LinkedList linkedList = new LinkedList();
        HashSet A0q = AnonymousClass001.A0q();
        while (true) {
            linkedList.add(cls);
            while (!linkedList.isEmpty()) {
                Class cls2 = (Class) linkedList.remove(0);
                A0q.add(cls2);
                cls = cls2.getSuperclass();
                if (cls != null) {
                    break;
                }
            }
            return A0q;
        }
    }

    public void dispatchQueuedEvents() {
        if (AnonymousClass001.A1Y(this.isDispatching.get())) {
            return;
        }
        this.isDispatching.set(C1Gc.A0i());
        while (true) {
            try {
                EventWithHandler poll = this.eventsToDispatch.get().poll();
                if (poll == null) {
                    return;
                }
                EventHandler eventHandler = poll.handler;
                if (eventHandler.valid) {
                    dispatch(poll.event, eventHandler);
                }
            } finally {
                this.isDispatching.set(false);
            }
        }
    }

    public void enqueueEvent(Object obj, EventHandler eventHandler) {
        this.eventsToDispatch.get().offer(new EventWithHandler(obj, eventHandler));
    }

    public Set<Class<?>> flattenHierarchy(Class<?> cls) {
        Set<Class<?>> set = this.flattenHierarchyCache.get(cls);
        if (set != null) {
            return set;
        }
        Set<Class<?>> classesFor = getClassesFor(cls);
        this.flattenHierarchyCache.put(cls, classesFor);
        return classesFor;
    }

    public Set<EventHandler> getHandlersForEventType(Class<?> cls) {
        return this.handlersByType.get(cls);
    }

    public EventProducer getProducerForEventType(Class<?> cls) {
        return this.producersByType.get(cls);
    }

    public void post(Object obj) {
        if (obj == null) {
            throw AnonymousClass001.A0O("Event to post must not be null.");
        }
        this.enforcer.enforce(this);
        boolean z = false;
        Iterator<Class<?>> it = flattenHierarchy(obj.getClass()).iterator();
        while (it.hasNext()) {
            Set<EventHandler> handlersForEventType = getHandlersForEventType(it.next());
            if (handlersForEventType != null && !handlersForEventType.isEmpty()) {
                z = true;
                Iterator<EventHandler> it2 = handlersForEventType.iterator();
                while (it2.hasNext()) {
                    enqueueEvent(obj, it2.next());
                }
            }
        }
        if (!z && !(obj instanceof DeadEvent)) {
            post(new DeadEvent(this, obj));
        }
        dispatchQueuedEvents();
    }

    /* JADX WARN: Multi-variable type inference failed */
    public void register(Object obj) {
        if (obj == null) {
            throw AnonymousClass001.A0O("Object to register must not be null.");
        }
        this.enforcer.enforce(this);
        Map<Class<?>, EventProducer> findAllProducers = this.handlerFinder.findAllProducers(obj);
        Iterator A0u = C1Gd.A0u(findAllProducers);
        while (A0u.hasNext()) {
            Object next = A0u.next();
            EventProducer eventProducer = findAllProducers.get(next);
            EventProducer eventProducer2 = (EventProducer) this.producersByType.putIfAbsent(next, eventProducer);
            if (eventProducer2 != null) {
                StringBuilder A0h = AnonymousClass001.A0h(next, "Producer method for type ");
                A0h.append(" found on type ");
                C1Gf.A0a(eventProducer.target, A0h);
                A0h.append(", but already registered by type ");
                C1Gf.A0a(eventProducer2.target, A0h);
                throw AnonymousClass001.A0M(AnonymousClass001.A0Z(".", A0h));
            }
            Set<EventHandler> set = this.handlersByType.get(next);
            if (set != null && !set.isEmpty()) {
                Iterator<EventHandler> it = set.iterator();
                while (it.hasNext()) {
                    dispatchProducerResultToHandler(it.next(), eventProducer);
                }
            }
        }
        Map<Class<?>, Set<EventHandler>> findAllSubscribers = this.handlerFinder.findAllSubscribers(obj);
        Iterator A0u2 = C1Gd.A0u(findAllSubscribers);
        while (A0u2.hasNext()) {
            Object next2 = A0u2.next();
            Set<EventHandler> set2 = this.handlersByType.get(next2);
            if (set2 == null) {
                set2 = new CopyOnWriteArraySet<>();
                Set<EventHandler> set3 = (Set) this.handlersByType.putIfAbsent(next2, set2);
                if (set3 != null) {
                    set2 = set3;
                }
            }
            set2.addAll(findAllSubscribers.get(next2));
        }
        Iterator A0t = AnonymousClass001.A0t(findAllSubscribers);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            EventProducer eventProducer3 = this.producersByType.get(A0w.getKey());
            if (eventProducer3 != null && eventProducer3.valid) {
                for (EventHandler eventHandler : (Set) A0w.getValue()) {
                    if (eventProducer3.valid) {
                        if (eventHandler.valid) {
                            dispatchProducerResultToHandler(eventHandler, eventProducer3);
                        }
                    }
                }
            }
        }
    }

    public String toString() {
        return C03K.A0C("[Bus \"", this.identifier, "\"]");
    }

    public void unregister(Object obj) {
        String str;
        if (obj == null) {
            throw AnonymousClass001.A0O("Object to unregister must not be null.");
        }
        this.enforcer.enforce(this);
        Iterator A0t = AnonymousClass001.A0t(this.handlerFinder.findAllProducers(obj));
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            Class<?> cls = (Class) A0w.getKey();
            EventProducer producerForEventType = getProducerForEventType(cls);
            EventProducer eventProducer = (EventProducer) A0w.getValue();
            if (eventProducer == null || !eventProducer.equals(producerForEventType)) {
                str = "Missing event producer for an annotated method. Is ";
                break;
            }
            this.producersByType.remove(cls).valid = false;
        }
        Iterator A0t2 = AnonymousClass001.A0t(this.handlerFinder.findAllSubscribers(obj));
        while (A0t2.hasNext()) {
            Map.Entry A0w2 = AnonymousClass001.A0w(A0t2);
            Set<EventHandler> handlersForEventType = getHandlersForEventType((Class) A0w2.getKey());
            Collection<?> collection = (Collection) A0w2.getValue();
            if (handlersForEventType == null || !handlersForEventType.containsAll(collection)) {
                str = "Missing event handler for an annotated method. Is ";
                StringBuilder A0j = AnonymousClass001.A0j(str);
                C1Gf.A0a(obj, A0j);
                throw AnonymousClass001.A0M(AnonymousClass001.A0Z(" registered?", A0j));
            }
            for (EventHandler eventHandler : handlersForEventType) {
                if (collection.contains(eventHandler)) {
                    eventHandler.valid = false;
                }
            }
            handlersForEventType.removeAll(collection);
        }
    }

    public Bus(ThreadEnforcer threadEnforcer, String str, HandlerFinder handlerFinder) {
        this.handlersByType = new ConcurrentHashMap();
        this.producersByType = new ConcurrentHashMap();
        this.eventsToDispatch = new ThreadLocal<ConcurrentLinkedQueue<EventWithHandler>>() { // from class: com.squareup.otto.Bus.1
            @Override // java.lang.ThreadLocal
            public /* bridge */ /* synthetic */ ConcurrentLinkedQueue<EventWithHandler> initialValue() {
                return new ConcurrentLinkedQueue<>();
            }

            @Override // java.lang.ThreadLocal
            /* renamed from: initialValue, reason: avoid collision after fix types in other method */
            public ConcurrentLinkedQueue<EventWithHandler> initialValue2() {
                return new ConcurrentLinkedQueue<>();
            }
        };
        this.isDispatching = new ThreadLocal<Boolean>() { // from class: com.squareup.otto.Bus.2
            /* JADX WARN: Can't rename method to resolve collision */
            @Override // java.lang.ThreadLocal
            public Boolean initialValue() {
                return C1Gc.A0h();
            }

            @Override // java.lang.ThreadLocal
            public /* bridge */ /* synthetic */ Boolean initialValue() {
                return C1Gc.A0h();
            }
        };
        this.flattenHierarchyCache = AnonymousClass001.A0p();
        this.enforcer = threadEnforcer;
        this.identifier = str;
        this.handlerFinder = handlerFinder;
    }

    private void dispatchProducerResultToHandler(EventHandler eventHandler, EventProducer eventProducer) {
        try {
            Object produceEvent = eventProducer.produceEvent();
            if (produceEvent != null) {
                dispatch(produceEvent, eventHandler);
            }
        } catch (InvocationTargetException e) {
            throwRuntimeException(AnonymousClass001.A0Z(" threw an exception.", AnonymousClass001.A0h(eventProducer, "Producer ")), e);
            throw null;
        }
    }

    public static void throwRuntimeException(String str, InvocationTargetException invocationTargetException) {
        Throwable cause = invocationTargetException.getCause();
        if (cause == null) {
            throw C1Ge.A0e(C03K.A0C(str, ": ", invocationTargetException.getMessage()), invocationTargetException);
        }
        throw C1Ge.A0e(C03K.A0C(str, ": ", cause.getMessage()), cause);
    }

    public void dispatch(Object obj, EventHandler eventHandler) {
        try {
            eventHandler.handleEvent(obj);
        } catch (InvocationTargetException e) {
            StringBuilder A0j = AnonymousClass001.A0j("Could not dispatch event: ");
            C1Gf.A0a(obj, A0j);
            throwRuntimeException(AnonymousClass001.A0V(eventHandler, " to handler ", A0j), e);
            throw null;
        }
    }

    public Bus(ThreadEnforcer threadEnforcer) {
        this(threadEnforcer, "default");
    }

    public Bus(String str) {
        this(ThreadEnforcer.MAIN, str);
    }

    public Bus(ThreadEnforcer threadEnforcer, String str) {
        this(threadEnforcer, str, HandlerFinder.ANNOTATED);
    }

    public Bus() {
        this("default");
    }
}
