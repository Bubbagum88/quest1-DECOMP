package kotlin;

import android.os.Looper;

/* renamed from: X.19O, reason: invalid class name */
/* loaded from: classes2.dex */
public interface C19O {
    public static final C19O A00 = new C19O() { // from class: X.19P
        @Override // kotlin.C19O
        public final void A28(C1GJ c1gj) {
        }
    };
    public static final C19O A01 = new C19O() { // from class: X.19N
        @Override // kotlin.C19O
        public final void A28(C1GJ c1gj) {
            if (Looper.myLooper() == Looper.getMainLooper()) {
                return;
            }
            StringBuilder sbA0W = AnonymousClass000.A0W(c1gj, "Event bus ");
            sbA0W.append(" accessed from non-main thread ");
            throw AnonymousClass000.A0H(AnonymousClass000.A0O(Looper.myLooper(), sbA0W));
        }
    };

    void A28(C1GJ c1gj);
}
