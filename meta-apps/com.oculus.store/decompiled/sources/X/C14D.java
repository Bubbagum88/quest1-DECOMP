package X;

import java.util.List;

/* renamed from: X.14D, reason: invalid class name */
/* loaded from: classes.dex */
public final class C14D implements Comparable<C14D> {
    public List<String> A00;
    public List<Integer> A01;
    public List<Long> A02;
    public List<String> A03;
    public List<String> A04;
    public List<String> A05;
    public final int A06;
    public final int A07;
    public final int A08;

    public C14D(int i, int i2, int i3) {
        this.A07 = i;
        this.A06 = i2;
        this.A08 = i3;
    }

    public static boolean A00(List<?> list, List<?> list2) {
        if (list == null && list2 == null) {
            return true;
        }
        return list != null && list2 != null && list.size() == list2.size() && list.containsAll(list2);
    }

    public final void A01() {
        int i = this.A08;
        if (i != -1) {
            List<String> list = this.A04;
            int size = i - (list == null ? 0 : list.size());
            List<String> list2 = this.A00;
            int size2 = size - (list2 == null ? 0 : list2.size());
            List<String> list3 = this.A03;
            A02("qpl_internal__lost_annotation_count", size2 - (list3 != null ? list3.size() : 0));
        }
    }

    public final void A02(String str, int i) {
        List listA0t = this.A00;
        if (listA0t == null) {
            listA0t = AnonymousClass000.A0t();
            this.A00 = listA0t;
        }
        if (this.A01 == null) {
            this.A01 = AnonymousClass000.A0t();
        }
        listA0t.add(str);
        AnonymousClass001.A1P(this.A01, i);
    }

    public final void A03(String str, long j) {
        List listA0t = this.A03;
        if (listA0t == null) {
            listA0t = AnonymousClass000.A0t();
            this.A03 = listA0t;
        }
        if (this.A02 == null) {
            this.A02 = AnonymousClass000.A0t();
        }
        listA0t.add(str);
        AnonymousClass001.A1Q(this.A02, j);
    }

    public final void A04(String str, String str2) {
        List listA0t = this.A04;
        if (listA0t == null) {
            listA0t = AnonymousClass000.A0t();
            this.A04 = listA0t;
        }
        if (this.A05 == null) {
            this.A05 = AnonymousClass000.A0t();
        }
        listA0t.add(str);
        this.A05.add(str2);
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(C14D c14d) {
        C14D c14d2 = c14d;
        int i = this.A07;
        int i2 = c14d2.A07;
        if (i == i2 && (i = this.A06) == (i2 = c14d2.A06)) {
            return 0;
        }
        return i < i2 ? -1 : 1;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C14D c14d = (C14D) obj;
                if (this.A07 != c14d.A07 || this.A06 != c14d.A06 || !A00(this.A04, c14d.A04) || !A00(this.A05, c14d.A05) || !A00(this.A00, c14d.A00) || !A00(this.A01, c14d.A01) || !A00(this.A03, c14d.A03) || !A00(this.A02, c14d.A02)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int iHashCode = ((217 + this.A07) * 31) + this.A06;
        List<String> list = this.A04;
        if (list != null) {
            iHashCode = (iHashCode * 31) + list.hashCode();
        }
        List<String> list2 = this.A05;
        if (list2 != null) {
            iHashCode = (iHashCode * 31) + list2.hashCode();
        }
        List<String> list3 = this.A00;
        if (list3 != null) {
            iHashCode = (iHashCode * 31) + list3.hashCode();
        }
        List<Integer> list4 = this.A01;
        if (list4 != null) {
            iHashCode = (iHashCode * 31) + list4.hashCode();
        }
        List<String> list5 = this.A03;
        if (list5 != null) {
            iHashCode = (iHashCode * 31) + list5.hashCode();
        }
        List<Long> list6 = this.A02;
        return list6 != null ? (iHashCode * 31) + list6.hashCode() : iHashCode;
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("MarkerRecord{markerId=");
        sbA0o.append(this.A07);
        sbA0o.append(", instanceKey=");
        sbA0o.append(this.A06);
        sbA0o.append(", strAnnotationKeys=");
        sbA0o.append(this.A04);
        sbA0o.append(", strAnnotationValues=");
        sbA0o.append(this.A05);
        sbA0o.append(", intAnnotationKeys=");
        sbA0o.append(this.A00);
        sbA0o.append(", intAnnotationValues=");
        sbA0o.append(this.A01);
        sbA0o.append(", pointNames=");
        sbA0o.append(this.A03);
        sbA0o.append(", pointDurations=");
        sbA0o.append(this.A02);
        return AnonymousClass002.A0q(sbA0o);
    }
}
