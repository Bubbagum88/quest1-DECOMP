package X;

import java.io.File;
import java.io.IOException;
import java.util.HashMap;

/* renamed from: X.17M, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C17M<T> {
    public final HashMap<T, C17M<T>.BatchLock> A00 = new HashMap<>();

    public static C17M<Object> A00(boolean z) {
        C17M<Object> c17p;
        if (!z) {
            return C233817e.A01();
        }
        synchronized (C17P.class) {
            c17p = C17P.A00;
            if (c17p == null) {
                c17p = new C17P();
                C17P.A00 = c17p;
            }
        }
        return c17p;
    }

    /* JADX WARN: Incorrect inner types in method signature: (TT;)LX/17M<TT;>.BatchLock; */
    public final synchronized C17G A02(Object obj) {
        C17M<T>.BatchLock c17n;
        HashMap<T, C17M<T>.BatchLock> map = this.A00;
        c17n = (C17G) map.get(obj);
        if (c17n == null) {
            if (this instanceof C233817e) {
                c17n = new C233917f((C233817e) this, obj);
            } else {
                File file = (File) obj;
                try {
                    c17n = new C17N((C17P) this, file);
                } catch (IOException e) {
                    throw new C236518k(AnonymousClass003.A0c("Unexpected error, failed to create file: ", file), e);
                }
            }
            map.put(obj, c17n);
        }
        c17n.A00++;
        return c17n;
    }
}
