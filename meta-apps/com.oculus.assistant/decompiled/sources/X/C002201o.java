package X;

import android.view.DisplayCutout;
import android.view.WindowInsets;

/* renamed from: X.01o, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C002201o extends C004303i {
    @Override // X.C08M
    public final C08O A06(int i, int i2, int i3, int i4) {
        return new C08O(this.A04.inset(i, i2, i3, i4));
    }

    public C002201o(final C08O c08o, final WindowInsets windowInsets) {
        new AnonymousClass074(c08o, windowInsets) { // from class: X.03i
            @Override // X.C08M
            public final boolean equals(Object obj) {
                if (this == obj) {
                    return true;
                }
                if (!(obj instanceof C004303i)) {
                    return false;
                }
                C01560Bh c01560Bh = (C01560Bh) obj;
                return C04J.A00(this.A04, c01560Bh.A04) && C04J.A00(((C01560Bh) this).A00, c01560Bh.A00);
            }

            /* JADX WARN: Type inference failed for: r0v1, types: [X.076] */
            @Override // X.C08M
            public final AnonymousClass076 A02() {
                final DisplayCutout displayCutout = this.A04.getDisplayCutout();
                if (displayCutout == null) {
                    return null;
                }
                return new Object(displayCutout) { // from class: X.076
                    public final Object A00;

                    public final boolean equals(Object obj) {
                        if (this == obj) {
                            return true;
                        }
                        if (obj == null || getClass() != obj.getClass()) {
                            return false;
                        }
                        return C04J.A00(this.A00, ((AnonymousClass076) obj).A00);
                    }

                    public final int hashCode() {
                        return this.A00.hashCode();
                    }

                    public final String toString() {
                        StringBuilder A0O = AnonymousClass000.A0O("DisplayCutoutCompat{");
                        A0O.append(this.A00);
                        return AnonymousClass000.A0G("}", A0O);
                    }

                    {
                        this.A00 = displayCutout;
                    }
                };
            }

            @Override // X.C08M
            public final C08O A03() {
                return new C08O(this.A04.consumeDisplayCutout());
            }

            @Override // X.C08M
            public final int hashCode() {
                return this.A04.hashCode();
            }
        };
    }
}
