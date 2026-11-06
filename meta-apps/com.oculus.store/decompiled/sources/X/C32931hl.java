package X;

import android.util.Log;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.TreeMap;

/* renamed from: X.1hl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C32931hl {
    public final Map<Integer, TreeMap<Integer, AbstractC33621iz>> A00 = new LinkedHashMap();

    public final void A00(AbstractC33621iz abstractC33621iz) {
        C12060fs.A0P(abstractC33621iz, 0);
        int i = abstractC33621iz.A01;
        int i2 = abstractC33621iz.A00;
        Map<Integer, TreeMap<Integer, AbstractC33621iz>> map = this.A00;
        Integer numValueOf = Integer.valueOf(i);
        TreeMap<Integer, AbstractC33621iz> treeMap = map.get(numValueOf);
        if (treeMap == null) {
            treeMap = new TreeMap<>();
            map.put(numValueOf, treeMap);
        }
        TreeMap<Integer, AbstractC33621iz> treeMap2 = treeMap;
        Integer numValueOf2 = Integer.valueOf(i2);
        if (treeMap2.containsKey(numValueOf2)) {
            StringBuilder sb = new StringBuilder("Overriding migration ");
            sb.append(treeMap2.get(numValueOf2));
            sb.append(" with ");
            sb.append(abstractC33621iz);
            Log.w("ROOM", sb.toString());
        }
        treeMap2.put(numValueOf2, abstractC33621iz);
    }
}
