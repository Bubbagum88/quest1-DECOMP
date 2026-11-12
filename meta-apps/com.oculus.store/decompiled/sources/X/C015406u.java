package X;

import java.util.Comparator;

/* renamed from: X.06u, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C015406u implements Comparator<Comparable<? super Object>> {
    public static final C015406u A00 = new C015406u();

    @Override // java.util.Comparator
    public final /* bridge */ /* synthetic */ int compare(Comparable<? super Object> comparable, Comparable<? super Object> comparable2) {
        Comparable<? super Object> comparable3 = comparable2;
        C12060fs.A0T(comparable, comparable3);
        return comparable3.compareTo(comparable);
    }

    @Override // java.util.Comparator
    public final Comparator<Comparable<? super Object>> reversed() {
        return C06v.A00;
    }
}
