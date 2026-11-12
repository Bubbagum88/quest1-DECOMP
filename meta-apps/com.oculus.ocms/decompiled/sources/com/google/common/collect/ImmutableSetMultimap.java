package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import com.google.common.collect.ImmutableMap;
import java.io.IOException;
import java.io.InvalidObjectException;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.util.Comparator;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C04240j1;
import kotlin.C04500jf;
import kotlin.C04510ji;
import kotlin.C07A;
import kotlin.C0BU;
import kotlin.C0R4;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = true, serializable = true)
/* loaded from: classes.dex */
public class ImmutableSetMultimap<K, V> extends ImmutableMultimap<K, V> implements C0R4<K, V> {

    @GwtIncompatible
    public static final long serialVersionUID = 0;
    public final transient ImmutableSet<V> A00;

    @Override // com.google.common.collect.ImmutableMultimap, kotlin.InterfaceC04360jF
    /* renamed from: A07, reason: merged with bridge method [inline-methods] */
    public final ImmutableSet<V> A2W(@NullableDecl K k) {
        ImmutableCollection<V> immutableCollection = ((ImmutableMultimap) this).A01.get(k);
        ImmutableSet<V> immutableSet = this.A00;
        if (immutableCollection == null) {
            immutableCollection = immutableSet;
        }
        return (ImmutableSet) immutableCollection;
    }

    public ImmutableSetMultimap(ImmutableMap immutableMap, int i) {
        super(immutableMap, i);
        this.A00 = RegularImmutableSet.A05;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @GwtIncompatible
    private void readObject(ObjectInputStream objectInputStream) throws Throwable {
        objectInputStream.defaultReadObject();
        Comparator comparator = (Comparator) objectInputStream.readObject();
        int i = objectInputStream.readInt();
        if (i < 0) {
            throw new InvalidObjectException(AnonymousClass008.A05("Invalid key count ", i));
        }
        ImmutableMap.Builder builder = new ImmutableMap.Builder(4);
        int i2 = 0;
        for (int i3 = 0; i3 < i; i3++) {
            Object object = objectInputStream.readObject();
            int i4 = objectInputStream.readInt();
            if (i4 <= 0) {
                throw new InvalidObjectException(AnonymousClass008.A05("Invalid value count ", i4));
            }
            C0BU c0bu = comparator == null ? new C0BU() : new C07A(comparator);
            int i5 = 0;
            do {
                c0bu.A03(objectInputStream.readObject());
                i5++;
            } while (i5 < i4);
            ImmutableSet immutableSetA05 = c0bu.build();
            if (immutableSetA05.size() != i4) {
                throw new InvalidObjectException(AnonymousClass000.A0P("Duplicate key-value pairs exist for key ", object));
            }
            builder.put(object, immutableSetA05);
            i2 += i4;
        }
        try {
            C04510ji.A00.A00(this, builder.build());
            try {
                C04510ji.A01.A00.set(this, Integer.valueOf(i2));
                C04500jf.A00.A00(this, comparator == null ? RegularImmutableSet.A05 : ImmutableSortedSet.A01(comparator));
            } catch (IllegalAccessException e) {
                throw AnonymousClass000.A0F(e);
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
        C04240j1.A01(this, objectOutputStream);
    }
}
