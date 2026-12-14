package com.facebook.simplejni;

import java.lang.ref.PhantomReference;
import java.lang.ref.ReferenceQueue;
import java.util.concurrent.atomic.AtomicReference;

/* loaded from: classes.dex */
public class DestructorThread {
    public static final Thread sThread;
    public static final DestructorStack sDestructorStack = new DestructorStack();
    public static final ReferenceQueue sReferenceQueue = new ReferenceQueue();
    public static final DestructorList sDestructorList = new DestructorList();

    public static class DestructorStack {
        public final AtomicReference<Destructor> mHead = new AtomicReference<>();
    }

    public static abstract class Destructor extends PhantomReference<Object> {
        public Destructor next;
        public Destructor previous;

        public abstract void destruct();

        public Destructor() {
            super(null, DestructorThread.sReferenceQueue);
        }

        public Destructor(Object obj) {
            super(obj, DestructorThread.sReferenceQueue);
            AtomicReference<Destructor> atomicReference;
            Destructor destructor;
            DestructorStack destructorStack = DestructorThread.sDestructorStack;
            do {
                atomicReference = destructorStack.mHead;
                destructor = atomicReference.get();
                this.next = destructor;
            } while (!atomicReference.compareAndSet(destructor, this));
        }
    }

    public static class DestructorList {
        public final Destructor mHead;

        public DestructorList() {
            Terminus terminus = new Terminus();
            this.mHead = terminus;
            terminus.next = new Terminus();
            Destructor destructor = this.mHead;
            destructor.next.previous = destructor;
        }
    }

    public static class Terminus extends Destructor {
        @Override // com.facebook.simplejni.DestructorThread.Destructor
        public void destruct() {
            throw new IllegalStateException("Cannot destroy Terminus Destructor.");
        }
    }

    static {
        Thread thread = new Thread("DestructorThread") { // from class: com.facebook.simplejni.DestructorThread.1
            @Override // java.lang.Thread, java.lang.Runnable
            public void run() {
                while (true) {
                    try {
                        Destructor destructor = (Destructor) DestructorThread.sReferenceQueue.remove();
                        destructor.destruct();
                        if (destructor.previous == null) {
                            Destructor andSet = DestructorThread.sDestructorStack.mHead.getAndSet(null);
                            while (andSet != null) {
                                Destructor destructor2 = andSet.next;
                                Destructor destructor3 = DestructorThread.sDestructorList.mHead;
                                andSet.next = destructor3.next;
                                destructor3.next = andSet;
                                andSet.next.previous = andSet;
                                andSet.previous = destructor3;
                                andSet = destructor2;
                            }
                        }
                        Destructor destructor4 = destructor.next;
                        destructor4.previous = destructor.previous;
                        destructor.previous.next = destructor4;
                    } catch (InterruptedException unused) {
                    }
                }
            }
        };
        sThread = thread;
        thread.start();
    }
}
