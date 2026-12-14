package kotlin;

import com.google.common.collect.CompactHashMap;
import java.util.Map;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.Dm, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public class C0066Dm<K, V> extends CompactHashMap<K, V>.Itr<Map.Entry<K, V>> {
    public final /* synthetic */ CompactHashMap A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0066Dm(CompactHashMap compactHashMap) {
        super(compactHashMap);
        this.A00 = compactHashMap;
    }

    public final /* bridge */ /* synthetic */ Object A00(int i) {
        return new C0065Dk(this.A00, i);
    }
}
