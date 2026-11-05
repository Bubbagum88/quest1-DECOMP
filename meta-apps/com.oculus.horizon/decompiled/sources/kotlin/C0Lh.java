package kotlin;

import com.google.j2objc.annotations.Weak;
import java.util.Map;

/* renamed from: X.0Lh, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Lh<K, V> extends AbstractC03590cS<K> {

    @Weak
    public final Map<K, V> A00;

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean contains(Object obj) {
        return this.A00.containsKey(obj);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean isEmpty() {
        return this.A00.isEmpty();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return this.A00.size();
    }

    public C0Lh(Map<K, V> map) {
        this.A00 = map;
    }
}
