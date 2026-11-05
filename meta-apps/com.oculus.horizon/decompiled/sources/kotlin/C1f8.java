package kotlin;

import fi.iki.elonen.NanoHTTPD;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.1f8, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1f8 implements Iterable<String> {
    public final /* synthetic */ C1f4 A02;
    public final HashMap<String, String> A01 = AnonymousClass000.A0l();
    public final ArrayList<NanoHTTPD.Cookie> A00 = AnonymousClass000.A0j();

    public C1f8(C1f4 c1f4, Map<String, String> map) {
        this.A02 = c1f4;
        String strA0k = C08530qc.A0k("cookie", map);
        if (strA0k != null) {
            for (String str : strA0k.split(";")) {
                String[] strArrSplit = str.trim().split("=");
                if (strArrSplit.length == 2) {
                    this.A01.put(strArrSplit[0], strArrSplit[1]);
                }
            }
        }
    }

    @Override // java.lang.Iterable
    public final Iterator<String> iterator() {
        return this.A01.keySet().iterator();
    }
}
