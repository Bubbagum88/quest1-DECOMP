package X;

import android.content.Context;

/* renamed from: X.0Ga, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Ga {
    public final /* synthetic */ C0GC A00;

    public C0Ga(C0GC c0gc) {
        this.A00 = c0gc;
    }

    public final int A00(C0SU[] c0suArr) {
        C0GC c0gc = this.A00;
        int iA06 = c0gc.A06(c0suArr);
        Context context = c0gc.A05;
        if (context != null) {
            context.getPackageName();
            AbstractC006402v.A00(context.getPackageName(), "com.instagram.android");
        }
        return iA06;
    }
}
