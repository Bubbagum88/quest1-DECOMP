package X;

import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.232, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass232 {
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final Map<Integer, float[]> A04;
    public final Map<Integer, List<AnonymousClass237>> A05;
    public final Map<Integer, float[]> A06;
    public final Map<Integer, float[]> A07;
    public final Set<Integer> A08;

    /* JADX WARN: Incorrect types in method signature: (IIIILjava/util/Map<Ljava/lang/Integer;[F>;Ljava/util/Map<Ljava/lang/Integer;+Ljava/util/List<LX/237;>;>;Ljava/util/Map<Ljava/lang/Integer;[F>;Ljava/util/Map<Ljava/lang/Integer;[F>;Ljava/util/Set<Ljava/lang/Integer;>;)V */
    public AnonymousClass232(Map map, Map map2, Map map3, Map map4, Set set, int i, int i2, int i3, int i4) {
        this.A02 = i;
        this.A00 = i2;
        this.A01 = i3;
        this.A03 = i4;
        this.A06 = map;
        this.A05 = map2;
        this.A04 = map3;
        this.A07 = map4;
        this.A08 = new HashSet(set);
    }

    public final List<Integer> A00() {
        List<AnonymousClass237> list = this.A05.get(Integer.valueOf(this.A00));
        if (list == null) {
            throw new IllegalStateException("Required value was null.");
        }
        List<AnonymousClass237> list2 = list;
        ArrayList arrayList = new ArrayList(AbstractC03250Dx.A01(list2, 10));
        Iterator<T> it = list2.iterator();
        while (it.hasNext()) {
            arrayList.add(Integer.valueOf(((AnonymousClass237) it.next()).A00));
        }
        return arrayList;
    }
}
