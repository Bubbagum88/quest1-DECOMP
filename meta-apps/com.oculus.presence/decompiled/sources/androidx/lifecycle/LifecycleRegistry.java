package androidx.lifecycle;

import X.AnonymousClass000;
import X.C00170Hu;
import androidx.arch.core.executor.ArchTaskExecutor;
import androidx.arch.core.internal.FastSafeIterableMap;
import androidx.arch.core.internal.SafeIterableMap;
import androidx.lifecycle.Lifecycle;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Map;

/* loaded from: classes.dex */
public class LifecycleRegistry extends Lifecycle {
    public int mAddingObserverCounter;
    public final boolean mEnforceMainThread;
    public boolean mHandlingEvent;
    public final WeakReference mLifecycleOwner;
    public boolean mNewEventOccurred;
    public FastSafeIterableMap mObserverMap;
    public ArrayList mParentStates;
    public Lifecycle.State mState;

    public static LifecycleRegistry createUnsafe(LifecycleOwner lifecycleOwner) {
        return new LifecycleRegistry(lifecycleOwner, false);
    }

    public class ObserverWithState {
        public LifecycleEventObserver mLifecycleObserver;
        public Lifecycle.State mState;

        public ObserverWithState(LifecycleObserver lifecycleObserver, Lifecycle.State state) {
            this.mLifecycleObserver = Lifecycling.lifecycleEventObserver(lifecycleObserver);
            this.mState = state;
        }

        public void dispatchEvent(LifecycleOwner lifecycleOwner, Lifecycle.Event event) {
            Lifecycle.State targetState = event.getTargetState();
            this.mState = LifecycleRegistry.min(this.mState, targetState);
            this.mLifecycleObserver.onStateChanged(lifecycleOwner, event);
            this.mState = targetState;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x0006, code lost:
    
        continue;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void backwardPass(androidx.lifecycle.LifecycleOwner r7) {
        /*
            r6 = this;
            androidx.arch.core.internal.FastSafeIterableMap r0 = r6.mObserverMap
            java.util.Iterator r5 = r0.descendingIterator()
        L6:
            boolean r0 = r5.hasNext()
            if (r0 == 0) goto L5b
            boolean r0 = r6.mNewEventOccurred
            if (r0 != 0) goto L5b
            java.util.Map$Entry r4 = X.AnonymousClass000.A17(r5)
            java.lang.Object r3 = r4.getValue()
            androidx.lifecycle.LifecycleRegistry$ObserverWithState r3 = (androidx.lifecycle.LifecycleRegistry.ObserverWithState) r3
        L1a:
            androidx.lifecycle.Lifecycle$State r1 = r3.mState
            androidx.lifecycle.Lifecycle$State r0 = r6.mState
            int r0 = r1.compareTo(r0)
            if (r0 <= 0) goto L6
            boolean r0 = r6.mNewEventOccurred
            if (r0 != 0) goto L6
            androidx.arch.core.internal.FastSafeIterableMap r0 = r6.mObserverMap
            java.lang.Object r1 = r4.getKey()
            java.util.HashMap r0 = r0.mHashMap
            boolean r0 = r0.containsKey(r1)
            if (r0 == 0) goto L6
            androidx.lifecycle.Lifecycle$State r2 = r3.mState
            androidx.lifecycle.Lifecycle$Event r1 = androidx.lifecycle.Lifecycle.Event.downFrom(r2)
            if (r1 == 0) goto L4c
            androidx.lifecycle.Lifecycle$State r0 = r1.getTargetState()
            r6.pushParentState(r0)
            r3.dispatchEvent(r7, r1)
            r6.popParentState()
            goto L1a
        L4c:
            java.lang.String r0 = "no event down from "
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0m(r2, r0)
            java.lang.String r0 = r0.toString()
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)
            throw r0
        L5b:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.lifecycle.LifecycleRegistry.backwardPass(androidx.lifecycle.LifecycleOwner):void");
    }

    private Lifecycle.State calculateTargetState(LifecycleObserver lifecycleObserver) {
        Map.Entry ceil = this.mObserverMap.ceil(lifecycleObserver);
        Lifecycle.State state = ceil != null ? ((ObserverWithState) ceil.getValue()).mState : null;
        ArrayList arrayList = this.mParentStates;
        return min(min(this.mState, state), arrayList.isEmpty() ? null : (Lifecycle.State) arrayList.get(arrayList.size() - 1));
    }

    private void enforceMainThreadIfNeeded(String str) {
        if (this.mEnforceMainThread && !ArchTaskExecutor.getInstance().isMainThread()) {
            throw AnonymousClass000.A0Z(C00170Hu.A0B("Method ", str, " must be called on the main thread"));
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x0006, code lost:
    
        continue;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void forwardPass(androidx.lifecycle.LifecycleOwner r6) {
        /*
            r5 = this;
            androidx.arch.core.internal.FastSafeIterableMap r0 = r5.mObserverMap
            androidx.arch.core.internal.SafeIterableMap$IteratorWithAdditions r4 = r0.iteratorWithAdditions()
        L6:
            boolean r0 = r4.hasNext()
            if (r0 == 0) goto L59
            boolean r0 = r5.mNewEventOccurred
            if (r0 != 0) goto L59
            java.lang.Object r3 = r4.next()
            java.util.Map$Entry r3 = (java.util.Map.Entry) r3
            java.lang.Object r2 = r3.getValue()
            androidx.lifecycle.LifecycleRegistry$ObserverWithState r2 = (androidx.lifecycle.LifecycleRegistry.ObserverWithState) r2
        L1c:
            androidx.lifecycle.Lifecycle$State r1 = r2.mState
            androidx.lifecycle.Lifecycle$State r0 = r5.mState
            int r0 = r1.compareTo(r0)
            if (r0 >= 0) goto L6
            boolean r0 = r5.mNewEventOccurred
            if (r0 != 0) goto L6
            androidx.arch.core.internal.FastSafeIterableMap r0 = r5.mObserverMap
            java.lang.Object r1 = r3.getKey()
            java.util.HashMap r0 = r0.mHashMap
            boolean r0 = r0.containsKey(r1)
            if (r0 == 0) goto L6
            androidx.lifecycle.Lifecycle$State r1 = r2.mState
            r5.pushParentState(r1)
            androidx.lifecycle.Lifecycle$Event r0 = androidx.lifecycle.Lifecycle.Event.upFrom(r1)
            if (r0 == 0) goto L4a
            r2.dispatchEvent(r6, r0)
            r5.popParentState()
            goto L1c
        L4a:
            java.lang.String r0 = "no event up from "
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0m(r1, r0)
            java.lang.String r0 = r0.toString()
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)
            throw r0
        L59:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.lifecycle.LifecycleRegistry.forwardPass(androidx.lifecycle.LifecycleOwner):void");
    }

    private boolean isSynced() {
        FastSafeIterableMap fastSafeIterableMap = this.mObserverMap;
        if (fastSafeIterableMap.mSize != 0) {
            Lifecycle.State state = ((ObserverWithState) fastSafeIterableMap.mStart.getValue()).mState;
            Lifecycle.State state2 = ((ObserverWithState) this.mObserverMap.mEnd.getValue()).mState;
            if (state != state2 || this.mState != state2) {
                return false;
            }
        }
        return true;
    }

    public static Lifecycle.State min(Lifecycle.State state, Lifecycle.State state2) {
        return (state2 == null || state2.compareTo(state) >= 0) ? state : state2;
    }

    private void moveToState(Lifecycle.State state) {
        if (this.mState != state) {
            this.mState = state;
            if (this.mHandlingEvent || this.mAddingObserverCounter != 0) {
                this.mNewEventOccurred = true;
                return;
            }
            this.mHandlingEvent = true;
            sync();
            this.mHandlingEvent = false;
        }
    }

    private void popParentState() {
        this.mParentStates.remove(r1.size() - 1);
    }

    private void pushParentState(Lifecycle.State state) {
        this.mParentStates.add(state);
    }

    private void sync() {
        LifecycleOwner lifecycleOwner = (LifecycleOwner) this.mLifecycleOwner.get();
        if (lifecycleOwner == null) {
            throw AnonymousClass000.A0Z("LifecycleOwner of this LifecycleRegistry is alreadygarbage collected. It is too late to change lifecycle state.");
        }
        while (true) {
            boolean isSynced = isSynced();
            this.mNewEventOccurred = false;
            if (isSynced) {
                return;
            }
            if (this.mState.compareTo(((ObserverWithState) this.mObserverMap.mStart.getValue()).mState) < 0) {
                backwardPass(lifecycleOwner);
            }
            SafeIterableMap.Entry entry = this.mObserverMap.mEnd;
            if (!this.mNewEventOccurred && entry != null && this.mState.compareTo(((ObserverWithState) entry.getValue()).mState) > 0) {
                forwardPass(lifecycleOwner);
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x002c, code lost:
    
        if (r6.mHandlingEvent != false) goto L13;
     */
    @Override // androidx.lifecycle.Lifecycle
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void addObserver(androidx.lifecycle.LifecycleObserver r7) {
        /*
            r6 = this;
            java.lang.String r0 = "addObserver"
            r6.enforceMainThreadIfNeeded(r0)
            androidx.lifecycle.Lifecycle$State r1 = r6.mState
            androidx.lifecycle.Lifecycle$State r0 = androidx.lifecycle.Lifecycle.State.DESTROYED
            if (r1 == r0) goto Ld
            androidx.lifecycle.Lifecycle$State r0 = androidx.lifecycle.Lifecycle.State.INITIALIZED
        Ld:
            androidx.lifecycle.LifecycleRegistry$ObserverWithState r4 = new androidx.lifecycle.LifecycleRegistry$ObserverWithState
            r4.<init>(r7, r0)
            androidx.arch.core.internal.FastSafeIterableMap r0 = r6.mObserverMap
            java.lang.Object r0 = r0.putIfAbsent(r7, r4)
            if (r0 != 0) goto L7a
            java.lang.ref.WeakReference r0 = r6.mLifecycleOwner
            java.lang.Object r3 = r0.get()
            androidx.lifecycle.LifecycleOwner r3 = (androidx.lifecycle.LifecycleOwner) r3
            if (r3 == 0) goto L7a
            int r0 = r6.mAddingObserverCounter
            r5 = 1
            if (r0 != 0) goto L2e
            boolean r0 = r6.mHandlingEvent
            r2 = 0
            if (r0 == 0) goto L2f
        L2e:
            r2 = 1
        L2f:
            androidx.lifecycle.Lifecycle$State r1 = r6.calculateTargetState(r7)
            int r0 = r6.mAddingObserverCounter
            int r0 = r0 + 1
            r6.mAddingObserverCounter = r0
        L39:
            androidx.lifecycle.Lifecycle$State r0 = r4.mState
            int r0 = r0.compareTo(r1)
            if (r0 >= 0) goto L70
            androidx.arch.core.internal.FastSafeIterableMap r0 = r6.mObserverMap
            java.util.HashMap r0 = r0.mHashMap
            boolean r0 = r0.containsKey(r7)
            if (r0 == 0) goto L70
            androidx.lifecycle.Lifecycle$State r1 = r4.mState
            r6.pushParentState(r1)
            androidx.lifecycle.Lifecycle$Event r0 = androidx.lifecycle.Lifecycle.Event.upFrom(r1)
            if (r0 == 0) goto L61
            r4.dispatchEvent(r3, r0)
            r6.popParentState()
            androidx.lifecycle.Lifecycle$State r1 = r6.calculateTargetState(r7)
            goto L39
        L61:
            java.lang.String r0 = "no event up from "
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0m(r1, r0)
            java.lang.String r0 = r0.toString()
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)
            throw r0
        L70:
            if (r2 != 0) goto L75
            r6.sync()
        L75:
            int r0 = r6.mAddingObserverCounter
            int r0 = r0 - r5
            r6.mAddingObserverCounter = r0
        L7a:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.lifecycle.LifecycleRegistry.addObserver(androidx.lifecycle.LifecycleObserver):void");
    }

    public int getObserverCount() {
        enforceMainThreadIfNeeded("getObserverCount");
        return this.mObserverMap.mSize;
    }

    public void handleLifecycleEvent(Lifecycle.Event event) {
        enforceMainThreadIfNeeded("handleLifecycleEvent");
        moveToState(event.getTargetState());
    }

    public void markState(Lifecycle.State state) {
        enforceMainThreadIfNeeded("markState");
        setCurrentState(state);
    }

    @Override // androidx.lifecycle.Lifecycle
    public void removeObserver(LifecycleObserver lifecycleObserver) {
        enforceMainThreadIfNeeded("removeObserver");
        this.mObserverMap.remove(lifecycleObserver);
    }

    public void setCurrentState(Lifecycle.State state) {
        enforceMainThreadIfNeeded("setCurrentState");
        moveToState(state);
    }

    public LifecycleRegistry(LifecycleOwner lifecycleOwner, boolean z) {
        this.mObserverMap = new FastSafeIterableMap();
        this.mAddingObserverCounter = 0;
        this.mHandlingEvent = false;
        this.mNewEventOccurred = false;
        this.mParentStates = AnonymousClass000.A0v();
        this.mLifecycleOwner = new WeakReference(lifecycleOwner);
        this.mState = Lifecycle.State.INITIALIZED;
        this.mEnforceMainThread = z;
    }

    @Override // androidx.lifecycle.Lifecycle
    public Lifecycle.State getCurrentState() {
        return this.mState;
    }

    public LifecycleRegistry(LifecycleOwner lifecycleOwner) {
        this(lifecycleOwner, true);
    }
}
