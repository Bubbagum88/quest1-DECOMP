package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import com.google.common.base.Preconditions;
import java.io.IOException;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.util.Collection;
import kotlin.C04240j1;

@GwtCompatible(emulated = true, serializable = true)
/* loaded from: classes.dex */
public final class HashMultimap<K, V> extends HashMultimapGwtSerializationDependencies<K, V> {

    @GwtIncompatible
    public static final long serialVersionUID = 0;

    public HashMultimap() {
        super(new CompactHashMap(12));
    }

    /* JADX WARN: Multi-variable type inference failed */
    @GwtIncompatible
    private void readObject(ObjectInputStream objectInputStream) throws ClassNotFoundException, IOException {
        objectInputStream.defaultReadObject();
        int i = objectInputStream.readInt();
        CompactHashMap compactHashMap = new CompactHashMap(12);
        ((AbstractMapBasedMultimap) this).A01 = compactHashMap;
        ((AbstractMapBasedMultimap) this).A00 = 0;
        for (V v : compactHashMap.values()) {
            Preconditions.checkArgument(!v.isEmpty());
            ((AbstractMapBasedMultimap) this).A00 += v.size();
        }
        for (int i2 = 0; i2 < i; i2++) {
            Collection collectionA2W = A2W(objectInputStream.readObject());
            int i3 = objectInputStream.readInt();
            for (int i4 = 0; i4 < i3; i4++) {
                collectionA2W.add(objectInputStream.readObject());
            }
        }
    }

    @GwtIncompatible
    private void writeObject(ObjectOutputStream objectOutputStream) throws IOException {
        objectOutputStream.defaultWriteObject();
        C04240j1.A01(this, objectOutputStream);
    }
}
