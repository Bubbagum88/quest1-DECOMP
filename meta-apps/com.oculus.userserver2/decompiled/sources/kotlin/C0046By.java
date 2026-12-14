package kotlin;

import com.google.common.collect.MapMakerInternalMap;
import java.util.Map;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.By, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public final class C0046By<K, V> extends EO<K, V> {
    public V A00;
    public final K A01;
    public final /* synthetic */ MapMakerInternalMap A02;

    public C0046By(MapMakerInternalMap mapMakerInternalMap, K k, V v) {
        this.A02 = mapMakerInternalMap;
        this.A01 = k;
        this.A00 = v;
    }

    @Override // kotlin.EO, java.util.Map.Entry
    public final boolean equals(@NullableDecl Object obj) {
        if (!(obj instanceof Map.Entry)) {
            return false;
        }
        Map.Entry entry = (Map.Entry) obj;
        return this.A01.equals(entry.getKey()) && this.A00.equals(entry.getValue());
    }

    @Override // kotlin.EO, java.util.Map.Entry
    public final int hashCode() {
        return this.A01.hashCode() ^ this.A00.hashCode();
    }

    @Override // kotlin.EO, java.util.Map.Entry
    public final V setValue(V v) {
        V v2 = (V) this.A02.put(this.A01, v);
        this.A00 = v;
        return v2;
    }

    @Override // kotlin.EO, java.util.Map.Entry
    public final K getKey() {
        return this.A01;
    }

    @Override // kotlin.EO, java.util.Map.Entry
    public final V getValue() {
        return this.A00;
    }
}
