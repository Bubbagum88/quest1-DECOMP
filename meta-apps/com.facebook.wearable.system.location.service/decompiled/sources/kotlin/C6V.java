package kotlin;

import java.security.GeneralSecurityException;

/* renamed from: X.6V, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C6V<PrimitiveT, KeyT> {
    public final Class<PrimitiveT> A00;

    public abstract PrimitiveT A00(KeyT keyt) throws GeneralSecurityException;

    public C6V(Class<PrimitiveT> cls) {
        this.A00 = cls;
    }
}
