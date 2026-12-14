package kotlin.collections;

import X.AnonymousClass000;
import X.AnonymousClass001;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class IndexedValue {
    public final int index;
    public final Object value;

    public final int component1() {
        return this.index;
    }

    public final Object component2() {
        return this.value;
    }

    public final IndexedValue copy(int i, Object obj) {
        return new IndexedValue(i, obj);
    }

    public boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof IndexedValue) {
                IndexedValue indexedValue = (IndexedValue) obj;
                if (this.index != indexedValue.index || !Intrinsics.areEqual(this.value, indexedValue.value)) {
                }
            }
            return false;
        }
        return true;
    }

    public static /* synthetic */ IndexedValue copy$default(IndexedValue indexedValue, int i, Object obj, int i2, Object obj2) {
        if ((i2 & 1) != 0) {
            i = indexedValue.index;
        }
        if ((i2 & 2) != 0) {
            obj = indexedValue.value;
        }
        return new IndexedValue(i, obj);
    }

    public int hashCode() {
        return (this.index * 31) + AnonymousClass001.A06(this.value);
    }

    public String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("IndexedValue(index=");
        A0o.append(this.index);
        A0o.append(", value=");
        A0o.append(this.value);
        return AnonymousClass000.A0l(A0o, ')');
    }

    public IndexedValue(int i, Object obj) {
        this.index = i;
        this.value = obj;
    }

    public final int getIndex() {
        return this.index;
    }

    public final Object getValue() {
        return this.value;
    }
}
