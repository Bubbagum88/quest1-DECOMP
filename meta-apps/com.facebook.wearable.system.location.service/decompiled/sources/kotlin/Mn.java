package kotlin;

import android.text.TextUtils;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* loaded from: classes2.dex */
public class Mn implements C4L {
    public final /* synthetic */ AbstractC0144Me A00;

    public Mn(AbstractC0144Me abstractC0144Me) {
        this.A00 = abstractC0144Me;
    }

    @Override // kotlin.C4L
    public final void A1V(String str) {
        boolean addAll;
        AbstractC0144Me abstractC0144Me = this.A00;
        Set<String> set = abstractC0144Me.A0L.get(str);
        if (set == null) {
            Mm.A00(Mk.A00(abstractC0144Me.A0E), AnonymousClass02.A05, "Config could not be found in params_map.txt", str);
            return;
        }
        int size = set.size();
        String[] strArr = new String[size];
        int i = 0;
        Iterator<String> it = set.iterator();
        while (it.hasNext()) {
            strArr[i] = it.next();
            i++;
        }
        try {
            if (AbstractC0144Me.A0O) {
                for (int i2 = 0; i2 < size; i2++) {
                }
                TextUtils.join(", ", strArr);
            }
            Map<String, C8Q> map = abstractC0144Me.A05;
            if (map.isEmpty()) {
                Mk.A02(abstractC0144Me.A0E, "No params added for asyncPrefetch as the client didn't get any params map entries from params_map.txt file");
                return;
            }
            HashSet hashSet = new HashSet();
            for (int i3 = 0; i3 < size; i3++) {
                String str2 = strArr[i3];
                C8Q c8q = map.get(str2);
                if (c8q != null) {
                    str2 = AbstractC0144Me.A03(abstractC0144Me, str2, c8q.A03);
                } else {
                    Mm.A00(Mk.A00(abstractC0144Me.A0E), AnonymousClass02.A0J, "Expected to fail with getMultiple()", str2);
                }
                hashSet.add(str2);
            }
            synchronized (abstractC0144Me.A0K) {
                addAll = abstractC0144Me.A06.addAll(hashSet);
            }
            if (addAll) {
                AbstractC0144Me.A05(abstractC0144Me);
            } else if (AbstractC0144Me.A0O) {
                AbstractC0144Me.A06(abstractC0144Me, abstractC0144Me.A06);
            }
        } catch (Exception e) {
            Mk.A04(abstractC0144Me.A0E, e);
        }
    }
}
