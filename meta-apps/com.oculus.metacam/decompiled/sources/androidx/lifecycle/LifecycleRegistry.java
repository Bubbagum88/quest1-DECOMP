package androidx.lifecycle;

import android.annotation.SuppressLint;
import androidx.annotation.MainThread;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.arch.core.executor.ArchTaskExecutor;
import androidx.arch.core.internal.FastSafeIterableMap;
import androidx.arch.core.internal.SafeIterableMap;
import androidx.lifecycle.Lifecycle;
import java.lang.ref.WeakReference;
import java.lang.reflect.Constructor;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;

/* loaded from: classes.dex */
public class LifecycleRegistry extends Lifecycle {
    public final WeakReference<LifecycleOwner> mLifecycleOwner;
    public FastSafeIterableMap<LifecycleObserver, ObserverWithState> mObserverMap = new FastSafeIterableMap<>();
    public int mAddingObserverCounter = 0;
    public boolean mHandlingEvent = false;
    public boolean mNewEventOccurred = false;
    public ArrayList<Lifecycle.State> mParentStates = new ArrayList<>();
    public Lifecycle.State mState = Lifecycle.State.INITIALIZED;
    public final boolean mEnforceMainThread = true;

    public static class ObserverWithState {
        public LifecycleEventObserver mLifecycleObserver;
        public Lifecycle.State mState;

        public ObserverWithState(LifecycleObserver lifecycleObserver, Lifecycle.State state) {
            LifecycleEventObserver reflectiveGenericLifecycleObserver;
            boolean z = lifecycleObserver instanceof LifecycleEventObserver;
            if (z && 0 != 0) {
                reflectiveGenericLifecycleObserver = new FullLifecycleObserverAdapter(null, (LifecycleEventObserver) lifecycleObserver);
            } else if (0 != 0) {
                reflectiveGenericLifecycleObserver = new FullLifecycleObserverAdapter(null, null);
            } else if (z) {
                reflectiveGenericLifecycleObserver = (LifecycleEventObserver) lifecycleObserver;
            } else {
                Class<?> cls = lifecycleObserver.getClass();
                if (Lifecycling.getObserverConstructorType(cls) == 2) {
                    List<Constructor<? extends GeneratedAdapter>> list = Lifecycling.sClassToAdapters.get(cls);
                    if (list.size() == 1) {
                        reflectiveGenericLifecycleObserver = new SingleGeneratedAdapterObserver(Lifecycling.createGeneratedAdapter(list.get(0), lifecycleObserver));
                    } else {
                        GeneratedAdapter[] generatedAdapterArr = new GeneratedAdapter[list.size()];
                        for (int i = 0; i < list.size(); i++) {
                            generatedAdapterArr[i] = Lifecycling.createGeneratedAdapter(list.get(i), lifecycleObserver);
                        }
                        reflectiveGenericLifecycleObserver = new CompositeGeneratedAdaptersObserver(generatedAdapterArr);
                    }
                } else {
                    reflectiveGenericLifecycleObserver = new ReflectiveGenericLifecycleObserver(lifecycleObserver);
                }
            }
            this.mLifecycleObserver = reflectiveGenericLifecycleObserver;
            this.mState = state;
        }

        public void dispatchEvent(LifecycleOwner lifecycleOwner, Lifecycle.Event event) {
            Lifecycle.State targetState = event.getTargetState();
            this.mState = LifecycleRegistry.min(this.mState, targetState);
            this.mLifecycleObserver.onStateChanged(lifecycleOwner, event);
            this.mState = targetState;
        }
    }

    public LifecycleRegistry(@NonNull LifecycleOwner lifecycleOwner) {
        this.mLifecycleOwner = new WeakReference<>(lifecycleOwner);
    }

    @Override // androidx.lifecycle.Lifecycle
    public void addObserver(@NonNull LifecycleObserver lifecycleObserver) {
        LifecycleOwner lifecycleOwner;
        enforceMainThreadIfNeeded(this, "addObserver");
        Lifecycle.State state = this.mState;
        Lifecycle.State state2 = Lifecycle.State.DESTROYED;
        if (state != state2) {
            state2 = Lifecycle.State.INITIALIZED;
        }
        ObserverWithState observerWithState = new ObserverWithState(lifecycleObserver, state2);
        FastSafeIterableMap<LifecycleObserver, ObserverWithState> fastSafeIterableMap = this.mObserverMap;
        if (fastSafeIterableMap.putIfAbsent(lifecycleObserver, observerWithState) == null && (lifecycleOwner = this.mLifecycleOwner.get()) != null) {
            boolean z = this.mAddingObserverCounter != 0 || this.mHandlingEvent;
            Lifecycle.State calculateTargetState = calculateTargetState(lifecycleObserver);
            this.mAddingObserverCounter++;
            while (observerWithState.mState.compareTo(calculateTargetState) < 0 && fastSafeIterableMap.mHashMap.containsKey(lifecycleObserver)) {
                Lifecycle.State state3 = observerWithState.mState;
                pushParentState(state3);
                Lifecycle.Event upFrom = Lifecycle.Event.upFrom(state3);
                if (upFrom != null) {
                    observerWithState.dispatchEvent(lifecycleOwner, upFrom);
                    popParentState();
                    calculateTargetState = calculateTargetState(lifecycleObserver);
                } else {
                    throw new IllegalStateException("no event up from " + state3);
                }
            }
            if (!z) {
                sync();
            }
            this.mAddingObserverCounter--;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x0015, code lost:
    
        continue;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void backwardPass(androidx.lifecycle.LifecycleOwner r8) {
        /*
            r7 = this;
            androidx.arch.core.internal.FastSafeIterableMap<androidx.lifecycle.LifecycleObserver, androidx.lifecycle.LifecycleRegistry$ObserverWithState> r6 = r7.mObserverMap
            androidx.arch.core.internal.SafeIterableMap$Entry<K, V> r1 = r6.mEnd
            androidx.arch.core.internal.SafeIterableMap$Entry<K, V> r0 = r6.mStart
            androidx.arch.core.internal.SafeIterableMap$DescendingIterator r5 = new androidx.arch.core.internal.SafeIterableMap$DescendingIterator
            r5.<init>(r1, r0)
            java.util.WeakHashMap<androidx.arch.core.internal.SafeIterableMap$SupportRemove<K, V>, java.lang.Boolean> r1 = r6.mIterators
            r0 = 0
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            r1.put(r5, r0)
        L15:
            boolean r0 = r5.hasNext()
            if (r0 == 0) goto L74
            boolean r0 = r7.mNewEventOccurred
            if (r0 != 0) goto L74
            java.lang.Object r4 = r5.next()
            java.util.Map$Entry r4 = (java.util.Map.Entry) r4
            java.lang.Object r3 = r4.getValue()
            androidx.lifecycle.LifecycleRegistry$ObserverWithState r3 = (androidx.lifecycle.LifecycleRegistry.ObserverWithState) r3
        L2b:
            androidx.lifecycle.Lifecycle$State r1 = r3.mState
            androidx.lifecycle.Lifecycle$State r0 = r7.mState
            int r0 = r1.compareTo(r0)
            if (r0 <= 0) goto L15
            boolean r0 = r7.mNewEventOccurred
            if (r0 != 0) goto L15
            java.lang.Object r1 = r4.getKey()
            androidx.lifecycle.LifecycleObserver r1 = (androidx.lifecycle.LifecycleObserver) r1
            java.util.HashMap<K, androidx.arch.core.internal.SafeIterableMap$Entry<K, V>> r0 = r6.mHashMap
            boolean r0 = r0.containsKey(r1)
            if (r0 == 0) goto L15
            androidx.lifecycle.Lifecycle$State r2 = r3.mState
            androidx.lifecycle.Lifecycle$Event r1 = androidx.lifecycle.Lifecycle.Event.downFrom(r2)
            if (r1 == 0) goto L5d
            androidx.lifecycle.Lifecycle$State r0 = r1.getTargetState()
            r7.pushParentState(r0)
            r3.dispatchEvent(r8, r1)
            r7.popParentState()
            goto L2b
        L5d:
            java.lang.StringBuilder r1 = new java.lang.StringBuilder
            r1.<init>()
            java.lang.String r0 = "no event down from "
            r1.append(r0)
            r1.append(r2)
            java.lang.String r1 = r1.toString()
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        L74:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.lifecycle.LifecycleRegistry.backwardPass(androidx.lifecycle.LifecycleOwner):void");
    }

    private Lifecycle.State calculateTargetState(LifecycleObserver lifecycleObserver) {
        SafeIterableMap.Entry<LifecycleObserver, ObserverWithState> entry;
        Lifecycle.State state;
        HashMap<LifecycleObserver, SafeIterableMap.Entry<LifecycleObserver, ObserverWithState>> hashMap = this.mObserverMap.mHashMap;
        if (hashMap.containsKey(lifecycleObserver)) {
            entry = hashMap.get(lifecycleObserver).mPrevious;
        } else {
            entry = null;
        }
        if (entry != null) {
            state = entry.getValue().mState;
        } else {
            state = null;
        }
        ArrayList<Lifecycle.State> arrayList = this.mParentStates;
        return min(min(this.mState, state), arrayList.isEmpty() ? null : arrayList.get(arrayList.size() - 1));
    }

    @SuppressLint({"RestrictedApi"})
    public static void enforceMainThreadIfNeeded(LifecycleRegistry lifecycleRegistry, String str) {
        if (!lifecycleRegistry.mEnforceMainThread || ArchTaskExecutor.getInstance().isMainThread()) {
            return;
        }
        throw new IllegalStateException("Method " + str + " must be called on the main thread");
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x0006, code lost:
    
        continue;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void forwardPass(androidx.lifecycle.LifecycleOwner r8) {
        /*
            r7 = this;
            androidx.arch.core.internal.FastSafeIterableMap<androidx.lifecycle.LifecycleObserver, androidx.lifecycle.LifecycleRegistry$ObserverWithState> r5 = r7.mObserverMap
            androidx.arch.core.internal.SafeIterableMap$IteratorWithAdditions r6 = r5.iteratorWithAdditions()
        L6:
            boolean r0 = r6.hasNext()
            if (r0 == 0) goto L61
            boolean r0 = r7.mNewEventOccurred
            if (r0 != 0) goto L61
            java.lang.Object r4 = r6.next()
            java.util.Map$Entry r4 = (java.util.Map.Entry) r4
            java.lang.Object r3 = r4.getValue()
            androidx.lifecycle.LifecycleRegistry$ObserverWithState r3 = (androidx.lifecycle.LifecycleRegistry.ObserverWithState) r3
        L1c:
            androidx.lifecycle.Lifecycle$State r1 = r3.mState
            androidx.lifecycle.Lifecycle$State r0 = r7.mState
            int r0 = r1.compareTo(r0)
            if (r0 >= 0) goto L6
            boolean r0 = r7.mNewEventOccurred
            if (r0 != 0) goto L6
            java.lang.Object r1 = r4.getKey()
            androidx.lifecycle.LifecycleObserver r1 = (androidx.lifecycle.LifecycleObserver) r1
            java.util.HashMap<K, androidx.arch.core.internal.SafeIterableMap$Entry<K, V>> r0 = r5.mHashMap
            boolean r0 = r0.containsKey(r1)
            if (r0 == 0) goto L6
            androidx.lifecycle.Lifecycle$State r2 = r3.mState
            r7.pushParentState(r2)
            androidx.lifecycle.Lifecycle$Event r0 = androidx.lifecycle.Lifecycle.Event.upFrom(r2)
            if (r0 == 0) goto L4a
            r3.dispatchEvent(r8, r0)
            r7.popParentState()
            goto L1c
        L4a:
            java.lang.StringBuilder r1 = new java.lang.StringBuilder
            r1.<init>()
            java.lang.String r0 = "no event up from "
            r1.append(r0)
            r1.append(r2)
            java.lang.String r1 = r1.toString()
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        L61:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.lifecycle.LifecycleRegistry.forwardPass(androidx.lifecycle.LifecycleOwner):void");
    }

    @Override // androidx.lifecycle.Lifecycle
    @NonNull
    public Lifecycle.State getCurrentState() {
        return this.mState;
    }

    public void handleLifecycleEvent(@NonNull Lifecycle.Event event) {
        enforceMainThreadIfNeeded(this, "handleLifecycleEvent");
        moveToState(event.getTargetState());
    }

    public static Lifecycle.State min(@NonNull Lifecycle.State state, @Nullable Lifecycle.State state2) {
        return (state2 == null || state2.compareTo(state) >= 0) ? state : state2;
    }

    private void moveToState(Lifecycle.State state) {
        if (this.mState == state) {
            return;
        }
        this.mState = state;
        if (!this.mHandlingEvent && this.mAddingObserverCounter == 0) {
            this.mHandlingEvent = true;
            sync();
            this.mHandlingEvent = false;
            return;
        }
        this.mNewEventOccurred = true;
    }

    private void popParentState() {
        this.mParentStates.remove(r1.size() - 1);
    }

    private void pushParentState(Lifecycle.State state) {
        this.mParentStates.add(state);
    }

    @Override // androidx.lifecycle.Lifecycle
    public void removeObserver(@NonNull LifecycleObserver lifecycleObserver) {
        enforceMainThreadIfNeeded(this, "removeObserver");
        this.mObserverMap.remove(lifecycleObserver);
    }

    @MainThread
    public void setCurrentState(@NonNull Lifecycle.State state) {
        enforceMainThreadIfNeeded(this, "setCurrentState");
        moveToState(state);
    }

    private void sync() {
        LifecycleOwner lifecycleOwner = this.mLifecycleOwner.get();
        if (lifecycleOwner == null) {
            throw new IllegalStateException("LifecycleOwner of this LifecycleRegistry is alreadygarbage collected. It is too late to change lifecycle state.");
        }
        while (true) {
            FastSafeIterableMap<LifecycleObserver, ObserverWithState> fastSafeIterableMap = this.mObserverMap;
            boolean z = true;
            if (fastSafeIterableMap.mSize != 0) {
                Lifecycle.State state = fastSafeIterableMap.mStart.getValue().mState;
                Lifecycle.State state2 = fastSafeIterableMap.mEnd.getValue().mState;
                if (state != state2 || this.mState != state2) {
                    z = false;
                }
            }
            if (!z) {
                this.mNewEventOccurred = false;
                if (this.mState.compareTo(fastSafeIterableMap.mStart.getValue().mState) < 0) {
                    backwardPass(lifecycleOwner);
                }
                SafeIterableMap.Entry<LifecycleObserver, ObserverWithState> entry = fastSafeIterableMap.mEnd;
                if (!this.mNewEventOccurred && entry != null && this.mState.compareTo(entry.getValue().mState) > 0) {
                    forwardPass(lifecycleOwner);
                }
            } else {
                this.mNewEventOccurred = false;
                return;
            }
        }
    }
}
