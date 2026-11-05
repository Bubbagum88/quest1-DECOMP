package kotlin;

import android.os.Looper;

/* renamed from: X.1cB, reason: invalid class name */
/* loaded from: classes2.dex */
public interface C1cB {
    public static final C1cB A00 = new C1cB() { // from class: X.1cC
        @Override // kotlin.C1cB
        public final void A2D(C1cD c1cD) {
        }
    };
    public static final C1cB A01 = new C1cB() { // from class: X.1cA
        @Override // kotlin.C1cB
        public final void A2D(C1cD c1cD) {
            if (Looper.myLooper() == Looper.getMainLooper()) {
                return;
            }
            StringBuilder sbA0d = AnonymousClass000.A0d(c1cD, "Event bus ");
            sbA0d.append(" accessed from non-main thread ");
            throw AnonymousClass000.A0J(AnonymousClass000.A0S(Looper.myLooper(), sbA0d));
        }
    };

    void A2D(C1cD c1cD);
}
