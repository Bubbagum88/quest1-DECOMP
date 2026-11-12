package X;

import android.os.Looper;

/* renamed from: X.0QL, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0QL {
    public static final C0QL A00 = new C0QL() { // from class: X.0QM
        @Override // X.C0QL
        public final C0RT A1Q(C0SU c0su, C05720Nw c05720Nw) {
            if (c0su.A0T == null) {
                return null;
            }
            return new C0RW(new C06570Re(new C0RB(), 6001));
        }

        @Override // X.C0QL
        public final int A6M(C0SU c0su) {
            return c0su.A0T != null ? 1 : 0;
        }

        @Override // X.C0QL
        public final /* synthetic */ InterfaceC06520Qz AIj(C0SU c0su, C05720Nw c05720Nw) {
            return InterfaceC06520Qz.A00;
        }

        @Override // X.C0QL
        public final /* synthetic */ void AIn() {
        }

        @Override // X.C0QL
        public final /* synthetic */ void AJx() {
        }

        @Override // X.C0QL
        public final void AM9(Looper looper, C0VL c0vl) {
        }
    };

    C0RT A1Q(C0SU c0su, C05720Nw c05720Nw);

    int A6M(C0SU c0su);

    InterfaceC06520Qz AIj(C0SU c0su, C05720Nw c05720Nw);

    void AIn();

    void AJx();

    void AM9(Looper looper, C0VL c0vl);
}
