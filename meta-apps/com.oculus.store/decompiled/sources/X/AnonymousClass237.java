package X;

import android.view.View;

/* renamed from: X.237, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass237 {
    public final int A00;
    public final View A01;

    public AnonymousClass237(View view, int i) {
        this.A00 = i;
        this.A01 = view;
    }

    public final boolean equals(Object obj) {
        return this == obj || ((obj instanceof AnonymousClass237) && ((AnonymousClass237) obj).A00 == this.A00);
    }

    public final int hashCode() {
        return this.A00;
    }
}
