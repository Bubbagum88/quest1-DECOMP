package X;

import java.io.InvalidObjectException;
import java.io.ObjectInputStream;
import java.io.Serializable;
import java.lang.Enum;
import java.util.RandomAccess;

/* renamed from: X.0hQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12770hQ<T extends Enum<T>> extends AbstractC12960hj<T> implements InterfaceC06680Rs<T>, RandomAccess, Serializable {
    public final T[] entries;

    public C12770hQ(T[] tArr) {
        this.entries = tArr;
    }

    public static C12770hQ A00(Enum[] enumArr) {
        return new C12770hQ(enumArr);
    }

    private final void readObject(ObjectInputStream objectInputStream) throws InvalidObjectException {
        throw new InvalidObjectException("Deserialization is supported via proxy only");
    }

    private final Object writeReplace() {
        final T[] tArr = this.entries;
        return new Serializable(tArr) { // from class: X.0hE
            public static final long serialVersionUID = 0;
            public final Class<E> c;

            {
                C12060fs.A0P(tArr, 0);
                Class<E> cls = (Class<E>) tArr.getClass().getComponentType();
                C12060fs.A0O(cls);
                this.c = cls;
            }

            private final Object readResolve() {
                E[] enumConstants = this.c.getEnumConstants();
                C12060fs.A0L(enumConstants);
                E[] eArr = enumConstants;
                C12060fs.A0P(eArr, 0);
                return C12770hQ.A00(eArr);
            }
        };
    }

    @Override // X.AbstractC12920hf
    public final int A01() {
        return this.entries.length;
    }

    @Override // X.AbstractC12920hf, java.util.Collection
    public final /* bridge */ boolean contains(Object obj) {
        if (!(obj instanceof Enum)) {
            return false;
        }
        Enum r5 = (Enum) obj;
        C12060fs.A0P(r5, 0);
        T[] tArr = this.entries;
        int iOrdinal = r5.ordinal();
        C12060fs.A0P(tArr, 0);
        return iOrdinal >= 0 && iOrdinal < tArr.length && tArr[iOrdinal] == r5;
    }

    @Override // X.AbstractC12960hj, java.util.List
    public final /* bridge */ /* synthetic */ Object get(int i) {
        AbstractC12900hd.A00(i, this.entries.length);
        return this.entries[i];
    }

    @Override // X.AbstractC12960hj, java.util.List
    public final /* bridge */ int indexOf(Object obj) {
        if (!(obj instanceof Enum)) {
            return -1;
        }
        Enum r4 = (Enum) obj;
        C12060fs.A0P(r4, 0);
        int iOrdinal = r4.ordinal();
        T[] tArr = this.entries;
        C12060fs.A0P(tArr, 0);
        if (iOrdinal < 0 || iOrdinal >= tArr.length || tArr[iOrdinal] != r4) {
            return -1;
        }
        return iOrdinal;
    }

    @Override // X.AbstractC12960hj, java.util.List
    public final /* bridge */ int lastIndexOf(Object obj) {
        if (!(obj instanceof Enum)) {
            return -1;
        }
        Enum r4 = (Enum) obj;
        C12060fs.A0P(r4, 0);
        int iOrdinal = r4.ordinal();
        T[] tArr = this.entries;
        C12060fs.A0P(tArr, 0);
        if (iOrdinal < 0 || iOrdinal >= tArr.length || tArr[iOrdinal] != r4) {
            return -1;
        }
        return iOrdinal;
    }
}
