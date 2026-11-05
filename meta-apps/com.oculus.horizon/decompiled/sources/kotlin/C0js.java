package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0js, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0js extends C0Kt<Object> {
    public static C0Kt A00;

    /* JADX WARN: Incorrect inner types in method signature: (Ljava/lang/Object;)LX/0Kt<Ljava/lang/Object;>.BatchLock; */
    @Override // kotlin.C0Kt
    public final C0Ks A00(final Object obj) {
        return new C0Kt<Object>.BatchLock(obj) { // from class: X.0kS

            @GuardedBy("this")
            public boolean A00 = false;

            public final synchronized void A02() {
                this.A00 = true;
            }

            public final void A03() {
            }

            public final boolean A06() {
                return true;
            }

            public final synchronized boolean A07() {
                return this.A00;
            }
        };
    }
}
