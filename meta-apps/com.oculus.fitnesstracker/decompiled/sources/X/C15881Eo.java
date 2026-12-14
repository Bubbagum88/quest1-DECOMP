package X;

import java.util.Collections;
import java.util.List;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;

/* renamed from: X.1Eo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15881Eo {
    public C15891Ep A00;
    public final Class A01;
    public final ConcurrentMap A02 = new ConcurrentHashMap();

    public final List A00(final byte[] identifier) {
        List list = (List) this.A02.get(new C1CV(identifier));
        return list == null ? Collections.emptyList() : list;
    }

    public C15881Eo(Class primitiveClass) {
        this.A01 = primitiveClass;
    }
}
