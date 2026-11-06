package X;

import com.google.common.base.Objects;
import com.google.common.collect.CompactHashMap;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.0jZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C13810jZ<K, V> extends AbstractC13670jH<K, V> {
    public int A00;
    public final K A01;
    public final /* synthetic */ CompactHashMap A02;

    public C13810jZ(CompactHashMap compactHashMap, int i) {
        this.A02 = compactHashMap;
        Object[] objArr = compactHashMap.A04;
        objArr.getClass();
        this.A01 = (K) objArr[i];
        this.A00 = i;
    }

    public static void A00(C13810jZ c13810jZ) {
        int i = c13810jZ.A00;
        if (i != -1) {
            CompactHashMap compactHashMap = c13810jZ.A02;
            if (i < compactHashMap.size()) {
                K k = c13810jZ.A01;
                int i2 = c13810jZ.A00;
                Object[] objArr = compactHashMap.A04;
                objArr.getClass();
                if (Objects.equal(k, objArr[i2])) {
                    return;
                }
            }
        }
        c13810jZ.A00 = CompactHashMap.A00(c13810jZ.A02, c13810jZ.A01);
    }
}
