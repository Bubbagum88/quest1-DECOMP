package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import java.io.IOException;
import java.io.InvalidObjectException;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.util.Arrays;
import java.util.Comparator;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C03630cX;
import kotlin.C04110ds;
import kotlin.C04130e0;
import kotlin.C04550ex;
import kotlin.C05S;
import kotlin.C07k;
import kotlin.C0LJ;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = true, serializable = true)
/* loaded from: classes.dex */
public class ImmutableSetMultimap<K, V> extends ImmutableMultimap<K, V> implements C0LJ<K, V> {

    @GwtIncompatible
    public static final long serialVersionUID = 0;
    public final transient ImmutableSet<V> A00;

    @Override // com.google.common.collect.ImmutableMultimap, kotlin.InterfaceC03740cy
    /* renamed from: A02, reason: merged with bridge method [inline-methods] */
    public final ImmutableSet<V> A2W(@NullableDecl K k) {
        ImmutableCollection<V> immutableCollection = ((ImmutableMultimap) this).A00.get(k);
        ImmutableSet<V> immutableSet = this.A00;
        if (immutableCollection == null) {
            immutableCollection = immutableSet;
        }
        return (ImmutableSet) immutableCollection;
    }

    public ImmutableSetMultimap(ImmutableMap immutableMap) {
        super(immutableMap);
        this.A00 = RegularImmutableSet.A05;
    }

    @GwtIncompatible
    private void readObject(ObjectInputStream objectInputStream) throws Throwable {
        objectInputStream.defaultReadObject();
        Comparator comparator = (Comparator) objectInputStream.readObject();
        int i = objectInputStream.readInt();
        if (i < 0) {
            throw new InvalidObjectException(C003303x.A00(i, "Invalid key count "));
        }
        Object[] objArrCopyOf = new Object[8];
        int i2 = 0;
        int i3 = 0;
        for (int i4 = 0; i4 < i; i4++) {
            Object object = objectInputStream.readObject();
            int i5 = objectInputStream.readInt();
            if (i5 <= 0) {
                throw new InvalidObjectException(C003303x.A00(i5, "Invalid value count "));
            }
            C07k c07k = comparator == null ? new C07k() : new C05S(comparator);
            int i6 = 0;
            do {
                c07k.A03(objectInputStream.readObject());
                i6++;
            } while (i6 < i5);
            ImmutableSet immutableSetA05 = c07k.build();
            if (immutableSetA05.size() != i5) {
                throw new InvalidObjectException(AnonymousClass000.A0T("Duplicate key-value pairs exist for key ", object));
            }
            int i7 = (i2 + 1) << 1;
            int length = objArrCopyOf.length;
            if (i7 > length) {
                objArrCopyOf = Arrays.copyOf(objArrCopyOf, AnonymousClass000.A00(length, i7));
            }
            C04550ex.A01(object, immutableSetA05);
            int i8 = i2 << 1;
            objArrCopyOf[i8] = object;
            objArrCopyOf[i8 + 1] = immutableSetA05;
            i2++;
            i3 += i5;
        }
        try {
            C04130e0.A00.A00(this, RegularImmutableMap.A00(objArrCopyOf, i2));
            try {
                C04130e0.A01.A00.set(this, Integer.valueOf(i3));
                C04110ds.A00.A00(this, comparator == null ? RegularImmutableSet.A05 : ImmutableSortedSet.A01(comparator));
            } catch (IllegalAccessException e) {
                throw AnonymousClass000.A0G(e);
            }
        } catch (IllegalArgumentException e2) {
            throw new InvalidObjectException(e2.getMessage()).initCause(e2);
        }
    }

    @GwtIncompatible
    private void writeObject(ObjectOutputStream objectOutputStream) throws IOException {
        objectOutputStream.defaultWriteObject();
        ImmutableSet<V> immutableSet = this.A00;
        objectOutputStream.writeObject(immutableSet instanceof ImmutableSortedSet ? ((ImmutableSortedSet) immutableSet).comparator() : null);
        C03630cX.A02(this, objectOutputStream);
    }
}
