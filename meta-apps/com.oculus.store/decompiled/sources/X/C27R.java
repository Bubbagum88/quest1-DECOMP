package X;

import android.view.Choreographer;

/* renamed from: X.27R, reason: invalid class name */
/* loaded from: classes.dex */
public final class C27R {
    public int A00;
    public C27K A01;
    public boolean A02;
    public final Choreographer A03;
    public final ChoreographerFrameCallbackC52632gF A04;
    public final C2O1<C27K, C2RN> A05;

    public C27R(C2O1 c2o1) {
        this.A05 = c2o1;
        Choreographer choreographer = Choreographer.getInstance();
        C12060fs.A0L(choreographer);
        this.A03 = choreographer;
        this.A04 = new ChoreographerFrameCallbackC52632gF(this, 2);
    }
}
