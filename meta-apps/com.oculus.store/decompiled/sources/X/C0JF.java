package X;

import android.os.SystemClock;
import android.util.Pair;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Random;

/* renamed from: X.0JF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JF {
    public final Map<Integer, Long> A00;
    public final Map<String, Long> A01;
    public final Map<List<Pair<String, Integer>>, C04690Ju> A02;
    public final Random A03;

    public C0JF() {
        Random random = new Random();
        this.A02 = AnonymousClass000.A0w();
        this.A03 = random;
        this.A01 = AnonymousClass000.A0w();
        this.A00 = AnonymousClass000.A0w();
    }

    public static ArrayList A00(C0JF c0jf, List list) {
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        Map<String, Long> map = c0jf.A01;
        A01(map, jElapsedRealtime);
        Map<Integer, Long> map2 = c0jf.A00;
        A01(map2, jElapsedRealtime);
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        for (int i = 0; i < list.size(); i++) {
            C04690Ju c04690Ju = (C04690Ju) list.get(i);
            if (!map.containsKey(c04690Ju.A02) && !map2.containsKey(Integer.valueOf(c04690Ju.A00))) {
                arrayListA0t.add(c04690Ju);
            }
        }
        return arrayListA0t;
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(JLjava/util/Map<TT;Ljava/lang/Long;>;)V */
    public static void A01(Map map, long j) {
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        Iterator itA10 = AnonymousClass002.A10(map);
        while (itA10.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
            if (AnonymousClass001.A0L(entryA0x.getValue()) <= j) {
                arrayListA0t.add(entryA0x.getKey());
            }
        }
        for (int i = 0; i < arrayListA0t.size(); i++) {
            map.remove(arrayListA0t.get(i));
        }
    }

    public final C04690Ju A02(List<C04690Ju> list) {
        C04690Ju c04690Ju;
        Object next;
        ArrayList arrayListA00 = A00(this, list);
        if (arrayListA00.size() >= 2) {
            Collections.sort(arrayListA00, new C52462ft(30));
            ArrayList arrayListA0t = AnonymousClass000.A0t();
            int i = ((C04690Ju) arrayListA00.get(0)).A00;
            int i2 = 0;
            while (true) {
                if (i2 >= arrayListA00.size()) {
                    break;
                }
                C04690Ju c04690Ju2 = (C04690Ju) arrayListA00.get(i2);
                if (i == c04690Ju2.A00) {
                    arrayListA0t.add(AnonymousClass002.A0a(c04690Ju2.A02, c04690Ju2.A01));
                    i2++;
                } else if (arrayListA0t.size() == 1) {
                    next = arrayListA00.get(0);
                }
            }
            Map<List<Pair<String, Integer>>, C04690Ju> map = this.A02;
            C04690Ju c04690Ju3 = map.get(arrayListA0t);
            if (c04690Ju3 != null) {
                return c04690Ju3;
            }
            List listSubList = arrayListA00.subList(0, arrayListA0t.size());
            int i3 = 0;
            int i4 = 0;
            for (int i5 = 0; i5 < listSubList.size(); i5++) {
                i4 += ((C04690Ju) listSubList.get(i5)).A01;
            }
            int iNextInt = this.A03.nextInt(i4);
            int i6 = 0;
            while (true) {
                if (i3 >= listSubList.size()) {
                    c04690Ju = (C04690Ju) AbstractC05420Mr.A00(listSubList);
                    break;
                }
                c04690Ju = (C04690Ju) listSubList.get(i3);
                i6 += c04690Ju.A01;
                if (iNextInt < i6) {
                    break;
                }
                i3++;
            }
            map.put(arrayListA0t, c04690Ju);
            return c04690Ju;
        }
        next = null;
        Iterator it = arrayListA00.iterator();
        if (it.hasNext()) {
            next = it.next();
        }
        return (C04690Ju) next;
    }
}
