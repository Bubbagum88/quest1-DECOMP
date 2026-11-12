package X;

import android.text.Layout;
import java.util.Comparator;

/* renamed from: X.0df, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C10780df {
    public static final Comparator<C10780df> A02 = new C52462ft(12);
    public final int A00;
    public final C10560dJ A01;

    public C10780df(Layout.Alignment alignment, CharSequence charSequence, float f, float f2, int i, int i2, int i3, int i4, boolean z) {
        boolean z2 = false;
        int i5 = -16777216;
        if (z) {
            i5 = i3;
            z2 = true;
        }
        this.A01 = new C10560dJ(null, alignment, null, charSequence, f, f2, -3.4028235E38f, -3.4028235E38f, -3.4028235E38f, 0.0f, 0, i, i2, AbstractC48602Uo.MUTABLE_FLAG_MASK, i5, AbstractC48602Uo.MUTABLE_FLAG_MASK, 0, z2);
        this.A00 = i4;
    }
}
