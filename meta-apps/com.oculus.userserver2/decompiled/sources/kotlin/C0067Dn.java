package kotlin;

import com.google.common.collect.CompactHashMap;

/* JADX INFO: Add missing generic type declarations: [K] */
/* renamed from: X.Dn, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public class C0067Dn<K> extends CompactHashMap<K, V>.Itr<K> {
    public final /* synthetic */ CompactHashMap A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0067Dn(CompactHashMap compactHashMap) {
        super(compactHashMap);
        this.A00 = compactHashMap;
    }

    public final K A00(int i) {
        return (K) this.A00.A06[i];
    }
}
