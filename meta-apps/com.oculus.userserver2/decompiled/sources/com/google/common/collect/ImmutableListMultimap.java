package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import com.oculus.common.build.BuildConfig;
import java.io.IOException;
import java.io.InvalidObjectException;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass00;
import kotlin.C0093Jx;
import kotlin.C0Z;
import kotlin.DC;
import kotlin.Mj;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = BuildConfig.IS_NATIVE_MULTIDEX, serializable = BuildConfig.IS_NATIVE_MULTIDEX)
/* loaded from: classes.dex */
public class ImmutableListMultimap<K, V> extends ImmutableMultimap<K, V> implements ListMultimap<K, V> {

    @GwtIncompatible
    public static final long serialVersionUID = 0;

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.google.common.collect.ImmutableMultimap, kotlin.DP
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final ImmutableList<V> A15(@NullableDecl K k) {
        ImmutableList<V> immutableList = (ImmutableList) this.A00.get(k);
        return immutableList == null ? ImmutableList.of() : immutableList;
    }

    public static <K, V> DC<K, V> A01() {
        return new DC<>();
    }

    public static <K, V> ImmutableListMultimap<K, V> A02() {
        return EmptyImmutableListMultimap.A00;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static ImmutableListMultimap A03(Collection collection) {
        if (collection.isEmpty()) {
            return A02();
        }
        ImmutableMap.Builder builder = new ImmutableMap.Builder(collection.size());
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            Map.Entry A0T = AnonymousClass00.A0T(it);
            Object key = A0T.getKey();
            ImmutableList A09 = ImmutableList.A09((Collection) A0T.getValue());
            if (!A09.isEmpty()) {
                builder.put(key, A09);
                A09.size();
            }
        }
        return new ImmutableListMultimap(builder.build());
    }

    /* JADX WARN: Multi-variable type inference failed */
    @GwtIncompatible
    private void readObject(ObjectInputStream objectInputStream) throws IOException, ClassNotFoundException {
        objectInputStream.defaultReadObject();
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
            ImmutableList.Builder A02 = ImmutableList.A02();
            int i3 = 0;
            do {
                A02.add((ImmutableList.Builder) objectInputStream.readObject());
                i3++;
            } while (i3 < readInt2);
            builder.put(readObject, A02.build());
            i += readInt2;
        }
        try {
            C0093Jx.A00.A00(this, builder.build());
            try {
                C0093Jx.A01.A00.set(this, Integer.valueOf(i));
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
        Mj.A01(this, objectOutputStream);
    }

    public ImmutableListMultimap(ImmutableMap immutableMap) {
        super(immutableMap);
    }
}
