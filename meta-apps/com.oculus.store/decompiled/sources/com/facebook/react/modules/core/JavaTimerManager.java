package com.facebook.react.modules.core;

import X.AbstractC05910Op;
import X.AbstractC37751qO;
import X.AnonymousClass075;
import X.C1FG;
import X.C20J;
import X.C22N;
import X.C37731qM;
import X.C420920a;
import X.C423021h;
import X.ChoreographerFrameCallbackC41981zp;
import X.ChoreographerFrameCallbackC42001zr;
import X.EnumC42011zs;
import X.InterfaceC25191Hl;
import X.RunnableC42061zx;
import android.util.SparseArray;
import android.view.Choreographer;
import com.facebook.react.bridge.WritableArray;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.bridge.queue.MessageQueueThread;
import com.facebook.react.modules.core.JavaTimerManager;
import com.facebook.react.runtime.JSTimerExecutor;
import java.util.Comparator;
import java.util.Iterator;
import java.util.PriorityQueue;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes.dex */
public class JavaTimerManager implements InterfaceC25191Hl {
    public static final C420920a Companion = new C420920a();
    public RunnableC42061zx currentIdleCallbackRunnable;
    public final C22N devSupportManager;
    public boolean frameCallbackPosted;
    public boolean frameIdleCallbackPosted;
    public final JSTimerExecutor javaScriptTimerExecutor;
    public final AbstractC05910Op reactApplicationContext;
    public final C423021h reactChoreographer;
    public boolean sendIdleEvents;
    public final Object timerGuard = new Object();
    public final Object idleCallbackGuard = new Object();
    public final SparseArray<C20J> timerIdsToTimers = new SparseArray<>();
    public final AtomicBoolean isPaused = new AtomicBoolean(true);
    public final AtomicBoolean isDestroyed = new AtomicBoolean(false);
    public final AtomicBoolean isRunningTasks = new AtomicBoolean(false);
    public final ChoreographerFrameCallbackC41981zp timerFrameCallback = new Choreographer.FrameCallback() { // from class: X.1zp
        public WritableArray A00;

        @Override // android.view.Choreographer.FrameCallback
        public final void doFrame(long j) {
            C20J c20jPoll;
            JavaTimerManager javaTimerManager = this.A01;
            if (javaTimerManager.isStopped()) {
                return;
            }
            long j2 = j / 1000000;
            synchronized (javaTimerManager.timerGuard) {
                while (!javaTimerManager.timers.isEmpty()) {
                    C20J c20jPeek = javaTimerManager.timers.peek();
                    C12060fs.A0O(c20jPeek);
                    if (c20jPeek.A00 >= j2 || (c20jPoll = javaTimerManager.timers.poll()) == null) {
                        break;
                    }
                    WritableArray writableNativeArray = this.A00;
                    if (writableNativeArray == null) {
                        writableNativeArray = new WritableNativeArray();
                        this.A00 = writableNativeArray;
                    }
                    int i = c20jPoll.A02;
                    writableNativeArray.pushInt(i);
                    if (c20jPoll.A03) {
                        c20jPoll.A00 = c20jPoll.A01 + j2;
                        javaTimerManager.timers.add(c20jPoll);
                    } else {
                        javaTimerManager.timerIdsToTimers.remove(i);
                    }
                }
            }
            WritableArray writableArray = this.A00;
            if (writableArray != null) {
                javaTimerManager.javaScriptTimerExecutor.callTimers(writableArray);
                this.A00 = null;
            }
            javaTimerManager.reactChoreographer.A02(this, EnumC42011zs.A06);
        }
    };
    public final ChoreographerFrameCallbackC42001zr idleFrameCallback = new Choreographer.FrameCallback() { // from class: X.1zr
        @Override // android.view.Choreographer.FrameCallback
        public final void doFrame(long j) {
            JavaTimerManager javaTimerManager = this.A00;
            if (javaTimerManager.isStopped()) {
                return;
            }
            RunnableC42061zx runnableC42061zx = javaTimerManager.currentIdleCallbackRunnable;
            if (runnableC42061zx != null) {
                runnableC42061zx.A01 = true;
            }
            RunnableC42061zx runnableC42061zx2 = new RunnableC42061zx(javaTimerManager, j);
            javaTimerManager.currentIdleCallbackRunnable = runnableC42061zx2;
            MessageQueueThread messageQueueThread = javaTimerManager.reactApplicationContext.A02;
            AbstractC16150o7.A03(messageQueueThread);
            messageQueueThread.runOnQueue(runnableC42061zx2);
            javaTimerManager.reactChoreographer.A02(this, EnumC42011zs.A03);
        }
    };
    public final PriorityQueue<C20J> timers = new PriorityQueue<>(11, new Comparator() { // from class: X.1Ud
        @Override // java.util.Comparator
        public final /* bridge */ /* synthetic */ int compare(Object obj, Object obj2) {
            return Long.signum(((C20J) obj).A00 - ((C20J) obj2).A00);
        }
    });

    /* JADX WARN: Type inference failed for: r0v6, types: [X.1zp] */
    /* JADX WARN: Type inference failed for: r0v7, types: [X.1zr] */
    public JavaTimerManager(AbstractC05910Op abstractC05910Op, JSTimerExecutor jSTimerExecutor, C423021h c423021h, C22N c22n) {
        this.reactApplicationContext = abstractC05910Op;
        this.javaScriptTimerExecutor = jSTimerExecutor;
        this.reactChoreographer = c423021h;
        this.devSupportManager = c22n;
        abstractC05910Op.A0C(this);
        C37731qM c37731qMA00 = AbstractC37751qO.A00(abstractC05910Op);
        synchronized (c37731qMA00) {
            c37731qMA00.A03.add(this);
            Iterator<Integer> it = c37731qMA00.A02.iterator();
            while (it.hasNext()) {
                it.next().intValue();
                if (!this.isRunningTasks.getAndSet(true)) {
                    setChoreographerCallback();
                    maybeSetChoreographerIdleCallback();
                }
            }
        }
        if (C1FG.A00.keepTimersRunningWhileHostPausedAndroid()) {
            AnonymousClass075.A00(new Runnable() { // from class: X.205
                public static final String __redex_internal_original_name = "JavaTimerManager$1";

                @Override // java.lang.Runnable
                public final void run() {
                    JavaTimerManager javaTimerManager = this.A00;
                    if (javaTimerManager.isDestroyed.get()) {
                        return;
                    }
                    javaTimerManager.setChoreographerCallback();
                    javaTimerManager.maybeSetChoreographerIdleCallback();
                }
            });
        }
    }

    private final void clearFrameCallback() {
        if (this.frameCallbackPosted && isStopped()) {
            this.reactChoreographer.A03(this.timerFrameCallback, EnumC42011zs.A06);
            this.frameCallbackPosted = false;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final boolean isStopped() {
        if (this.isDestroyed.get()) {
            return true;
        }
        return (C1FG.A00.keepTimersRunningWhileHostPausedAndroid() || !this.isPaused.get() || this.isRunningTasks.get()) ? false : true;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void maybeSetChoreographerIdleCallback() {
        synchronized (this.idleCallbackGuard) {
            if (this.sendIdleEvents && !this.frameIdleCallbackPosted) {
                this.reactChoreographer.A02(this.idleFrameCallback, EnumC42011zs.A03);
                this.frameIdleCallbackPosted = true;
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void setChoreographerCallback() {
        if (this.frameCallbackPosted) {
            return;
        }
        this.reactChoreographer.A02(this.timerFrameCallback, EnumC42011zs.A06);
        this.frameCallbackPosted = true;
    }

    public void createTimer(int i, long j, boolean z) {
        C20J c20j = new C20J(i, (int) j, z, (System.nanoTime() / 1000000) + j);
        synchronized (this.timerGuard) {
            this.timers.add(c20j);
            this.timerIdsToTimers.put(i, c20j);
        }
    }

    public void deleteTimer(int i) {
        synchronized (this.timerGuard) {
            SparseArray<C20J> sparseArray = this.timerIdsToTimers;
            C20J c20j = sparseArray.get(i);
            if (c20j != null) {
                sparseArray.remove(i);
                this.timers.remove(c20j);
            }
        }
    }

    public void onHeadlessJsTaskFinish(int i) {
        if (!AbstractC37751qO.A00(this.reactApplicationContext).A02.isEmpty()) {
            return;
        }
        this.isRunningTasks.set(false);
        clearFrameCallback();
        if (isStopped()) {
            clearFrameCallback();
        }
    }

    @Override // X.InterfaceC25191Hl
    public void onHostDestroy() {
        clearFrameCallback();
        if (isStopped()) {
            clearFrameCallback();
        }
    }

    @Override // X.InterfaceC25191Hl
    public void onHostPause() {
        this.isPaused.set(true);
        clearFrameCallback();
        if (isStopped()) {
            clearFrameCallback();
        }
    }

    @Override // X.InterfaceC25191Hl
    public void onHostResume() {
        this.isPaused.set(false);
        setChoreographerCallback();
        maybeSetChoreographerIdleCallback();
    }

    public void onInstanceDestroy() {
        AbstractC37751qO.A00(this.reactApplicationContext).A03.remove(this);
        this.reactApplicationContext.A0D(this);
        this.isDestroyed.set(true);
        clearFrameCallback();
        if (this.frameIdleCallbackPosted) {
            this.reactChoreographer.A03(this.idleFrameCallback, EnumC42011zs.A03);
            this.frameIdleCallbackPosted = false;
        }
    }

    public void setSendIdleEvents(final boolean z) {
        synchronized (this.idleCallbackGuard) {
            this.sendIdleEvents = z;
        }
        AnonymousClass075.A00(new Runnable() { // from class: X.1zt
            public static final String __redex_internal_original_name = "JavaTimerManager$setSendIdleEvents$2";

            @Override // java.lang.Runnable
            public final void run() {
                boolean z2;
                JavaTimerManager javaTimerManager = this.A00;
                Object obj = javaTimerManager.idleCallbackGuard;
                boolean z3 = z;
                synchronized (obj) {
                    if (z3) {
                        if (!javaTimerManager.frameIdleCallbackPosted) {
                            javaTimerManager.reactChoreographer.A02(javaTimerManager.idleFrameCallback, EnumC42011zs.A03);
                            z2 = true;
                            javaTimerManager.frameIdleCallbackPosted = z2;
                        }
                    } else if (javaTimerManager.frameIdleCallbackPosted) {
                        javaTimerManager.reactChoreographer.A03(javaTimerManager.idleFrameCallback, EnumC42011zs.A03);
                        z2 = false;
                        javaTimerManager.frameIdleCallbackPosted = z2;
                    }
                }
            }
        });
    }
}
