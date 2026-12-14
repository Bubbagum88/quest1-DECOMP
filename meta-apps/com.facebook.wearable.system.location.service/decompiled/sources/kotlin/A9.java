package kotlin;

import java.util.Collections;
import java.util.List;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;

/* loaded from: classes.dex */
public final class A9<P> {
    public A6<P> A00;
    public final Class<P> A01;
    public final ConcurrentMap<A7, List<A6<P>>> A02 = new ConcurrentHashMap();

    public final List<A6<P>> A00(byte[] bArr) {
        List<A6<P>> list = this.A02.get(new A7(bArr));
        return list == null ? Collections.emptyList() : list;
    }

    public A9(Class<P> cls) {
        this.A01 = cls;
    }
}
