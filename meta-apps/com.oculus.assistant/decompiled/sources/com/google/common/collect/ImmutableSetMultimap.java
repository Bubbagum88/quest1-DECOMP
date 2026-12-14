package com.google.common.collect;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass049;
import X.C003002b;
import X.C004102y;
import X.C04R;
import X.C05J;
import X.InterfaceC01570Bi;
import com.google.common.collect.ImmutableMap;
import java.io.InvalidObjectException;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.util.Comparator;

/* loaded from: classes.dex */
public class ImmutableSetMultimap extends ImmutableMultimap implements InterfaceC01570Bi {
    public static final long serialVersionUID = 0;
    public final transient ImmutableSet A00;

    @Override // com.google.common.collect.ImmutableMultimap, X.C03R
    /* renamed from: A07, reason: merged with bridge method [inline-methods] */
    public final ImmutableSet A2B(Object obj) {
        Object obj2 = ((ImmutableMultimap) this).A01.get(obj);
        ImmutableSet immutableSet = this.A00;
        if (obj2 == null) {
            obj2 = immutableSet;
        }
        return (ImmutableSet) obj2;
    }

    public ImmutableSetMultimap(ImmutableMap immutableMap, int i) {
        super(immutableMap, i);
        this.A00 = RegularImmutableSet.A05;
    }

    private void readObject(ObjectInputStream objectInputStream) {
        objectInputStream.defaultReadObject();
        Comparator comparator = (Comparator) objectInputStream.readObject();
        int readInt = objectInputStream.readInt();
        if (readInt < 0) {
            throw new InvalidObjectException(AnonymousClass002.A01("Invalid key count ", readInt));
        }
        ImmutableMap.Builder builder = new ImmutableMap.Builder(4);
        int i = 0;
        for (int i2 = 0; i2 < readInt; i2++) {
            Object readObject = objectInputStream.readObject();
            int readInt2 = objectInputStream.readInt();
            if (readInt2 <= 0) {
                throw new InvalidObjectException(AnonymousClass002.A01("Invalid value count ", readInt2));
            }
            C05J c05j = comparator == null ? new C05J() : new C004102y(comparator);
            int i3 = 0;
            do {
                c05j.A00(objectInputStream.readObject());
                i3++;
            } while (i3 < readInt2);
            ImmutableSet build = c05j.build();
            if (build.size() != readInt2) {
                throw new InvalidObjectException(AnonymousClass000.A0F("Duplicate key-value pairs exist for key ", readObject));
            }
            builder.put(readObject, build);
            i += readInt2;
        }
        try {
            C04R.A00.A00(this, builder.build());
            try {
                C04R.A01.A00.set(this, Integer.valueOf(i));
                AnonymousClass049.A00.A00(this, comparator == null ? RegularImmutableSet.A05 : ImmutableSortedSet.A00(comparator));
            } catch (IllegalAccessException e) {
                throw new AssertionError(e);
            }
        } catch (IllegalArgumentException e2) {
            throw new InvalidObjectException(e2.getMessage()).initCause(e2);
        }
    }

    private void writeObject(ObjectOutputStream objectOutputStream) {
        objectOutputStream.defaultWriteObject();
        ImmutableSet immutableSet = this.A00;
        objectOutputStream.writeObject(immutableSet instanceof ImmutableSortedSet ? ((ImmutableSortedSet) immutableSet).comparator() : null);
        C003002b.A02(this, objectOutputStream);
    }
}
