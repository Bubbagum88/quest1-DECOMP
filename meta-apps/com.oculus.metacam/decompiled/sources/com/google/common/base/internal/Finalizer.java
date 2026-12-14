package com.google.common.base.internal;

import java.lang.ref.PhantomReference;
import java.lang.ref.Reference;
import java.lang.ref.ReferenceQueue;
import java.lang.ref.WeakReference;
import java.lang.reflect.Constructor;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import java.util.logging.Level;
import java.util.logging.Logger;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* loaded from: classes.dex */
public class Finalizer implements Runnable {

    @NullableDecl
    public static final Constructor<Thread> bigThreadConstructor;

    @NullableDecl
    public static final Field inheritableThreadLocals;
    public static final Logger logger = Logger.getLogger(Finalizer.class.getName());
    public final WeakReference<Class<?>> finalizableReferenceClassReference;
    public final PhantomReference<Object> frqReference;
    public final ReferenceQueue<Object> queue;

    static {
        Constructor<Thread> bigThreadConstructor2 = getBigThreadConstructor();
        bigThreadConstructor = bigThreadConstructor2;
        inheritableThreadLocals = bigThreadConstructor2 == null ? getInheritableThreadLocalsField() : null;
    }

    public Finalizer(Class<?> cls, ReferenceQueue<Object> referenceQueue, PhantomReference<Object> phantomReference) {
        this.queue = referenceQueue;
        this.finalizableReferenceClassReference = new WeakReference<>(cls);
        this.frqReference = phantomReference;
    }

    private boolean cleanUp(Reference<?> reference) {
        Method finalizeReferentMethod = getFinalizeReferentMethod();
        if (finalizeReferentMethod == null) {
            return false;
        }
        do {
            reference.clear();
            if (reference == this.frqReference) {
                return false;
            }
            try {
                finalizeReferentMethod.invoke(reference, new Object[0]);
            } catch (Throwable th) {
                logger.log(Level.SEVERE, "Error cleaning up after reference.", th);
            }
            reference = this.queue.poll();
        } while (reference != null);
        return true;
    }

    @NullableDecl
    public static Constructor<Thread> getBigThreadConstructor() {
        try {
            return Thread.class.getConstructor(ThreadGroup.class, Runnable.class, String.class, Long.TYPE, Boolean.TYPE);
        } catch (Throwable unused) {
            return null;
        }
    }

    @NullableDecl
    private Method getFinalizeReferentMethod() {
        Class<?> cls = this.finalizableReferenceClassReference.get();
        if (cls == null) {
            return null;
        }
        try {
            return cls.getMethod("finalizeReferent", new Class[0]);
        } catch (NoSuchMethodException e) {
            throw new AssertionError(e);
        }
    }

    @NullableDecl
    public static Field getInheritableThreadLocalsField() {
        try {
            Field declaredField = Thread.class.getDeclaredField("inheritableThreadLocals");
            declaredField.setAccessible(true);
            return declaredField;
        } catch (Throwable unused) {
            logger.log(Level.INFO, "Couldn't access Thread.inheritableThreadLocals. Reference finalizer threads will inherit thread local values.");
            return null;
        }
    }

    @Override // java.lang.Runnable
    public void run() {
        while (cleanUp(this.queue.remove())) {
        }
    }

    /* JADX WARN: Can't wrap try/catch for region: R(10:3|(10:5|6|7|(1:9)|10|11|12|(1:14)|16|17)|24|(0)|10|11|12|(0)|16|17) */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x0062, code lost:
    
        r3 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x0063, code lost:
    
        com.google.common.base.internal.Finalizer.logger.log(java.util.logging.Level.INFO, "Failed to clear thread local values inherited by reference finalizer thread.", r3);
     */
    /* JADX WARN: Removed duplicated region for block: B:14:0x005e A[Catch: all -> 0x0062, TRY_LEAVE, TryCatch #0 {all -> 0x0062, blocks: (B:12:0x005a, B:14:0x005e), top: B:11:0x005a }] */
    /* JADX WARN: Removed duplicated region for block: B:9:0x004f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void startFinalizer(java.lang.Class<?> r8, java.lang.ref.ReferenceQueue<java.lang.Object> r9, java.lang.ref.PhantomReference<java.lang.Object> r10) {
        /*
            java.lang.String r1 = r8.getName()
            java.lang.String r0 = "com.google.common.base.FinalizableReference"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L70
            com.google.common.base.internal.Finalizer r5 = new com.google.common.base.internal.Finalizer
            r5.<init>(r8, r9, r10)
            java.lang.Class<com.google.common.base.internal.Finalizer> r0 = com.google.common.base.internal.Finalizer.class
            java.lang.String r8 = r0.getName()
            java.lang.reflect.Constructor<java.lang.Thread> r4 = com.google.common.base.internal.Finalizer.bigThreadConstructor
            r7 = 1
            r6 = 0
            if (r4 == 0) goto L4c
            r9 = 0
            r0 = 5
            java.lang.Object[] r3 = new java.lang.Object[r0]     // Catch: java.lang.Throwable -> L42
            r0 = r6
            java.lang.ThreadGroup r0 = (java.lang.ThreadGroup) r0     // Catch: java.lang.Throwable -> L42
            r2 = 0
            r3[r2] = r0     // Catch: java.lang.Throwable -> L42
            r3[r7] = r5     // Catch: java.lang.Throwable -> L42
            r0 = 2
            r3[r0] = r8     // Catch: java.lang.Throwable -> L42
            r1 = 3
            java.lang.Long r0 = java.lang.Long.valueOf(r9)     // Catch: java.lang.Throwable -> L42
            r3[r1] = r0     // Catch: java.lang.Throwable -> L42
            r1 = 4
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r2)     // Catch: java.lang.Throwable -> L42
            r3[r1] = r0     // Catch: java.lang.Throwable -> L42
            java.lang.Object r4 = r4.newInstance(r3)     // Catch: java.lang.Throwable -> L42
            java.lang.Thread r4 = (java.lang.Thread) r4     // Catch: java.lang.Throwable -> L42
            goto L4d
        L42:
            r3 = move-exception
            java.util.logging.Logger r2 = com.google.common.base.internal.Finalizer.logger
            java.util.logging.Level r1 = java.util.logging.Level.INFO
            java.lang.String r0 = "Failed to create a thread without inherited thread-local values"
            r2.log(r1, r0, r3)
        L4c:
            r4 = r6
        L4d:
            if (r4 != 0) goto L57
            r0 = r6
            java.lang.ThreadGroup r0 = (java.lang.ThreadGroup) r0
            java.lang.Thread r4 = new java.lang.Thread
            r4.<init>(r0, r5, r8)
        L57:
            r4.setDaemon(r7)
            java.lang.reflect.Field r0 = com.google.common.base.internal.Finalizer.inheritableThreadLocals     // Catch: java.lang.Throwable -> L62
            if (r0 == 0) goto L6c
            r0.set(r4, r6)     // Catch: java.lang.Throwable -> L62
            goto L6c
        L62:
            r3 = move-exception
            java.util.logging.Logger r2 = com.google.common.base.internal.Finalizer.logger
            java.util.logging.Level r1 = java.util.logging.Level.INFO
            java.lang.String r0 = "Failed to clear thread local values inherited by reference finalizer thread."
            r2.log(r1, r0, r3)
        L6c:
            r4.start()
            return
        L70:
            java.lang.String r1 = "Expected com.google.common.base.FinalizableReference."
            java.lang.IllegalArgumentException r0 = new java.lang.IllegalArgumentException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.common.base.internal.Finalizer.startFinalizer(java.lang.Class, java.lang.ref.ReferenceQueue, java.lang.ref.PhantomReference):void");
    }
}
