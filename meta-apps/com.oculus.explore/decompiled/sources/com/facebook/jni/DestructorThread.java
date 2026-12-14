package com.facebook.jni;

import java.lang.ref.PhantomReference;
import java.lang.ref.ReferenceQueue;
import java.util.concurrent.atomic.AtomicReference;

/* loaded from: classes.dex */
public final class DestructorThread {
    private static final Thread sThread;
    private static final DestructorStack sDestructorStack = new DestructorStack(0);
    private static final ReferenceQueue sReferenceQueue = new ReferenceQueue();
    private static final DestructorList sDestructorList = new DestructorList();

    public static abstract class Destructor extends PhantomReference<Object> {
        private Destructor next;
        private Destructor previous;

        protected abstract void destruct();

        /* synthetic */ Destructor(byte b) {
            this();
        }

        public Destructor(Object obj) {
            super(obj, DestructorThread.sReferenceQueue);
            DestructorThread.sDestructorStack.push(this);
        }

        private Destructor() {
            super(null, DestructorThread.sReferenceQueue);
        }
    }

    static {
        Thread thread = new Thread("HybridData DestructorThread") { // from class: com.facebook.jni.DestructorThread.1
            @Override // java.lang.Thread, java.lang.Runnable
            public final void run() {
                while (true) {
                    try {
                        Destructor destructor = (Destructor) DestructorThread.sReferenceQueue.remove();
                        destructor.destruct();
                        if (destructor.previous == null) {
                            Destructor andSet = DestructorThread.sDestructorStack.mHead.getAndSet(null);
                            while (andSet != null) {
                                Destructor destructor2 = andSet.next;
                                DestructorList destructorList = DestructorThread.sDestructorList;
                                andSet.next = destructorList.mHead.next;
                                destructorList.mHead.next = andSet;
                                andSet.next.previous = andSet;
                                andSet.previous = destructorList.mHead;
                                andSet = destructor2;
                            }
                        }
                        destructor.next.previous = destructor.previous;
                        destructor.previous.next = destructor.next;
                    } catch (InterruptedException unused) {
                    }
                }
            }
        };
        sThread = thread;
        thread.start();
    }

    static class Terminus extends Destructor {
        private Terminus() {
            super((byte) 0);
        }

        /* synthetic */ Terminus(byte b) {
            this();
        }

        @Override // com.facebook.jni.DestructorThread.Destructor
        protected final void destruct() {
            throw new IllegalStateException("Cannot destroy Terminus Destructor.");
        }
    }

    static class DestructorStack {
        final AtomicReference<Destructor> mHead;

        private DestructorStack() {
            this.mHead = new AtomicReference<>();
        }

        /* synthetic */ DestructorStack(byte b) {
            this();
        }

        public final void push(Destructor destructor) {
            Destructor destructor2;
            do {
                destructor2 = this.mHead.get();
                destructor.next = destructor2;
            } while (!this.mHead.compareAndSet(destructor2, destructor));
        }
    }

    static class DestructorList {
        final Destructor mHead;

        public DestructorList() {
            byte b = 0;
            Terminus terminus = new Terminus(b);
            this.mHead = terminus;
            ((Destructor) terminus).next = new Terminus(b);
            ((Destructor) terminus).next.previous = terminus;
        }
    }
}
