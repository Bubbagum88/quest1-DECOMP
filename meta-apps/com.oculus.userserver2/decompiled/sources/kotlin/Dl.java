package kotlin;

import com.google.common.collect.CompactHashMap;

/* JADX INFO: Add missing generic type declarations: [V] */
/* loaded from: classes.dex */
public class Dl<V> extends CompactHashMap<K, V>.Itr<V> {
    public final /* synthetic */ CompactHashMap A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public Dl(CompactHashMap compactHashMap) {
        super(compactHashMap);
        this.A00 = compactHashMap;
    }

    public final V A00(int i) {
        return (V) this.A00.A07[i];
    }
}
