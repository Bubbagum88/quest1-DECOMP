package X;

import java.security.GeneralSecurityException;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

/* renamed from: X.2WT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2WT<P> {
    public final Map<C37961qj, List<P>> A00 = new HashMap();

    /* JADX WARN: Incorrect return type in method signature: (LX/1qj;TP;)LX/2WT<TP;>; */
    public final void A00(C37961qj prefix, Object primitive) throws GeneralSecurityException {
        List<P> arrayList;
        int length = prefix.A00.length;
        if (length != 0 && length != 5) {
            throw new GeneralSecurityException("PrefixMap only supports 0 and 5 byte prefixes");
        }
        Map<C37961qj, List<P>> map = this.A00;
        if (map.containsKey(prefix)) {
            arrayList = map.get(prefix);
        } else {
            arrayList = new ArrayList<>();
            map.put(prefix, arrayList);
        }
        arrayList.add(primitive);
    }
}
