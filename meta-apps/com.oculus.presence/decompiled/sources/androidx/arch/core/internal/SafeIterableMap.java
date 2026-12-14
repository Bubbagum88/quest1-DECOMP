package androidx.arch.core.internal;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import java.util.Iterator;
import java.util.Map;
import java.util.WeakHashMap;

/* loaded from: classes.dex */
public class SafeIterableMap implements Iterable {
    public Entry mEnd;
    public WeakHashMap mIterators = new WeakHashMap();
    public int mSize = 0;
    public Entry mStart;

    public class AscendingIterator extends ListIterator {
        @Override // androidx.arch.core.internal.SafeIterableMap.ListIterator
        public Entry backward(Entry entry) {
            return entry.mPrevious;
        }

        @Override // androidx.arch.core.internal.SafeIterableMap.ListIterator
        public Entry forward(Entry entry) {
            return entry.mNext;
        }

        public AscendingIterator(Entry entry, Entry entry2) {
            super(entry, entry2);
        }
    }

    public class DescendingIterator extends ListIterator {
        @Override // androidx.arch.core.internal.SafeIterableMap.ListIterator
        public Entry backward(Entry entry) {
            return entry.mNext;
        }

        @Override // androidx.arch.core.internal.SafeIterableMap.ListIterator
        public Entry forward(Entry entry) {
            return entry.mPrevious;
        }

        public DescendingIterator(Entry entry, Entry entry2) {
            super(entry, entry2);
        }
    }

    public class Entry implements Map.Entry {
        public final Object mKey;
        public Entry mNext;
        public Entry mPrevious;
        public final Object mValue;

        @Override // java.util.Map.Entry
        public boolean equals(Object obj) {
            if (obj == this) {
                return true;
            }
            if (!(obj instanceof Entry)) {
                return false;
            }
            Entry entry = (Entry) obj;
            return this.mKey.equals(entry.mKey) && this.mValue.equals(entry.mValue);
        }

        @Override // java.util.Map.Entry
        public int hashCode() {
            return this.mKey.hashCode() ^ this.mValue.hashCode();
        }

        @Override // java.util.Map.Entry
        public Object setValue(Object obj) {
            throw AnonymousClass003.A0W("An entry modification is not supported");
        }

        public Entry(Object obj, Object obj2) {
            this.mKey = obj;
            this.mValue = obj2;
        }

        @Override // java.util.Map.Entry
        public Object getKey() {
            return this.mKey;
        }

        @Override // java.util.Map.Entry
        public Object getValue() {
            return this.mValue;
        }

        public String toString() {
            StringBuilder A0z = AnonymousClass001.A0z();
            A0z.append(this.mKey);
            A0z.append("=");
            return AnonymousClass000.A0j(this.mValue, A0z);
        }
    }

    public class IteratorWithAdditions implements Iterator, SupportRemove {
        public boolean mBeforeStart = true;
        public Entry mCurrent;

        public IteratorWithAdditions() {
        }

        @Override // java.util.Iterator
        public boolean hasNext() {
            Entry entry;
            if (this.mBeforeStart) {
                entry = SafeIterableMap.this.mStart;
            } else {
                Entry entry2 = this.mCurrent;
                if (entry2 == null) {
                    return false;
                }
                entry = entry2.mNext;
            }
            return entry != null;
        }

        @Override // java.util.Iterator
        public Map.Entry next() {
            Entry entry;
            if (this.mBeforeStart) {
                this.mBeforeStart = false;
                entry = SafeIterableMap.this.mStart;
            } else {
                Entry entry2 = this.mCurrent;
                entry = entry2 != null ? entry2.mNext : null;
            }
            this.mCurrent = entry;
            return entry;
        }

        @Override // androidx.arch.core.internal.SafeIterableMap.SupportRemove
        public void supportRemove(Entry entry) {
            Entry entry2 = this.mCurrent;
            if (entry == entry2) {
                Entry entry3 = entry2.mPrevious;
                this.mCurrent = entry3;
                this.mBeforeStart = AnonymousClass001.A1Y(entry3);
            }
        }
    }

    public abstract class ListIterator implements Iterator, SupportRemove {
        public Entry mExpectedEnd;
        public Entry mNext;

        public abstract Entry backward(Entry entry);

        public abstract Entry forward(Entry entry);

        private Entry nextNode() {
            Entry entry = this.mNext;
            Entry entry2 = this.mExpectedEnd;
            if (entry == entry2 || entry2 == null) {
                return null;
            }
            return forward(entry);
        }

        @Override // java.util.Iterator
        public boolean hasNext() {
            return AnonymousClass000.A1X(this.mNext);
        }

        @Override // java.util.Iterator
        public Map.Entry next() {
            Entry entry = this.mNext;
            this.mNext = nextNode();
            return entry;
        }

        @Override // androidx.arch.core.internal.SafeIterableMap.SupportRemove
        public void supportRemove(Entry entry) {
            Entry entry2 = this.mExpectedEnd;
            if (entry2 == entry && entry == this.mNext) {
                entry2 = null;
                this.mNext = null;
                this.mExpectedEnd = null;
            }
            if (entry2 == entry) {
                this.mExpectedEnd = backward(entry2);
            }
            if (this.mNext == entry) {
                this.mNext = nextNode();
            }
        }

        public ListIterator(Entry entry, Entry entry2) {
            this.mExpectedEnd = entry2;
            this.mNext = entry;
        }
    }

    public interface SupportRemove {
        void supportRemove(Entry entry);
    }

    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof SafeIterableMap) {
            SafeIterableMap safeIterableMap = (SafeIterableMap) obj;
            if (this.mSize == safeIterableMap.mSize) {
                Iterator it = iterator();
                Iterator it2 = safeIterableMap.iterator();
                while (it.hasNext() && it2.hasNext()) {
                    Map.Entry A17 = AnonymousClass000.A17(it);
                    Object next = it2.next();
                    if (A17 == null) {
                        if (next == null) {
                        }
                    } else if (!A17.equals(next)) {
                        return false;
                    }
                }
                return (it.hasNext() || it2.hasNext()) ? false : true;
            }
        }
        return false;
    }

    public Iterator descendingIterator() {
        DescendingIterator descendingIterator = new DescendingIterator(this.mEnd, this.mStart);
        AnonymousClass003.A0l(descendingIterator, this.mIterators, false);
        return descendingIterator;
    }

    public Entry get(Object obj) {
        Entry entry = this.mStart;
        while (entry != null && !entry.mKey.equals(obj)) {
            entry = entry.mNext;
        }
        return entry;
    }

    @Override // java.lang.Iterable
    public Iterator iterator() {
        AscendingIterator ascendingIterator = new AscendingIterator(this.mStart, this.mEnd);
        AnonymousClass003.A0l(ascendingIterator, this.mIterators, false);
        return ascendingIterator;
    }

    public IteratorWithAdditions iteratorWithAdditions() {
        IteratorWithAdditions iteratorWithAdditions = new IteratorWithAdditions();
        AnonymousClass003.A0l(iteratorWithAdditions, this.mIterators, false);
        return iteratorWithAdditions;
    }

    public Entry put(Object obj, Object obj2) {
        Entry entry = new Entry(obj, obj2);
        this.mSize++;
        Entry entry2 = this.mEnd;
        if (entry2 == null) {
            this.mStart = entry;
        } else {
            entry2.mNext = entry;
            entry.mPrevious = entry2;
        }
        this.mEnd = entry;
        return entry;
    }

    public String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("[");
        Iterator it = iterator();
        while (it.hasNext()) {
            AnonymousClass002.A1H(it.next(), A0o);
            if (it.hasNext()) {
                AnonymousClass003.A0m(A0o);
            }
        }
        return AnonymousClass000.A0k("]", A0o);
    }

    public Map.Entry eldest() {
        return this.mStart;
    }

    public int hashCode() {
        Iterator it = iterator();
        int i = 0;
        while (it.hasNext()) {
            i += AnonymousClass000.A17(it).hashCode();
        }
        return i;
    }

    public Map.Entry newest() {
        return this.mEnd;
    }

    public Object putIfAbsent(Object obj, Object obj2) {
        Entry entry = get(obj);
        if (entry != null) {
            return entry.mValue;
        }
        put(obj, obj2);
        return null;
    }

    public Object remove(Object obj) {
        Entry entry = get(obj);
        if (entry == null) {
            return null;
        }
        this.mSize--;
        if (!this.mIterators.isEmpty()) {
            Iterator it = this.mIterators.keySet().iterator();
            while (it.hasNext()) {
                ((SupportRemove) it.next()).supportRemove(entry);
            }
        }
        Entry entry2 = entry.mPrevious;
        Entry entry3 = entry.mNext;
        if (entry2 != null) {
            entry2.mNext = entry3;
        } else {
            this.mStart = entry3;
        }
        Entry entry4 = entry.mNext;
        if (entry4 != null) {
            entry4.mPrevious = entry2;
        } else {
            this.mEnd = entry2;
        }
        entry.mNext = null;
        entry.mPrevious = null;
        return entry.mValue;
    }

    public int size() {
        return this.mSize;
    }
}
