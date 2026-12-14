package androidx.compose.runtime.snapshots;

import X.AnonymousClass000;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.Map;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public abstract class StateMapMutableIterator {
    public Map.Entry current;
    public final Iterator iterator;
    public final SnapshotStateMap map;
    public int modification;
    public Map.Entry next;

    public final Object modify(Function0 function0) {
        Intrinsics.A03(function0, 0);
        if (this.map.getReadable$runtime_release().modification != this.modification) {
            throw new ConcurrentModificationException();
        }
        Object invoke = function0.invoke();
        this.modification = this.map.getReadable$runtime_release().modification;
        return invoke;
    }

    public final void advance() {
        this.current = this.next;
        this.next = this.iterator.hasNext() ? AnonymousClass000.A17(this.iterator) : null;
    }

    public final Map.Entry getCurrent() {
        return this.current;
    }

    public final Iterator getIterator() {
        return this.iterator;
    }

    public final SnapshotStateMap getMap() {
        return this.map;
    }

    public final int getModification() {
        return this.modification;
    }

    public final Map.Entry getNext() {
        return this.next;
    }

    public final boolean hasNext() {
        return AnonymousClass000.A1X(this.next);
    }

    public final void remove() {
        if (this.map.getReadable$runtime_release().modification != this.modification) {
            throw new ConcurrentModificationException();
        }
        Map.Entry entry = this.current;
        if (entry == null) {
            throw new IllegalStateException();
        }
        this.map.remove(entry.getKey());
        this.current = null;
        this.modification = this.map.getReadable$runtime_release().modification;
    }

    public StateMapMutableIterator(SnapshotStateMap snapshotStateMap, Iterator it) {
        AnonymousClass000.A1N(snapshotStateMap, it);
        this.map = snapshotStateMap;
        this.iterator = it;
        this.modification = snapshotStateMap.getReadable$runtime_release().modification;
        advance();
    }

    public final void setCurrent(Map.Entry entry) {
        this.current = entry;
    }

    public final void setModification(int i) {
        this.modification = i;
    }

    public final void setNext(Map.Entry entry) {
        this.next = entry;
    }
}
