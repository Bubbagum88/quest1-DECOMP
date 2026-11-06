package X;

import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.NoSuchElementException;

/* renamed from: X.0MC, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0MC {
    public final List<C0MD> A00;

    public C0MC(List<C0MD> list) {
        this.A00 = AbstractC11420ej.A0I(list, new C52462ft(21));
    }

    public static final C0MC A00(String str) {
        ArrayList arrayList;
        Iterator it;
        String str2;
        try {
            List listA08 = AbstractC11310eY.A08(str, new char[]{';'});
            arrayList = new ArrayList(AbstractC03250Dx.A01(listA08, 10));
            it = listA08.iterator();
        } catch (Throwable unused) {
        }
        while (it.hasNext()) {
            List listA082 = AbstractC11310eY.A08((String) it.next(), new char[]{','});
            int size = listA082.size();
            if (2 > size || size >= 5) {
                return new C0MC(Collections.singletonList(new C0MD(0.0d, 1.0d, 1.0d, true)));
            }
            arrayList.add(new C0MD(Double.parseDouble((String) listA082.get(0)), Double.parseDouble((String) listA082.get(1)), listA082.size() > 2 ? Double.parseDouble((String) listA082.get(2)) : 1.0d, (listA082.size() <= 3 || (str2 = (String) listA082.get(3)) == null) ? false : str2.equalsIgnoreCase("d")));
        }
        return new C0MC(arrayList);
    }

    public final double A01() {
        Iterator<C0MD> it = this.A00.iterator();
        if (!it.hasNext()) {
            throw new NoSuchElementException();
        }
        double dMax = it.next().A02;
        while (it.hasNext()) {
            dMax = Math.max(dMax, it.next().A02);
        }
        return dMax;
    }

    public final double A02(double d) {
        int i;
        C0MD c0md;
        List<C0MD> list = this.A00;
        C12060fs.A0P(list, 0);
        int size = list.size() - 1;
        int i2 = 0;
        while (true) {
            if (i2 > size) {
                i = -(i2 + 1);
                break;
            }
            i = (i2 + size) >>> 1;
            int iCompare = Double.compare(list.get(i).A01, d);
            if (iCompare >= 0) {
                if (iCompare <= 0) {
                    break;
                }
                size = i - 1;
            } else {
                i2 = i + 1;
            }
        }
        if (i >= 0) {
            c0md = list.get(i);
        } else {
            int i3 = -i;
            int size2 = i3 - 1;
            if (size2 != 0) {
                if (size2 != list.size()) {
                    C0MD c0md2 = list.get(i3 - 2);
                    C0MD c0md3 = list.get(size2);
                    double d2 = c0md2.A01;
                    double d3 = (d - d2) / (c0md3.A01 - d2);
                    if (c0md2.A03) {
                        double d4 = c0md2.A02;
                        return d4 + ((c0md3.A02 - d4) * StrictMath.pow(d3, c0md2.A00));
                    }
                    double d5 = c0md3.A02;
                    return d5 - ((d5 - c0md2.A02) * StrictMath.pow(1.0d - d3, c0md2.A00));
                }
                size2 = list.size() - 1;
            }
            c0md = list.get(size2);
        }
        return c0md.A02;
    }
}
