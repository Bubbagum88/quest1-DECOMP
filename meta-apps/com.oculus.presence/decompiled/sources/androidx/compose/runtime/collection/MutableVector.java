package androidx.compose.runtime.collection;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C02000zV;
import java.util.Collection;
import java.util.Comparator;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;
import java.util.NoSuchElementException;
import java.util.RandomAccess;
import kotlin.collections.ArraysKt___ArraysJvmKt;
import kotlin.collections.CollectionsKt__CollectionsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.functions.Function3;
import kotlin.jvm.internal.CollectionToArray;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.markers.KMutableList;
import kotlin.jvm.internal.markers.KMutableListIterator;
import kotlin.ranges.IntRange;

/* loaded from: classes2.dex */
public final class MutableVector implements RandomAccess {
    public static final int $stable = 8;
    public Object[] content;
    public List list;
    public int size;

    public final class MutableVectorList<T> implements List<T>, KMutableList {
        public final MutableVector vector;

        public MutableVectorList(MutableVector mutableVector) {
            Intrinsics.A03(mutableVector, 1);
            this.vector = mutableVector;
        }

        @Override // java.util.List, java.util.Collection
        public boolean addAll(Collection collection) {
            Intrinsics.A03(collection, 0);
            MutableVector mutableVector = this.vector;
            return mutableVector.addAll(mutableVector.size, collection);
        }

        @Override // java.util.List, java.util.Collection
        public boolean containsAll(Collection collection) {
            Intrinsics.A03(collection, 0);
            return this.vector.containsAll(collection);
        }

        @Override // java.util.List, java.util.Collection, java.lang.Iterable
        public Iterator iterator() {
            return new VectorListIterator(this, 0);
        }

        @Override // java.util.List, java.util.Collection
        public boolean removeAll(Collection collection) {
            Intrinsics.A03(collection, 0);
            return this.vector.removeAll(collection);
        }

        @Override // java.util.List, java.util.Collection
        public boolean retainAll(Collection collection) {
            Intrinsics.A03(collection, 0);
            return this.vector.retainAll(collection);
        }

        @Override // java.util.List, java.util.Collection
        public Object[] toArray() {
            return CollectionToArray.toArray(this);
        }

        @Override // java.util.List, java.util.Collection
        public boolean add(Object obj) {
            return this.vector.add(obj);
        }

        @Override // java.util.List, java.util.Collection
        public void clear() {
            this.vector.clear();
        }

        @Override // java.util.List, java.util.Collection
        public boolean contains(Object obj) {
            return this.vector.contains(obj);
        }

        public int getSize() {
            return this.vector.size;
        }

        @Override // java.util.List
        public int indexOf(Object obj) {
            return this.vector.indexOf(obj);
        }

        @Override // java.util.List, java.util.Collection
        public boolean isEmpty() {
            return AnonymousClass000.A1T(this.vector.size);
        }

        @Override // java.util.List
        public int lastIndexOf(Object obj) {
            return this.vector.lastIndexOf(obj);
        }

        @Override // java.util.List
        public ListIterator listIterator(int i) {
            return new VectorListIterator(this, i);
        }

        @Override // java.util.List, java.util.Collection
        public boolean remove(Object obj) {
            return this.vector.remove(obj);
        }

        @Override // java.util.List, java.util.Collection
        public final /* bridge */ int size() {
            return this.vector.size;
        }

        @Override // java.util.List
        public Object get(int i) {
            MutableVectorKt.checkIndex(this, i);
            return this.vector.content[i];
        }

        public Object removeAt(int i) {
            MutableVectorKt.checkIndex(this, i);
            return this.vector.removeAt(i);
        }

        @Override // java.util.List
        public Object set(int i, Object obj) {
            MutableVectorKt.checkIndex(this, i);
            Object[] objArr = this.vector.content;
            Object obj2 = objArr[i];
            objArr[i] = obj;
            return obj2;
        }

        @Override // java.util.List
        public List subList(int i, int i2) {
            MutableVectorKt.checkSubIndex(this, i, i2);
            return new SubList(this, i, i2);
        }

        @Override // java.util.List, java.util.Collection
        public Object[] toArray(Object[] objArr) {
            return AnonymousClass002.A1a(objArr, this);
        }

        @Override // java.util.List
        public void add(int i, Object obj) {
            this.vector.add(i, obj);
        }

        @Override // java.util.List
        public boolean addAll(int i, Collection collection) {
            Intrinsics.A03(collection, 1);
            return this.vector.addAll(i, collection);
        }

        @Override // java.util.List
        public ListIterator listIterator() {
            return new VectorListIterator(this, 0);
        }

        @Override // java.util.List
        public final /* bridge */ Object remove(int i) {
            return removeAt(i);
        }
    }

    public final class SubList<T> implements List<T>, KMutableList {
        public int end;
        public final List list;
        public final int start;

        public SubList(List list, int i, int i2) {
            Intrinsics.A03(list, 1);
            this.list = list;
            this.start = i;
            this.end = i2;
        }

        @Override // java.util.List, java.util.Collection
        public boolean addAll(Collection collection) {
            Intrinsics.A03(collection, 0);
            this.list.addAll(this.end, collection);
            this.end += collection.size();
            return AnonymousClass000.A1U(collection.size());
        }

        @Override // java.util.List, java.util.Collection
        public boolean containsAll(Collection collection) {
            Intrinsics.A03(collection, 0);
            Iterator<T> it = collection.iterator();
            while (it.hasNext()) {
                if (!contains(it.next())) {
                    return false;
                }
            }
            return true;
        }

        @Override // java.util.List, java.util.Collection, java.lang.Iterable
        public Iterator iterator() {
            return new VectorListIterator(this, 0);
        }

        @Override // java.util.List, java.util.Collection
        public boolean removeAll(Collection collection) {
            Intrinsics.A03(collection, 0);
            int i = this.end;
            Iterator<T> it = collection.iterator();
            while (it.hasNext()) {
                remove(it.next());
            }
            return i != this.end;
        }

        @Override // java.util.List, java.util.Collection
        public boolean retainAll(Collection collection) {
            Intrinsics.A03(collection, 0);
            int i = this.end;
            int i2 = i - 1;
            int i3 = this.start;
            if (i3 <= i2) {
                while (true) {
                    if (!collection.contains(this.list.get(i2))) {
                        this.list.remove(i2);
                        this.end--;
                    }
                    if (i2 == i3) {
                        break;
                    }
                    i2--;
                }
            }
            return i != this.end;
        }

        @Override // java.util.List, java.util.Collection
        public Object[] toArray() {
            return CollectionToArray.toArray(this);
        }

        @Override // java.util.List, java.util.Collection
        public boolean add(Object obj) {
            List list = this.list;
            int i = this.end;
            this.end = i + 1;
            list.add(i, obj);
            return true;
        }

        @Override // java.util.List, java.util.Collection
        public void clear() {
            int i = this.end - 1;
            int i2 = this.start;
            if (i2 <= i) {
                while (true) {
                    this.list.remove(i);
                    if (i == i2) {
                        break;
                    } else {
                        i--;
                    }
                }
            }
            this.end = this.start;
        }

        @Override // java.util.List, java.util.Collection
        public boolean contains(Object obj) {
            int i = this.end;
            for (int i2 = this.start; i2 < i; i2++) {
                if (Intrinsics.areEqual(this.list.get(i2), obj)) {
                    return true;
                }
            }
            return false;
        }

        public int getSize() {
            return this.end - this.start;
        }

        @Override // java.util.List
        public int indexOf(Object obj) {
            int i = this.end;
            for (int i2 = this.start; i2 < i; i2++) {
                if (Intrinsics.areEqual(this.list.get(i2), obj)) {
                    return i2 - this.start;
                }
            }
            return -1;
        }

        @Override // java.util.List, java.util.Collection
        public boolean isEmpty() {
            return AnonymousClass000.A1V(this.end, this.start);
        }

        @Override // java.util.List
        public int lastIndexOf(Object obj) {
            int i = this.end - 1;
            int i2 = this.start;
            if (i2 > i) {
                return -1;
            }
            while (!Intrinsics.areEqual(this.list.get(i), obj)) {
                if (i == i2) {
                    return -1;
                }
                i--;
            }
            return i - this.start;
        }

        @Override // java.util.List
        public ListIterator listIterator(int i) {
            return new VectorListIterator(this, i);
        }

        @Override // java.util.List, java.util.Collection
        public boolean remove(Object obj) {
            int i = this.end;
            for (int i2 = this.start; i2 < i; i2++) {
                if (Intrinsics.areEqual(this.list.get(i2), obj)) {
                    this.list.remove(i2);
                    this.end--;
                    return true;
                }
            }
            return false;
        }

        @Override // java.util.List, java.util.Collection
        public final /* bridge */ int size() {
            return this.end - this.start;
        }

        @Override // java.util.List
        public Object get(int i) {
            MutableVectorKt.checkIndex(this, i);
            return this.list.get(i + this.start);
        }

        public Object removeAt(int i) {
            MutableVectorKt.checkIndex(this, i);
            this.end--;
            return this.list.remove(i + this.start);
        }

        @Override // java.util.List
        public Object set(int i, Object obj) {
            MutableVectorKt.checkIndex(this, i);
            return this.list.set(i + this.start, obj);
        }

        @Override // java.util.List
        public List subList(int i, int i2) {
            MutableVectorKt.checkSubIndex(this, i, i2);
            return new SubList(this, i, i2);
        }

        @Override // java.util.List, java.util.Collection
        public Object[] toArray(Object[] objArr) {
            return AnonymousClass002.A1a(objArr, this);
        }

        @Override // java.util.List
        public void add(int i, Object obj) {
            this.list.add(i + this.start, obj);
            this.end++;
        }

        @Override // java.util.List
        public boolean addAll(int i, Collection collection) {
            Intrinsics.A03(collection, 1);
            this.list.addAll(i + this.start, collection);
            this.end += collection.size();
            return AnonymousClass000.A1U(collection.size());
        }

        @Override // java.util.List
        public ListIterator listIterator() {
            return new VectorListIterator(this, 0);
        }

        @Override // java.util.List
        public final /* bridge */ Object remove(int i) {
            return removeAt(i);
        }
    }

    public final class VectorListIterator implements ListIterator, KMutableListIterator {
        public int index;
        public final List list;

        public VectorListIterator(List list, int i) {
            Intrinsics.A03(list, 1);
            this.list = list;
            this.index = i;
        }

        @Override // java.util.ListIterator
        public void add(Object obj) {
            this.list.add(this.index, obj);
            this.index++;
        }

        @Override // java.util.ListIterator, java.util.Iterator
        public boolean hasNext() {
            return AnonymousClass001.A1U(this.index, this.list.size());
        }

        @Override // java.util.ListIterator
        public boolean hasPrevious() {
            return AnonymousClass000.A1U(this.index);
        }

        @Override // java.util.ListIterator, java.util.Iterator
        public Object next() {
            List list = this.list;
            int i = this.index;
            this.index = i + 1;
            return list.get(i);
        }

        @Override // java.util.ListIterator
        public int nextIndex() {
            return this.index;
        }

        @Override // java.util.ListIterator
        public Object previous() {
            int i = this.index - 1;
            this.index = i;
            return this.list.get(i);
        }

        @Override // java.util.ListIterator
        public int previousIndex() {
            return this.index - 1;
        }

        @Override // java.util.ListIterator, java.util.Iterator
        public void remove() {
            int i = this.index - 1;
            this.index = i;
            this.list.remove(i);
        }

        @Override // java.util.ListIterator
        public void set(Object obj) {
            this.list.set(this.index, obj);
        }
    }

    public MutableVector(Object[] objArr, int i) {
        Intrinsics.A03(objArr, 1);
        this.content = objArr;
        this.size = i;
    }

    public static /* synthetic */ void getContent$annotations() {
    }

    public final boolean addAll(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        int length = objArr.length;
        if (length == 0) {
            return false;
        }
        ensureCapacity(this.size + length);
        ArraysKt___ArraysJvmKt.copyInto(objArr, this.content, this.size, 0, length);
        this.size += length;
        return true;
    }

    public final boolean any(Function1 function1) {
        Intrinsics.A03(function1, 0);
        int i = this.size;
        if (i <= 0) {
            return false;
        }
        Object[] objArr = this.content;
        int i2 = 0;
        while (!AnonymousClass000.A1b(objArr[i2], function1)) {
            i2++;
            if (i2 >= i) {
                return false;
            }
        }
        return true;
    }

    public final boolean containsAll(MutableVector mutableVector) {
        Intrinsics.A03(mutableVector, 0);
        IntRange intRange = new IntRange(0, mutableVector.size - 1);
        int i = intRange.first;
        int i2 = intRange.last;
        if (i <= i2) {
            while (contains(mutableVector.content[i])) {
                if (i != i2) {
                    i++;
                }
            }
            return false;
        }
        return true;
    }

    public final boolean contentEquals(MutableVector mutableVector) {
        Intrinsics.A03(mutableVector, 0);
        int i = mutableVector.size;
        int i2 = this.size;
        if (i == i2) {
            int i3 = i2 - 1;
            if (i3 >= 0) {
                for (int i4 = 0; Intrinsics.areEqual(mutableVector.content[i4], this.content[i4]); i4++) {
                    if (i4 != i3) {
                    }
                }
            }
            return true;
        }
        return false;
    }

    public final Object fold(Object obj, Function2 function2) {
        Intrinsics.A03(function2, 1);
        int i = this.size;
        if (i > 0) {
            int i2 = 0;
            Object[] objArr = this.content;
            do {
                obj = function2.invoke(obj, objArr[i2]);
                i2++;
            } while (i2 < i);
        }
        return obj;
    }

    public final Object foldIndexed(Object obj, Function3 function3) {
        Intrinsics.A03(function3, 1);
        int i = this.size;
        if (i > 0) {
            int i2 = 0;
            Object[] objArr = this.content;
            do {
                obj = function3.invoke(Integer.valueOf(i2), obj, objArr[i2]);
                i2++;
            } while (i2 < i);
        }
        return obj;
    }

    public final Object foldRight(Object obj, Function2 function2) {
        Intrinsics.A03(function2, 1);
        int i = this.size;
        if (i > 0) {
            int i2 = i - 1;
            Object[] objArr = this.content;
            do {
                obj = function2.invoke(objArr[i2], obj);
                i2--;
            } while (i2 >= 0);
        }
        return obj;
    }

    public final Object foldRightIndexed(Object obj, Function3 function3) {
        Intrinsics.A03(function3, 1);
        int i = this.size;
        if (i > 0) {
            int i2 = i - 1;
            Object[] objArr = this.content;
            do {
                obj = function3.invoke(Integer.valueOf(i2), objArr[i2], obj);
                i2--;
            } while (i2 >= 0);
        }
        return obj;
    }

    public final /* synthetic */ Object[] map(Function1 function1) {
        Intrinsics.A03(function1, 0);
        Intrinsics.throwUndefinedForReified();
        throw null;
    }

    public final /* synthetic */ Object[] mapIndexed(Function2 function2) {
        Intrinsics.A03(function2, 0);
        Intrinsics.throwUndefinedForReified();
        throw null;
    }

    public final /* synthetic */ MutableVector mapIndexedNotNull(Function2 function2) {
        Intrinsics.A03(function2, 0);
        Intrinsics.throwUndefinedForReified();
        throw null;
    }

    public final /* synthetic */ MutableVector mapNotNull(Function1 function1) {
        Intrinsics.A03(function1, 0);
        Intrinsics.throwUndefinedForReified();
        throw null;
    }

    public final boolean removeAll(Collection collection) {
        Intrinsics.A03(collection, 0);
        if (collection.isEmpty()) {
            return false;
        }
        int i = this.size;
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            remove(it.next());
        }
        return i != this.size;
    }

    public final boolean reversedAny(Function1 function1) {
        Intrinsics.A03(function1, 0);
        int i = this.size;
        if (i > 0) {
            int i2 = i - 1;
            Object[] objArr = this.content;
            while (!AnonymousClass000.A1b(objArr[i2], function1)) {
                i2--;
                if (i2 < 0) {
                }
            }
            return true;
        }
        return false;
    }

    public final void setContent(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        this.content = objArr;
    }

    public final void sortWith(Comparator comparator) {
        Intrinsics.A03(comparator, 0);
        ArraysKt___ArraysJvmKt.sortWith(this.content, comparator, 0, this.size);
    }

    public final boolean add(Object obj) {
        ensureCapacity(this.size + 1);
        Object[] objArr = this.content;
        int i = this.size;
        objArr[i] = obj;
        this.size = i + 1;
        return true;
    }

    public final List asMutableList() {
        List list = this.list;
        if (list != null) {
            return list;
        }
        MutableVectorList mutableVectorList = new MutableVectorList(this);
        this.list = mutableVectorList;
        return mutableVectorList;
    }

    public final void clear() {
        Object[] objArr = this.content;
        int i = this.size;
        while (true) {
            i--;
            if (-1 >= i) {
                this.size = 0;
                return;
            }
            objArr[i] = null;
        }
    }

    public final boolean contains(Object obj) {
        int i = this.size - 1;
        if (i >= 0) {
            for (int i2 = 0; !Intrinsics.areEqual(this.content[i2], obj); i2++) {
                if (i2 != i) {
                }
            }
            return true;
        }
        return false;
    }

    public final void ensureCapacity(int i) {
        Object[] objArr = this.content;
        int length = objArr.length;
        if (length < i) {
            this.content = AnonymousClass003.A14(objArr, Math.max(i, length << 1));
        }
    }

    public final Object get(int i) {
        return this.content[i];
    }

    public final Object[] getContent() {
        return this.content;
    }

    public final IntRange getIndices() {
        return new IntRange(0, this.size - 1);
    }

    public final int getLastIndex() {
        return this.size - 1;
    }

    public final int getSize() {
        return this.size;
    }

    public final int indexOf(Object obj) {
        int i = this.size;
        if (i > 0) {
            int i2 = 0;
            Object[] objArr = this.content;
            while (!Intrinsics.areEqual(obj, objArr[i2])) {
                i2++;
                if (i2 >= i) {
                }
            }
            return i2;
        }
        return -1;
    }

    public final boolean isEmpty() {
        return AnonymousClass000.A1T(this.size);
    }

    public final boolean isNotEmpty() {
        return AnonymousClass000.A1S(this.size);
    }

    public final int lastIndexOf(Object obj) {
        int i = this.size;
        if (i > 0) {
            int i2 = i - 1;
            Object[] objArr = this.content;
            while (!Intrinsics.areEqual(obj, objArr[i2])) {
                i2--;
                if (i2 < 0) {
                }
            }
            return i2;
        }
        return -1;
    }

    public final Object removeAt(int i) {
        Object[] objArr = this.content;
        Object obj = objArr[i];
        int i2 = this.size;
        if (i != i2 - 1) {
            int i3 = i + 1;
            System.arraycopy(objArr, i3, objArr, i, i2 - i3);
        }
        int i4 = this.size - 1;
        this.size = i4;
        objArr[i4] = null;
        return obj;
    }

    public final void removeRange(int i, int i2) {
        if (i2 > i) {
            int i3 = this.size;
            if (i2 < i3) {
                Object[] objArr = this.content;
                ArraysKt___ArraysJvmKt.copyInto(objArr, objArr, i, i2, i3);
            }
            int i4 = this.size;
            int i5 = i4 - (i2 - i);
            int i6 = i4 - 1;
            if (i5 <= i6) {
                int i7 = i5;
                while (true) {
                    this.content[i7] = null;
                    if (i7 == i6) {
                        break;
                    } else {
                        i7++;
                    }
                }
            }
            this.size = i5;
        }
    }

    public final Object set(int i, Object obj) {
        Object[] objArr = this.content;
        Object obj2 = objArr[i];
        objArr[i] = obj;
        return obj2;
    }

    public final Void throwNoSuchElementException() {
        throw new NoSuchElementException("MutableVector contains no element matching the predicate.");
    }

    public final Object first(Function1 function1) {
        int A0B = C02000zV.A0B(this, function1);
        if (A0B > 0) {
            int i = 0;
            Object[] objArr = this.content;
            do {
                Object obj = objArr[i];
                if (AnonymousClass000.A1b(obj, function1)) {
                    return obj;
                }
                i++;
            } while (i < A0B);
        }
        throwNoSuchElementException();
        throw null;
    }

    public final Object firstOrNull(Function1 function1) {
        int A0B = C02000zV.A0B(this, function1);
        if (A0B > 0) {
            int i = 0;
            Object[] objArr = this.content;
            do {
                Object obj = objArr[i];
                if (AnonymousClass000.A1b(obj, function1)) {
                    return obj;
                }
                i++;
            } while (i < A0B);
        }
        return null;
    }

    public final void forEach(Function1 function1) {
        int A0B = C02000zV.A0B(this, function1);
        if (A0B > 0) {
            int i = 0;
            Object[] objArr = this.content;
            do {
                function1.invoke(objArr[i]);
                i++;
            } while (i < A0B);
        }
    }

    public final void forEachIndexed(Function2 function2) {
        int A0B = C02000zV.A0B(this, function2);
        if (A0B > 0) {
            int i = 0;
            Object[] objArr = this.content;
            do {
                function2.invoke(Integer.valueOf(i), objArr[i]);
                i++;
            } while (i < A0B);
        }
    }

    public final void forEachReversed(Function1 function1) {
        int A0B = C02000zV.A0B(this, function1);
        if (A0B > 0) {
            int i = A0B - 1;
            Object[] objArr = this.content;
            do {
                function1.invoke(objArr[i]);
                i--;
            } while (i >= 0);
        }
    }

    public final void forEachReversedIndexed(Function2 function2) {
        int A0B = C02000zV.A0B(this, function2);
        if (A0B > 0) {
            int i = A0B - 1;
            Object[] objArr = this.content;
            do {
                function2.invoke(Integer.valueOf(i), objArr[i]);
                i--;
            } while (i >= 0);
        }
    }

    public final int indexOfFirst(Function1 function1) {
        int A0B = C02000zV.A0B(this, function1);
        if (A0B > 0) {
            int i = 0;
            Object[] objArr = this.content;
            while (!AnonymousClass000.A1b(objArr[i], function1)) {
                i++;
                if (i >= A0B) {
                }
            }
            return i;
        }
        return -1;
    }

    public final int indexOfLast(Function1 function1) {
        int A0B = C02000zV.A0B(this, function1);
        if (A0B > 0) {
            int i = A0B - 1;
            Object[] objArr = this.content;
            while (!AnonymousClass000.A1b(objArr[i], function1)) {
                i--;
                if (i < 0) {
                }
            }
            return i;
        }
        return -1;
    }

    public final Object last(Function1 function1) {
        int A0B = C02000zV.A0B(this, function1);
        if (A0B > 0) {
            int i = A0B - 1;
            Object[] objArr = this.content;
            do {
                Object obj = objArr[i];
                if (AnonymousClass000.A1b(obj, function1)) {
                    return obj;
                }
                i--;
            } while (i >= 0);
        }
        throwNoSuchElementException();
        throw null;
    }

    public final Object lastOrNull(Function1 function1) {
        int A0B = C02000zV.A0B(this, function1);
        if (A0B > 0) {
            int i = A0B - 1;
            Object[] objArr = this.content;
            do {
                Object obj = objArr[i];
                if (AnonymousClass000.A1b(obj, function1)) {
                    return obj;
                }
                i--;
            } while (i >= 0);
        }
        return null;
    }

    public final boolean remove(Object obj) {
        int indexOf = indexOf(obj);
        if (indexOf < 0) {
            return false;
        }
        removeAt(indexOf);
        return true;
    }

    public final boolean retainAll(Collection collection) {
        int A0B = C02000zV.A0B(this, collection);
        for (int i = A0B - 1; -1 < i; i--) {
            if (!collection.contains(this.content[i])) {
                removeAt(i);
            }
        }
        return A0B != this.size;
    }

    public final int sumBy(Function1 function1) {
        int A0B = C02000zV.A0B(this, function1);
        int i = 0;
        if (A0B > 0) {
            Object[] objArr = this.content;
            int i2 = 0;
            do {
                i += AnonymousClass001.A07(function1.invoke(objArr[i2]));
                i2++;
            } while (i2 < A0B);
        }
        return i;
    }

    public final void minusAssign(Object obj) {
        remove(obj);
    }

    public final void plusAssign(Object obj) {
        add(obj);
    }

    public final void add(int i, Object obj) {
        ensureCapacity(this.size + 1);
        Object[] objArr = this.content;
        int i2 = this.size;
        if (i != i2) {
            ArraysKt___ArraysJvmKt.copyInto(objArr, objArr, i + 1, i, i2);
        }
        objArr[i] = obj;
        this.size++;
    }

    public final boolean addAll(MutableVector mutableVector) {
        return addAll(C02000zV.A0B(this, mutableVector), mutableVector);
    }

    public final boolean containsAll(Collection collection) {
        Intrinsics.A03(collection, 0);
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            if (!contains(it.next())) {
                return false;
            }
        }
        return true;
    }

    public final Object first() {
        if (!AnonymousClass000.A1T(this.size)) {
            return this.content[0];
        }
        throw new NoSuchElementException("MutableVector is empty.");
    }

    public final Object firstOrNull() {
        if (AnonymousClass000.A1T(this.size)) {
            return null;
        }
        return this.content[0];
    }

    public final Object last() {
        if (!AnonymousClass000.A1T(this.size)) {
            return this.content[this.size - 1];
        }
        throw new NoSuchElementException("MutableVector is empty.");
    }

    public final Object lastOrNull() {
        if (AnonymousClass000.A1T(this.size)) {
            return null;
        }
        return this.content[this.size - 1];
    }

    public final boolean removeAll(MutableVector mutableVector) {
        int A0B = C02000zV.A0B(this, mutableVector);
        int i = mutableVector.size - 1;
        if (i >= 0) {
            int i2 = 0;
            while (true) {
                remove(mutableVector.content[i2]);
                if (i2 == i) {
                    break;
                }
                i2++;
            }
        }
        if (A0B != this.size) {
            return true;
        }
        return false;
    }

    public final boolean addAll(int i, Collection collection) {
        Intrinsics.A03(collection, 1);
        int i2 = 0;
        if (collection.isEmpty()) {
            return false;
        }
        ensureCapacity(this.size + collection.size());
        Object[] objArr = this.content;
        if (i != this.size) {
            ArraysKt___ArraysJvmKt.copyInto(objArr, objArr, collection.size() + i, i, this.size);
        }
        for (Object obj : collection) {
            int i3 = i2 + 1;
            if (i2 < 0) {
                CollectionsKt__CollectionsKt.throwIndexOverflow();
                throw null;
            }
            objArr[i2 + i] = obj;
            i2 = i3;
        }
        this.size += collection.size();
        return true;
    }

    public final boolean containsAll(List list) {
        Intrinsics.A03(list, 0);
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (!contains(list.get(i))) {
                return false;
            }
        }
        return true;
    }

    public final boolean removeAll(List list) {
        int A0B = C02000zV.A0B(this, list);
        int size = list.size();
        for (int i = 0; i < size; i++) {
            remove(list.get(i));
        }
        if (A0B == this.size) {
            return false;
        }
        return true;
    }

    public final boolean addAll(int i, List list) {
        Intrinsics.A03(list, 1);
        if (list.isEmpty()) {
            return false;
        }
        ensureCapacity(this.size + list.size());
        Object[] objArr = this.content;
        if (i != this.size) {
            ArraysKt___ArraysJvmKt.copyInto(objArr, objArr, list.size() + i, i, this.size);
        }
        int size = list.size();
        for (int i2 = 0; i2 < size; i2++) {
            objArr[i + i2] = list.get(i2);
        }
        this.size += list.size();
        return true;
    }

    public final boolean addAll(int i, MutableVector mutableVector) {
        Intrinsics.A03(mutableVector, 1);
        if (AnonymousClass000.A1T(mutableVector.size)) {
            return false;
        }
        ensureCapacity(this.size + mutableVector.size);
        Object[] objArr = this.content;
        int i2 = this.size;
        if (i != i2) {
            ArraysKt___ArraysJvmKt.copyInto(objArr, objArr, mutableVector.size + i, i, i2);
        }
        ArraysKt___ArraysJvmKt.copyInto(mutableVector.content, objArr, i, 0, mutableVector.size);
        this.size += mutableVector.size;
        return true;
    }

    public final boolean addAll(Collection collection) {
        return addAll(C02000zV.A0B(this, collection), collection);
    }

    public final boolean addAll(List list) {
        return addAll(C02000zV.A0B(this, list), list);
    }
}
