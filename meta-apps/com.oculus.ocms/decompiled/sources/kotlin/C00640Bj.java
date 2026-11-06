package kotlin;

import java.util.Map;
import java.util.Set;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.0Bj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C00640Bj<K, V> extends C0SS<K, V>.Entries implements Set<Map.Entry<K, V>> {
    public final /* synthetic */ C0SS A00;

    @Override // java.util.Set, java.util.Collection
    public final boolean equals(@NullableDecl Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof Set) {
            Set set = (Set) obj;
            try {
                if (size() == set.size()) {
                    return containsAll(set);
                }
                return false;
            } catch (ClassCastException | NullPointerException unused) {
            }
        }
        return false;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C00640Bj(C0SS c0ss) {
        super(c0ss);
        this.A00 = c0ss;
    }

    @Override // java.util.Set, java.util.Collection
    public final int hashCode() {
        return C04210iy.A00(this);
    }
}
