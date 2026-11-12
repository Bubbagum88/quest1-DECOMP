package X;

import java.io.File;
import java.util.Comparator;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import java.util.TreeSet;

/* renamed from: X.0B4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0B4 {
    public long A00;
    public final long A01;
    public final Long A02;
    public volatile C0BE A08;
    public final Object A03 = AnonymousClass000.A0b();
    public final List<String> A07 = AnonymousClass000.A0t();
    public final TreeSet<C0IX> A06 = new TreeSet<>(new Comparator() { // from class: X.0C4
        @Override // java.util.Comparator
        public final /* bridge */ /* synthetic */ int compare(Object obj, Object obj2) {
            C0IX c0ix = (C0IX) obj;
            C0IX c0ix2 = (C0IX) obj2;
            long j = c0ix.A02 - c0ix2.A02;
            return j == 0 ? c0ix.compareTo(c0ix2) : j < 0 ? -1 : 1;
        }
    });
    public final HashMap<String, Set<C0IX>> A05 = AnonymousClass000.A0w();
    public final HashMap<String, Long> A04 = AnonymousClass000.A0w();

    public C0B4(Long l, long j) {
        this.A01 = j;
        this.A02 = l;
    }

    public static final C0BE A00(C0BE c0be, C0B4 c0b4) {
        String str;
        if (!(c0be instanceof C0B2)) {
            return c0be;
        }
        C0BE c0be2 = c0b4.A08;
        if (c0be2 != null) {
            return c0be2;
        }
        synchronized (c0b4.A03) {
            C0IX c0ix = (C0IX) AbstractC11420ej.A06(c0b4.A06);
            str = c0ix != null ? c0ix.A06 : null;
        }
        if (str == null) {
            return null;
        }
        ((C0B2) c0be).A60(str);
        return c0b4.A08;
    }

    public static final C0BH A01(C0BE c0be, C0B4 c0b4, String str, String str2) {
        List<C0IX> listA0F;
        HashMap<String, Set<C0IX>> map = c0b4.A05;
        Set<C0IX> set = map.get(str);
        if (set == null || (listA0F = AbstractC11420ej.A0F(set)) == null) {
            return null;
        }
        long j = c0b4.A00;
        Iterator it = listA0F.iterator();
        long j2 = 0;
        while (it.hasNext()) {
            j2 += ((C0IX) it.next()).A03;
        }
        for (C0IX c0ix : listA0F) {
            if (c0be instanceof C0B1) {
                C0B2.A00(c0be, c0ix, str2);
            } else {
                c0be.AKU(c0ix);
            }
        }
        int size = map.size();
        c0b4.A07.add(str);
        return new C0BH(c0b4, str, str2, size, j2, j);
    }

    public final boolean A02(C0IX c0ix) {
        File parentFile;
        File file = c0ix.A05;
        return "offline".equals((file == null || (parentFile = file.getParentFile()) == null) ? null : parentFile.getName());
    }
}
