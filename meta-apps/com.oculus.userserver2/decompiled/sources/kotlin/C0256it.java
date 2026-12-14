package kotlin;

import java.util.Map;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.it, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public class C0256it<K, V> extends C0243hv<K, V>.LinkedTreeMapIterator<Map.Entry<K, V>> {
    public final /* synthetic */ C0246iS A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0256it(C0246iS c0246iS) {
        super(c0246iS.A00);
        this.A00 = c0246iS;
    }

    public final /* bridge */ /* synthetic */ Object next() {
        return A00();
    }
}
