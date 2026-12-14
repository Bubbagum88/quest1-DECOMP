package X;

import android.view.View;

/* renamed from: X.08H, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08H {
    public final int A00;
    public final View A01;

    public final boolean equals(Object obj) {
        if (obj != this) {
            return (obj instanceof C08H) && ((C08H) obj).A00 == this.A00;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass000.A05(Integer.valueOf(this.A00));
    }

    public C08H(int i, View view) {
        this.A00 = i;
        this.A01 = view;
    }
}
