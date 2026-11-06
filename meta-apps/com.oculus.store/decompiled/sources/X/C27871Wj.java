package X;

import java.util.Map;

/* renamed from: X.1Wj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C27871Wj<T> {
    public final Object A00;
    public final Map<String, C1WW<T>> A01;

    /* JADX WARN: Multi-variable type inference failed */
    public C27871Wj(Map<String, C1WW<T>> map, Object obj) {
        this.A01 = obj;
        this.A00 = map;
    }

    public final C1WW<T> A00(String str) {
        C1WW<T> c1ww;
        synchronized (this.A00) {
            c1ww = this.A01.get(str);
        }
        return c1ww;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;TT;)TT; */
    public final Object A01(Object obj, String str) {
        C1WW<T> c1wwA00 = A00(str);
        return c1wwA00 != null ? c1wwA00.A01.A04 : obj;
    }
}
