package kotlin;

import java.lang.reflect.Type;
import java.util.Map;

/* loaded from: classes2.dex */
public final class hP<K, V> extends iw<Map<K, V>> {
    public final iw<K> A00;
    public final iw<V> A01;
    public final eZ<? extends Map<K, V>> A02;
    public final /* synthetic */ hL A03;

    /* JADX WARN: Multi-variable type inference failed */
    public hP(hM hMVar, hM hMVar2, Type type, iw<K> iwVar, Type type2, iw<V> iwVar2, eZ<? extends Map<K, V>> eZVar) {
        this.A03 = type2;
        this.A00 = new hd(hMVar, hMVar2, iwVar2);
        this.A01 = new hd(hMVar, type, eZVar);
        this.A02 = iwVar;
    }
}
