package X;

import java.util.Comparator;

/* renamed from: X.06v, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06v implements Comparator<Comparable<? super Object>> {
    public static final C06v A00 = new C06v();

    @Override // java.util.Comparator
    public final /* bridge */ /* synthetic */ int compare(Comparable<? super Object> comparable, Comparable<? super Object> comparable2) {
        Comparable<? super Object> comparable3 = comparable;
        C12060fs.A0T(comparable3, comparable2);
        return comparable3.compareTo(comparable2);
    }

    @Override // java.util.Comparator
    public final Comparator<Comparable<? super Object>> reversed() {
        return C015406u.A00;
    }
}
