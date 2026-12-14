package kotlin.collections.builders;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import java.io.NotSerializableException;
import java.io.Serializable;
import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import kotlin.collections.IntIterator;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.markers.KMutableIterator;
import kotlin.jvm.internal.markers.KMutableMap;

/* loaded from: classes.dex */
public final class MapBuilder<K, V> implements Map<K, V>, Serializable, KMutableMap {
    public static final Companion Companion = new Companion();
    public static final int INITIAL_CAPACITY = 8;
    public static final int INITIAL_MAX_PROBE_DISTANCE = 2;
    public static final int MAGIC = -1640531527;
    public static final int TOMBSTONE = -1;
    public MapBuilderEntries entriesView;
    public int[] hashArray;
    public int hashShift;
    public boolean isReadOnly;
    public Object[] keysArray;
    public MapBuilderKeys keysView;
    public int length;
    public int maxProbeDistance;
    public int[] presenceArray;
    public int size;
    public Object[] valuesArray;
    public MapBuilderValues valuesView;

    public final class EntriesItr extends Itr implements Iterator, KMutableIterator {
        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public EntriesItr(MapBuilder mapBuilder) {
            super(mapBuilder);
            Intrinsics.A03(mapBuilder, 1);
        }

        public final void nextAppendString(StringBuilder sb) {
            Intrinsics.A03(sb, 0);
            int i = this.index;
            MapBuilder mapBuilder = this.map;
            if (i >= mapBuilder.length) {
                throw AnonymousClass000.A18();
            }
            this.index = i + 1;
            this.lastIndex = i;
            Object obj = mapBuilder.keysArray[i];
            if (Intrinsics.areEqual(obj, mapBuilder)) {
                sb.append("(this Map)");
            } else {
                sb.append(obj);
            }
            sb.append('=');
            Object[] objArr = this.map.valuesArray;
            Intrinsics.checkNotNull(objArr);
            Object obj2 = objArr[this.lastIndex];
            if (Intrinsics.areEqual(obj2, this.map)) {
                sb.append("(this Map)");
            } else {
                sb.append(obj2);
            }
            initNext$kotlin_stdlib();
        }

        @Override // java.util.Iterator
        public EntryRef next() {
            int i = this.index;
            MapBuilder mapBuilder = this.map;
            if (i >= mapBuilder.length) {
                throw AnonymousClass000.A18();
            }
            this.index = i + 1;
            this.lastIndex = i;
            EntryRef entryRef = new EntryRef(mapBuilder, i);
            initNext$kotlin_stdlib();
            return entryRef;
        }

        public final int nextHashCode$kotlin_stdlib() {
            int i = this.index;
            MapBuilder mapBuilder = this.map;
            if (i >= mapBuilder.length) {
                throw AnonymousClass000.A18();
            }
            this.index = i + 1;
            this.lastIndex = i;
            int A08 = AnonymousClass001.A08(mapBuilder.keysArray[i]);
            Object[] objArr = this.map.valuesArray;
            Intrinsics.checkNotNull(objArr);
            Object obj = objArr[this.lastIndex];
            int hashCode = A08 ^ (obj != null ? obj.hashCode() : 0);
            initNext$kotlin_stdlib();
            return hashCode;
        }
    }

    public final class EntryRef implements Map.Entry, KMutableMap.Entry {
        public final int index;
        public final MapBuilder map;

        public EntryRef(MapBuilder mapBuilder, int i) {
            Intrinsics.A03(mapBuilder, 1);
            this.map = mapBuilder;
            this.index = i;
        }

        @Override // java.util.Map.Entry
        public boolean equals(Object obj) {
            if (obj instanceof Map.Entry) {
                Map.Entry entry = (Map.Entry) obj;
                if (Intrinsics.areEqual(entry.getKey(), getKey()) && Intrinsics.areEqual(entry.getValue(), getValue())) {
                    return true;
                }
            }
            return false;
        }

        @Override // java.util.Map.Entry
        public Object getKey() {
            return this.map.keysArray[this.index];
        }

        @Override // java.util.Map.Entry
        public Object getValue() {
            Object[] objArr = this.map.valuesArray;
            Intrinsics.checkNotNull(objArr);
            return objArr[this.index];
        }

        @Override // java.util.Map.Entry
        public Object setValue(Object obj) {
            this.map.checkIsMutable$kotlin_stdlib();
            Object[] allocateValuesArray = this.map.allocateValuesArray();
            int i = this.index;
            Object obj2 = allocateValuesArray[i];
            allocateValuesArray[i] = obj;
            return obj2;
        }

        @Override // java.util.Map.Entry
        public int hashCode() {
            int A08 = AnonymousClass001.A08(getKey());
            Object value = getValue();
            return A08 ^ (value != null ? value.hashCode() : 0);
        }

        public String toString() {
            StringBuilder A0z = AnonymousClass001.A0z();
            A0z.append(getKey());
            A0z.append('=');
            return AnonymousClass000.A0j(getValue(), A0z);
        }
    }

    public class Itr {
        public int index;
        public int lastIndex;
        public final MapBuilder map;

        public Itr(MapBuilder mapBuilder) {
            Intrinsics.A03(mapBuilder, 1);
            this.map = mapBuilder;
            this.lastIndex = -1;
            initNext$kotlin_stdlib();
        }

        public final boolean hasNext() {
            return AnonymousClass001.A1U(this.index, this.map.length);
        }

        public final void initNext$kotlin_stdlib() {
            while (true) {
                int i = this.index;
                MapBuilder mapBuilder = this.map;
                if (i >= mapBuilder.length || mapBuilder.presenceArray[i] >= 0) {
                    return;
                } else {
                    this.index = i + 1;
                }
            }
        }

        public final void remove() {
            if (this.lastIndex == -1) {
                throw AnonymousClass000.A0Z("Call next() before removing element from the iterator.");
            }
            this.map.checkIsMutable$kotlin_stdlib();
            this.map.removeKeyAt(this.lastIndex);
            this.lastIndex = -1;
        }

        public final void setIndex$kotlin_stdlib(int i) {
            this.index = i;
        }

        public final void setLastIndex$kotlin_stdlib(int i) {
            this.lastIndex = i;
        }

        public final int getIndex$kotlin_stdlib() {
            return this.index;
        }

        public final int getLastIndex$kotlin_stdlib() {
            return this.lastIndex;
        }

        public final MapBuilder getMap$kotlin_stdlib() {
            return this.map;
        }
    }

    public final class KeysItr extends Itr implements Iterator, KMutableIterator {
        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public KeysItr(MapBuilder mapBuilder) {
            super(mapBuilder);
            Intrinsics.A03(mapBuilder, 1);
        }

        @Override // java.util.Iterator
        public Object next() {
            int i = this.index;
            MapBuilder mapBuilder = this.map;
            if (i >= mapBuilder.length) {
                throw AnonymousClass000.A18();
            }
            this.index = i + 1;
            this.lastIndex = i;
            Object obj = mapBuilder.keysArray[i];
            initNext$kotlin_stdlib();
            return obj;
        }
    }

    public final class ValuesItr extends Itr implements Iterator, KMutableIterator {
        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public ValuesItr(MapBuilder mapBuilder) {
            super(mapBuilder);
            Intrinsics.A03(mapBuilder, 1);
        }

        @Override // java.util.Iterator
        public Object next() {
            int i = this.index;
            MapBuilder mapBuilder = this.map;
            if (i >= mapBuilder.length) {
                throw AnonymousClass000.A18();
            }
            this.index = i + 1;
            this.lastIndex = i;
            Object[] objArr = mapBuilder.valuesArray;
            Intrinsics.checkNotNull(objArr);
            Object obj = objArr[this.lastIndex];
            initNext$kotlin_stdlib();
            return obj;
        }
    }

    public final boolean containsAllEntries$kotlin_stdlib(Collection collection) {
        Intrinsics.A03(collection, 0);
        for (Object obj : collection) {
            if (obj != null) {
                try {
                    if (!containsEntry$kotlin_stdlib((Map.Entry) obj)) {
                    }
                } catch (ClassCastException unused) {
                }
            }
            return false;
        }
        return true;
    }

    public final boolean containsEntry$kotlin_stdlib(Map.Entry entry) {
        Intrinsics.A03(entry, 0);
        int findKey = findKey(entry.getKey());
        if (findKey < 0) {
            return false;
        }
        Object[] objArr = this.valuesArray;
        Intrinsics.checkNotNull(objArr);
        return Intrinsics.areEqual(objArr[findKey], entry.getValue());
    }

    @Override // java.util.Map
    public void putAll(Map map) {
        Intrinsics.A03(map, 0);
        checkIsMutable$kotlin_stdlib();
        putAllEntries(map.entrySet());
    }

    public final boolean removeEntry$kotlin_stdlib(Map.Entry entry) {
        Intrinsics.A03(entry, 0);
        checkIsMutable$kotlin_stdlib();
        int findKey = findKey(entry.getKey());
        if (findKey < 0) {
            return false;
        }
        Object[] objArr = this.valuesArray;
        Intrinsics.checkNotNull(objArr);
        if (!Intrinsics.areEqual(objArr[findKey], entry.getValue())) {
            return false;
        }
        removeKeyAt(findKey);
        return true;
    }

    public final class Companion {
        /* JADX INFO: Access modifiers changed from: private */
        public final int computeHashSize(int i) {
            if (i < 1) {
                i = 1;
            }
            return Integer.highestOneBit(i * 3);
        }

        public static final /* synthetic */ int access$computeShift(Companion companion, int i) {
            return Integer.numberOfLeadingZeros(i) + 1;
        }

        private final int computeShift(int i) {
            return Integer.numberOfLeadingZeros(i) + 1;
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final Object[] allocateValuesArray() {
        Object[] objArr = this.valuesArray;
        if (objArr != null) {
            return objArr;
        }
        Object[] objArr2 = new Object[this.keysArray.length];
        this.valuesArray = objArr2;
        return objArr2;
    }

    private final void compact() {
        int i;
        Object[] objArr = this.valuesArray;
        int i2 = 0;
        int i3 = 0;
        while (true) {
            i = this.length;
            if (i2 >= i) {
                break;
            }
            if (this.presenceArray[i2] >= 0) {
                Object[] objArr2 = this.keysArray;
                objArr2[i3] = objArr2[i2];
                if (objArr != null) {
                    objArr[i3] = objArr[i2];
                }
                i3++;
            }
            i2++;
        }
        ListBuilderKt.resetRange(this.keysArray, i3, i);
        if (objArr != null) {
            ListBuilderKt.resetRange(objArr, i3, this.length);
        }
        this.length = i3;
    }

    private final void ensureCapacity(int i) {
        int length;
        if (i < 0) {
            throw new OutOfMemoryError();
        }
        Object[] objArr = this.keysArray;
        int length2 = objArr.length;
        if (i > length2) {
            int i2 = (length2 * 3) >> 1;
            if (i <= i2) {
                i = i2;
            }
            this.keysArray = AnonymousClass003.A14(objArr, i);
            Object[] objArr2 = this.valuesArray;
            this.valuesArray = objArr2 != null ? AnonymousClass003.A14(objArr2, i) : null;
            this.presenceArray = AnonymousClass003.A11(this.presenceArray, i);
            length = Companion.computeHashSize(i);
            if (length <= this.hashArray.length) {
                return;
            }
        } else if ((this.length + i) - size() <= length2) {
            return;
        } else {
            length = this.hashArray.length;
        }
        rehash(length);
    }

    private final void ensureExtraCapacity(int i) {
        ensureCapacity(this.length + i);
    }

    private final int findValue(Object obj) {
        int i = this.length;
        while (true) {
            i--;
            if (i < 0) {
                return -1;
            }
            if (this.presenceArray[i] >= 0) {
                Object[] objArr = this.valuesArray;
                Intrinsics.checkNotNull(objArr);
                if (Intrinsics.areEqual(objArr[i], obj)) {
                    return i;
                }
            }
        }
    }

    private final int getCapacity() {
        return this.keysArray.length;
    }

    private final int getHashSize() {
        return this.hashArray.length;
    }

    private final boolean putRehash(int i) {
        int hash = hash(this.keysArray[i]);
        int i2 = this.maxProbeDistance;
        while (true) {
            int[] iArr = this.hashArray;
            if (iArr[hash] == 0) {
                iArr[hash] = i + 1;
                this.presenceArray[i] = hash;
                return true;
            }
            i2--;
            if (i2 < 0) {
                return false;
            }
            hash = hash == 0 ? iArr.length - 1 : hash - 1;
        }
    }

    private final void rehash(int i) {
        if (this.length > size()) {
            compact();
        }
        int[] iArr = this.hashArray;
        int length = iArr.length;
        int i2 = 0;
        if (i != length) {
            this.hashArray = new int[i];
            this.hashShift = Integer.numberOfLeadingZeros(i) + 1;
        } else {
            Arrays.fill(iArr, 0, length, 0);
        }
        while (i2 < this.length) {
            int i3 = i2 + 1;
            if (!putRehash(i2)) {
                throw AnonymousClass000.A0Z("This cannot happen with fixed magic multiplier and grow-only hash array. Have object hashCodes changed?");
            }
            i2 = i3;
        }
    }

    private final void removeHashAt(int i) {
        int i2;
        int i3 = this.maxProbeDistance << 1;
        int[] iArr = this.hashArray;
        int length = iArr.length;
        int i4 = length >> 1;
        if (i3 > i4) {
            i3 = i4;
        }
        int i5 = i;
        int i6 = 0;
        do {
            int i7 = i;
            i--;
            if (i7 == 0) {
                i = length - 1;
            }
            i6++;
            if (i6 > this.maxProbeDistance || (i2 = iArr[i]) == 0) {
                iArr[i5] = 0;
                return;
            }
            if (i2 < 0) {
                iArr[i5] = -1;
            } else {
                int i8 = i2 - 1;
                int hash = hash(this.keysArray[i8]) - i;
                iArr = this.hashArray;
                length = iArr.length;
                if ((hash & (length - 1)) >= i6) {
                    iArr[i5] = i2;
                    this.presenceArray[i8] = i5;
                }
                i3--;
            }
            i5 = i;
            i6 = 0;
            i3--;
        } while (i3 >= 0);
        iArr[i5] = -1;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void removeKeyAt(int i) {
        ListBuilderKt.resetAt(this.keysArray, i);
        removeHashAt(this.presenceArray[i]);
        this.presenceArray[i] = -1;
        this.size = size() - 1;
    }

    private final Object writeReplace() {
        if (this.isReadOnly) {
            return new SerializedMap(this);
        }
        throw new NotSerializableException("The map cannot be serialized while it is being built.");
    }

    public final void checkIsMutable$kotlin_stdlib() {
        if (this.isReadOnly) {
            throw AnonymousClass002.A0u();
        }
    }

    public final EntriesItr entriesIterator$kotlin_stdlib() {
        return new EntriesItr(this);
    }

    @Override // java.util.Map
    public boolean equals(Object obj) {
        if (obj != this) {
            return (obj instanceof Map) && contentEquals((Map) obj);
        }
        return true;
    }

    public Set getEntries() {
        MapBuilderEntries mapBuilderEntries = this.entriesView;
        if (mapBuilderEntries != null) {
            return mapBuilderEntries;
        }
        MapBuilderEntries mapBuilderEntries2 = new MapBuilderEntries(this);
        this.entriesView = mapBuilderEntries2;
        return mapBuilderEntries2;
    }

    public Set getKeys() {
        MapBuilderKeys mapBuilderKeys = this.keysView;
        if (mapBuilderKeys != null) {
            return mapBuilderKeys;
        }
        MapBuilderKeys mapBuilderKeys2 = new MapBuilderKeys(this);
        this.keysView = mapBuilderKeys2;
        return mapBuilderKeys2;
    }

    public Collection getValues() {
        MapBuilderValues mapBuilderValues = this.valuesView;
        if (mapBuilderValues != null) {
            return mapBuilderValues;
        }
        MapBuilderValues mapBuilderValues2 = new MapBuilderValues(this);
        this.valuesView = mapBuilderValues2;
        return mapBuilderValues2;
    }

    @Override // java.util.Map
    public int hashCode() {
        EntriesItr entriesItr = new EntriesItr(this);
        int i = 0;
        while (entriesItr.hasNext()) {
            i += entriesItr.nextHashCode$kotlin_stdlib();
        }
        return i;
    }

    public final KeysItr keysIterator$kotlin_stdlib() {
        return new KeysItr(this);
    }

    public final ValuesItr valuesIterator$kotlin_stdlib() {
        return new ValuesItr(this);
    }

    public MapBuilder(int i) {
        this(ListBuilderKt.arrayOfUninitializedElements(i), null, new int[i], new int[Companion.computeHashSize(i)], 2, 0);
    }

    private final boolean contentEquals(Map map) {
        return size() == map.size() && containsAllEntries$kotlin_stdlib(map.entrySet());
    }

    private final int findKey(Object obj) {
        int hash = hash(obj);
        int i = this.maxProbeDistance;
        while (true) {
            int i2 = this.hashArray[hash];
            if (i2 != 0) {
                if (i2 > 0) {
                    int i3 = i2 - 1;
                    if (Intrinsics.areEqual(this.keysArray[i3], obj)) {
                        return i3;
                    }
                }
                i--;
                if (i < 0) {
                    break;
                }
                hash = hash == 0 ? this.hashArray.length - 1 : hash - 1;
            } else {
                break;
            }
        }
        return -1;
    }

    private final int hash(Object obj) {
        return (AnonymousClass001.A08(obj) * MAGIC) >>> this.hashShift;
    }

    private final boolean putAllEntries(Collection collection) {
        boolean z = false;
        if (!collection.isEmpty()) {
            ensureExtraCapacity(collection.size());
            Iterator it = collection.iterator();
            while (it.hasNext()) {
                if (putEntry(AnonymousClass000.A17(it))) {
                    z = true;
                }
            }
        }
        return z;
    }

    private final boolean putEntry(Map.Entry entry) {
        int addKey$kotlin_stdlib = addKey$kotlin_stdlib(entry.getKey());
        Object[] allocateValuesArray = allocateValuesArray();
        if (addKey$kotlin_stdlib < 0) {
            addKey$kotlin_stdlib = (-addKey$kotlin_stdlib) - 1;
            if (Intrinsics.areEqual(entry.getValue(), allocateValuesArray[addKey$kotlin_stdlib])) {
                return false;
            }
        }
        allocateValuesArray[addKey$kotlin_stdlib] = entry.getValue();
        return true;
    }

    public final int addKey$kotlin_stdlib(Object obj) {
        checkIsMutable$kotlin_stdlib();
        while (true) {
            int hash = hash(obj);
            int i = this.maxProbeDistance << 1;
            int length = this.hashArray.length >> 1;
            if (i > length) {
                i = length;
            }
            int i2 = 0;
            while (true) {
                int[] iArr = this.hashArray;
                int i3 = iArr[hash];
                if (i3 <= 0) {
                    int i4 = this.length;
                    Object[] objArr = this.keysArray;
                    if (i4 < objArr.length) {
                        int i5 = i4 + 1;
                        this.length = i5;
                        objArr[i4] = obj;
                        this.presenceArray[i4] = hash;
                        iArr[hash] = i5;
                        this.size = size() + 1;
                        if (i2 > this.maxProbeDistance) {
                            this.maxProbeDistance = i2;
                        }
                        return i4;
                    }
                    ensureExtraCapacity(1);
                } else {
                    if (Intrinsics.areEqual(this.keysArray[i3 - 1], obj)) {
                        return -i3;
                    }
                    i2++;
                    if (i2 > i) {
                        rehash(this.hashArray.length << 1);
                        break;
                    }
                    hash = hash == 0 ? this.hashArray.length - 1 : hash - 1;
                }
            }
        }
    }

    public final Map build() {
        checkIsMutable$kotlin_stdlib();
        this.isReadOnly = true;
        return this;
    }

    @Override // java.util.Map
    public void clear() {
        checkIsMutable$kotlin_stdlib();
        IntIterator A1E = AnonymousClass000.A1E(0, this.length - 1);
        while (A1E.hasNext()) {
            int nextInt = A1E.nextInt();
            int[] iArr = this.presenceArray;
            int i = iArr[nextInt];
            if (i >= 0) {
                this.hashArray[i] = 0;
                iArr[nextInt] = -1;
            }
        }
        ListBuilderKt.resetRange(this.keysArray, 0, this.length);
        Object[] objArr = this.valuesArray;
        if (objArr != null) {
            ListBuilderKt.resetRange(objArr, 0, this.length);
        }
        this.size = 0;
        this.length = 0;
    }

    @Override // java.util.Map
    public boolean containsKey(Object obj) {
        return AnonymousClass001.A1T(findKey(obj));
    }

    @Override // java.util.Map
    public boolean containsValue(Object obj) {
        return AnonymousClass001.A1T(findValue(obj));
    }

    @Override // java.util.Map
    public final /* bridge */ Set entrySet() {
        return getEntries();
    }

    @Override // java.util.Map
    public Object get(Object obj) {
        int findKey = findKey(obj);
        if (findKey < 0) {
            return null;
        }
        Object[] objArr = this.valuesArray;
        Intrinsics.checkNotNull(objArr);
        return objArr[findKey];
    }

    public int getSize() {
        return this.size;
    }

    @Override // java.util.Map
    public boolean isEmpty() {
        return AnonymousClass000.A1T(size());
    }

    public final boolean isReadOnly$kotlin_stdlib() {
        return this.isReadOnly;
    }

    @Override // java.util.Map
    public final /* bridge */ Set keySet() {
        return getKeys();
    }

    @Override // java.util.Map
    public Object put(Object obj, Object obj2) {
        checkIsMutable$kotlin_stdlib();
        int addKey$kotlin_stdlib = addKey$kotlin_stdlib(obj);
        Object[] allocateValuesArray = allocateValuesArray();
        if (addKey$kotlin_stdlib >= 0) {
            allocateValuesArray[addKey$kotlin_stdlib] = obj2;
            return null;
        }
        int i = (-addKey$kotlin_stdlib) - 1;
        Object obj3 = allocateValuesArray[i];
        allocateValuesArray[i] = obj2;
        return obj3;
    }

    @Override // java.util.Map
    public Object remove(Object obj) {
        int removeKey$kotlin_stdlib = removeKey$kotlin_stdlib(obj);
        if (removeKey$kotlin_stdlib < 0) {
            return null;
        }
        Object[] objArr = this.valuesArray;
        Intrinsics.checkNotNull(objArr);
        Object obj2 = objArr[removeKey$kotlin_stdlib];
        objArr[removeKey$kotlin_stdlib] = null;
        return obj2;
    }

    public final int removeKey$kotlin_stdlib(Object obj) {
        checkIsMutable$kotlin_stdlib();
        int findKey = findKey(obj);
        if (findKey < 0) {
            return -1;
        }
        removeKeyAt(findKey);
        return findKey;
    }

    public final boolean removeValue$kotlin_stdlib(Object obj) {
        checkIsMutable$kotlin_stdlib();
        int findValue = findValue(obj);
        if (findValue < 0) {
            return false;
        }
        removeKeyAt(findValue);
        return true;
    }

    @Override // java.util.Map
    public final /* bridge */ int size() {
        return this.size;
    }

    public String toString() {
        StringBuilder A0V = AnonymousClass003.A0V((size() * 3) + 2);
        A0V.append("{");
        EntriesItr entriesItr = new EntriesItr(this);
        int i = 0;
        while (entriesItr.hasNext()) {
            if (i > 0) {
                AnonymousClass003.A0m(A0V);
            }
            entriesItr.nextAppendString(A0V);
            i++;
        }
        String A0k = AnonymousClass000.A0k("}", A0V);
        Intrinsics.A01(A0k);
        return A0k;
    }

    @Override // java.util.Map
    public final /* bridge */ Collection values() {
        return getValues();
    }

    public MapBuilder(Object[] objArr, Object[] objArr2, int[] iArr, int[] iArr2, int i, int i2) {
        this.keysArray = objArr;
        this.valuesArray = objArr2;
        this.presenceArray = iArr;
        this.hashArray = iArr2;
        this.maxProbeDistance = i;
        this.length = i2;
        this.hashShift = Integer.numberOfLeadingZeros(iArr2.length) + 1;
    }

    public MapBuilder() {
        this(8);
    }
}
