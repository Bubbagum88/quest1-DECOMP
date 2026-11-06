package com.google.common.collect;

import X.AnonymousClass002;
import com.google.common.base.Preconditions;
import com.google.common.base.Supplier;
import java.io.IOException;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public class Multimaps$CustomListMultimap<K, V> extends AbstractListMultimap<K, V> {
    public static final long serialVersionUID = 0;
    public transient Supplier<? extends List<V>> A00;

    private void readObject(ObjectInputStream stream) throws ClassNotFoundException, IOException {
        stream.defaultReadObject();
        Object object = stream.readObject();
        object.getClass();
        this.A00 = (Supplier) object;
        Object object2 = stream.readObject();
        object2.getClass();
        Map<K, Collection<V>> map = (Map) object2;
        ((AbstractMapBasedMultimap) this).A01 = map;
        ((AbstractMapBasedMultimap) this).A00 = 0;
        Iterator itA11 = AnonymousClass002.A11(map);
        while (itA11.hasNext()) {
            Collection collection = (Collection) itA11.next();
            Preconditions.checkArgument(!collection.isEmpty());
            ((AbstractMapBasedMultimap) this).A00 += collection.size();
        }
    }

    private void writeObject(ObjectOutputStream stream) throws IOException {
        stream.defaultWriteObject();
        stream.writeObject(this.A00);
        stream.writeObject(((AbstractMapBasedMultimap) this).A01);
    }
}
