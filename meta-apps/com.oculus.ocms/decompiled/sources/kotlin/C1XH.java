package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1XH, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1XH {
    public final C06491eg A00;
    public final Map<String, C1XJ> A01;
    public final Set<String> A02;

    public final synchronized List<C06431dw> A00(List<? extends C06431dw> list) {
        HashMap mapA0e;
        mapA0e = AnonymousClass000.A0e();
        for (C06431dw c06431dw : list) {
            Map<String, C1XJ> map = this.A01;
            String str = c06431dw.A02;
            if (map.containsKey(str)) {
                if (mapA0e.containsKey(str)) {
                    C06431dw c06431dw2 = (C06431dw) mapA0e.get(str);
                    if (c06431dw2.A03 || (!c06431dw.A03 && c06431dw.A00 >= c06431dw2.A00 && c06431dw.A01 <= c06431dw2.A01)) {
                    }
                }
                mapA0e.put(str, c06431dw);
            }
        }
        return new ArrayList(mapA0e.values());
    }

    public final synchronized List<C1XJ> A01(List<? extends C06431dw> list) {
        ArrayList arrayListA0c;
        arrayListA0c = AnonymousClass000.A0c();
        Iterator<? extends C06431dw> it = list.iterator();
        while (it.hasNext()) {
            C1XJ c1xj = this.A01.get(it.next().A02);
            if (c1xj != null) {
                arrayListA0c.add(c1xj);
            }
        }
        return arrayListA0c;
    }

    /* JADX WARN: Type inference failed for: r4v0, types: [X.1eg] */
    public C1XH(List<C1XJ> list, Set<String> set) {
        ?? r4 = new Object() { // from class: X.1eg
            public final C1ik A00;
            public final List<String> A01;

            {
                C1ik c1ik = new C1ik();
                ArrayList arrayListA0c = AnonymousClass000.A0c();
                this.A00 = c1ik;
                this.A01 = arrayListA0c;
            }
        };
        this.A01 = AnonymousClass000.A0e();
        for (C1XJ c1xj : list) {
            this.A01.put(c1xj.A0C, c1xj);
        }
        this.A02 = Collections.unmodifiableSet(set);
        this.A00 = r4;
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("WpsIndexResponse{keys=");
        sbA0Y.append(this.A01.keySet());
        return AnonymousClass000.A0S(sbA0Y, '}');
    }

    public final boolean A02(List<? extends C06431dw> list) {
        Iterator<? extends C06431dw> it = list.iterator();
        while (it.hasNext()) {
            if (!this.A02.contains(it.next().A02)) {
                return false;
            }
        }
        return true;
    }
}
