package X;

import android.os.Bundle;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.1Pj, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1Pj extends AbstractC16250oL {
    public final Bundle A04;
    public final Bundle A05;
    public final Bundle A06;
    public final List<C16240oK> A08;
    public final List<String> A09;
    public final List<String> A0A;
    public final List<String> A0B;
    public final List<String> A0C;
    public final List<String> A0D;
    public final List<String> A0E;
    public final List<String> A0F;
    public final int A03 = 2;
    public final int A01 = 10;
    public final int A02 = 10000;
    public final String A07 = "";
    public final int A00 = 1;

    public C1Pj(Bundle bundle, Bundle bundle2, Bundle bundle3, List list, List list2, List list3, List list4, List list5, List list6, List list7, List list8) {
        this.A0E = Collections.unmodifiableList(list);
        this.A0C = Collections.unmodifiableList(list2);
        this.A05 = bundle;
        this.A0D = Collections.unmodifiableList(list3);
        this.A04 = bundle2;
        this.A06 = bundle3;
        this.A09 = Collections.unmodifiableList(list4);
        this.A08 = Collections.unmodifiableList(list5);
        this.A0B = Collections.unmodifiableList(list6);
        this.A0F = Collections.unmodifiableList(list7);
        this.A0A = Collections.unmodifiableList(list8);
    }

    public final Map<String, List<String>> A00() {
        Bundle bundle = this.A05;
        Set<String> setKeySet = bundle.keySet();
        C1P5 c1p5 = new C1P5(setKeySet.size());
        Iterator<String> it = setKeySet.iterator();
        while (it.hasNext()) {
            String strA0k = AnonymousClass001.A0k(it);
            ArrayList<String> stringArrayList = bundle.getStringArrayList(strA0k);
            stringArrayList.getClass();
            c1p5.put(strA0k, stringArrayList);
        }
        return c1p5;
    }

    public final Map<String, List<String>> A01() {
        Bundle bundle = this.A04;
        Set<String> setKeySet = bundle.keySet();
        C1P5 c1p5 = new C1P5(setKeySet.size());
        Iterator<String> it = setKeySet.iterator();
        while (it.hasNext()) {
            String strA0k = AnonymousClass001.A0k(it);
            ArrayList<String> stringArrayList = bundle.getStringArrayList(strA0k);
            stringArrayList.getClass();
            c1p5.put(strA0k, stringArrayList);
        }
        return c1p5;
    }

    public final Map<String, Map<String, Double>> A02() {
        Bundle bundle = this.A06;
        Set<String> setKeySet = bundle.keySet();
        C1P5 c1p5 = new C1P5(setKeySet.size());
        Iterator<String> it = setKeySet.iterator();
        while (it.hasNext()) {
            String strA0k = AnonymousClass001.A0k(it);
            Bundle bundle2 = bundle.getBundle(strA0k);
            if (bundle2 != null) {
                Set<String> setKeySet2 = bundle2.keySet();
                C1P5 c1p52 = new C1P5(setKeySet2.size());
                Iterator<String> it2 = setKeySet2.iterator();
                while (it2.hasNext()) {
                    String strA0k2 = AnonymousClass001.A0k(it2);
                    c1p52.put(strA0k2, Double.valueOf(bundle2.getDouble(strA0k2)));
                }
                c1p5.put(strA0k, c1p52);
            }
        }
        return c1p5;
    }
}
