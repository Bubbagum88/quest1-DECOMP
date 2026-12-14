package X;

import com.google.common.collect.HashBiMap;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.0dr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00440dr<K, V> extends AbstractC01970zO<K, V, V> {
    public final /* synthetic */ HashBiMap A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C00440dr(HashBiMap hashBiMap) {
        super(hashBiMap);
        this.A00 = hashBiMap;
    }

    @Override // X.AbstractC01970zO
    public final Object A00(int i) {
        return this.A00.A0D[i];
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean contains(Object obj) {
        return this.A00.containsValue(obj);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean remove(Object obj) {
        int A01 = C01980zP.A01(AnonymousClass001.A06(obj));
        HashBiMap hashBiMap = this.A00;
        int A0B = hashBiMap.A0B(obj, A01);
        if (A0B == -1) {
            return false;
        }
        HashBiMap.A07(hashBiMap, A0B, C01980zP.A01(AnonymousClass001.A06(hashBiMap.A0C[A0B])), A01);
        return true;
    }
}
