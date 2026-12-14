package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import com.google.common.collect.ImmutableMap;
import com.oculus.common.build.BuildConfig;
import java.io.IOException;
import java.io.InvalidObjectException;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.util.Collection;
import java.util.Comparator;
import kotlin.AnonymousClass00;
import kotlin.AnonymousClass63;
import kotlin.AnonymousClass83;
import kotlin.C0093Jx;
import kotlin.C0Z;
import kotlin.Kg;
import kotlin.Mj;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = BuildConfig.IS_NATIVE_MULTIDEX, serializable = BuildConfig.IS_NATIVE_MULTIDEX)
/* loaded from: classes.dex */
public class ImmutableSetMultimap<K, V> extends ImmutableMultimap<K, V> implements SetMultimap<K, V> {

    @GwtIncompatible
    public static final long serialVersionUID = 0;
    public final transient ImmutableSet<V> A00;

    @Override // com.google.common.collect.ImmutableMultimap
    /* renamed from: A04 */
    public final /* bridge */ /* synthetic */ ImmutableCollection A15(@NullableDecl Object obj) {
        ImmutableCollection<V> immutableCollection = super.A00.get(obj);
        ImmutableSet<V> immutableSet = this.A00;
        if (immutableCollection == null) {
            immutableCollection = immutableSet;
        }
        return immutableCollection;
    }

    @Override // com.google.common.collect.ImmutableMultimap, kotlin.DP
    public final /* bridge */ /* synthetic */ Collection A15(@NullableDecl Object obj) {
        ImmutableCollection<V> immutableCollection = super.A00.get(obj);
        ImmutableSet<V> immutableSet = this.A00;
        if (immutableCollection == null) {
            immutableCollection = immutableSet;
        }
        return immutableCollection;
    }

    public ImmutableSetMultimap(ImmutableMap immutableMap) {
        super(immutableMap);
        this.A00 = RegularImmutableSet.A05;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @GwtIncompatible
    private void readObject(ObjectInputStream objectInputStream) throws IOException, ClassNotFoundException {
        objectInputStream.defaultReadObject();
        Comparator comparator = (Comparator) objectInputStream.readObject();
        int readInt = objectInputStream.readInt();
        if (readInt < 0) {
            throw new InvalidObjectException(C0Z.A01("Invalid key count ", readInt));
        }
        ImmutableMap.Builder builder = new ImmutableMap.Builder(4);
        int i = 0;
        for (int i2 = 0; i2 < readInt; i2++) {
            Object readObject = objectInputStream.readObject();
            int readInt2 = objectInputStream.readInt();
            if (readInt2 <= 0) {
                throw new InvalidObjectException(C0Z.A01("Invalid value count ", readInt2));
            }
            AnonymousClass83 anonymousClass83 = comparator == null ? new AnonymousClass83() : new AnonymousClass63(comparator);
            int i3 = 0;
            do {
                anonymousClass83.A00((AnonymousClass83) objectInputStream.readObject());
                i3++;
            } while (i3 < readInt2);
            ImmutableSet build = anonymousClass83.build();
            if (build.size() != readInt2) {
                throw new InvalidObjectException(AnonymousClass00.A0L(readObject, "Duplicate key-value pairs exist for key ").toString());
            }
            builder.put(readObject, build);
            i += readInt2;
        }
        try {
            C0093Jx.A00.A00(this, builder.build());
            try {
                C0093Jx.A01.A00.set(this, Integer.valueOf(i));
                Kg.A00.A00(this, comparator == null ? RegularImmutableSet.A05 : ImmutableSortedSet.A01(comparator));
            } catch (IllegalAccessException e) {
                throw new AssertionError(e);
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
        Mj.A01(this, objectOutputStream);
    }
}
