package kotlin;

import com.google.common.collect.HashBiMap;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.0Ms, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02150Ms<K, V> extends AbstractC04200eI<K, V, V> {
    public final /* synthetic */ HashBiMap A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C02150Ms(HashBiMap hashBiMap) {
        super(hashBiMap);
        this.A00 = hashBiMap;
    }

    @Override // kotlin.AbstractC04200eI
    public final V A00(int i) {
        return this.A00.A0C[i];
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean contains(@NullableDecl Object obj) {
        return this.A00.containsValue(obj);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean remove(@NullableDecl Object obj) {
        int iA01 = C04190eH.A01(AnonymousClass000.A02(obj));
        HashBiMap hashBiMap = this.A00;
        int iA0C = hashBiMap.A0C(obj, iA01);
        if (iA0C == -1) {
            return false;
        }
        hashBiMap.A0F(iA0C, iA01);
        return true;
    }
}
