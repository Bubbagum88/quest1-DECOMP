package kotlin;

import com.google.common.collect.CompactHashMap;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes.dex */
public class JI<K, V> {
    public Map<K, Collection<V>> A00 = new CompactHashMap();

    /* JADX WARN: Incorrect types in method signature: (TK;Ljava/lang/Iterable<+TV;>;)LX/JI<TK;TV;>; */
    @CanIgnoreReturnValue
    public JI A02(Iterable iterable, Object obj) {
        if (obj == null) {
            Iterator it = iterable.iterator();
            StringBuilder A0N = AnonymousClass00.A0N("[");
            boolean z = true;
            while (it.hasNext()) {
                if (!z) {
                    A0N.append(", ");
                }
                z = false;
                A0N.append(it.next());
            }
            A0N.append(']');
            throw AnonymousClass00.A0B(AnonymousClass00.A0G(A0N.toString(), AnonymousClass00.A0M("null key in entry: null=")));
        }
        Map<K, Collection<V>> map = this.A00;
        Collection collection = (Collection) map.get(obj);
        Iterator it2 = iterable.iterator();
        if (collection != null) {
            while (it2.hasNext()) {
                Object next = it2.next();
                EP.A00(obj, next);
                collection.add(next);
            }
        } else if (it2.hasNext()) {
            Collection<V> A01 = A01();
            while (it2.hasNext()) {
                Object next2 = it2.next();
                EP.A00(obj, next2);
                A01.add(next2);
            }
            map.put(obj, A01);
            return this;
        }
        return this;
    }

    public Collection<V> A01() {
        return AnonymousClass00.A0P();
    }
}
