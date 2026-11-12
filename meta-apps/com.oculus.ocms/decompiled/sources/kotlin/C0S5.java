package kotlin;

import com.google.common.annotations.Beta;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.RegularImmutableBiMap;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.Map;

/* renamed from: X.0S5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0S5<K, V> extends ImmutableMap.Builder<K, V> {
    public C0S5() {
        super(4);
    }

    @Override // com.google.common.collect.ImmutableMap.Builder
    public final /* bridge */ /* synthetic */ ImmutableMap build() {
        int i = this.A00;
        return i == 0 ? RegularImmutableBiMap.A05 : new RegularImmutableBiMap(this.A01, i);
    }

    @Override // com.google.common.collect.ImmutableMap.Builder
    @CanIgnoreReturnValue
    @Beta
    public final /* bridge */ /* synthetic */ ImmutableMap.Builder A00(Iterable iterable) {
        super.A00(iterable);
        return this;
    }

    @Override // com.google.common.collect.ImmutableMap.Builder
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ ImmutableMap.Builder A01(Map map) {
        super.A01(map);
        return this;
    }

    @Override // com.google.common.collect.ImmutableMap.Builder
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ ImmutableMap.Builder put(Map.Entry entry) {
        super.put(entry);
        return this;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.google.common.collect.ImmutableMap.Builder
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ ImmutableMap.Builder put(Object obj, Object obj2) {
        super.put(obj, obj2);
        return this;
    }
}
