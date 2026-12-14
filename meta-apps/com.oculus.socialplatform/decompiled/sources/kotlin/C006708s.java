package kotlin;

import android.view.DisplayCutout;
import android.view.WindowInsets;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;

@RequiresApi(28)
/* renamed from: X.08s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C006708s extends C0Ov {
    @Override // kotlin.C0BA
    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C006708s)) {
            return false;
        }
        C0w5 c0w5 = (C0w5) obj;
        return C06Y.A00(this.A04, c0w5.A04) && C06Y.A00(((C0w5) this).A00, c0w5.A00);
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.09j] */
    @Override // kotlin.C0BA
    @Nullable
    public final C09j A03() {
        final DisplayCutout displayCutout = this.A04.getDisplayCutout();
        if (displayCutout == null) {
            return null;
        }
        return new Object(displayCutout) { // from class: X.09j
            public final Object A00;

            public final boolean equals(Object obj) {
                if (this == obj) {
                    return true;
                }
                if (obj == null || getClass() != obj.getClass()) {
                    return false;
                }
                return C06Y.A00(this.A00, ((C09j) obj).A00);
            }

            public final int hashCode() {
                return this.A00.hashCode();
            }

            public final String toString() {
                StringBuilder A0j = AnonymousClass001.A0j("DisplayCutoutCompat{");
                A0j.append(this.A00);
                return AnonymousClass001.A0Z("}", A0j);
            }

            {
                this.A00 = displayCutout;
            }
        };
    }

    @Override // kotlin.C0BA
    @NonNull
    public final C0BE A04() {
        return new C0BE(this.A04.consumeDisplayCutout());
    }

    @Override // kotlin.C0BA
    public final int hashCode() {
        return this.A04.hashCode();
    }

    public C006708s(@NonNull final C0BE c0be, @NonNull final WindowInsets windowInsets) {
        new C0w5(c0be, windowInsets) { // from class: X.0Ov
            public C004906a A00 = null;

            @Override // kotlin.C0BA
            @NonNull
            public final C004906a A00() {
                C004906a c004906a = this.A00;
                if (c004906a != null) {
                    return c004906a;
                }
                WindowInsets windowInsets2 = this.A04;
                C004906a A00 = C004906a.A00(windowInsets2.getStableInsetLeft(), windowInsets2.getStableInsetTop(), windowInsets2.getStableInsetRight(), windowInsets2.getStableInsetBottom());
                this.A00 = A00;
                return A00;
            }

            @Override // kotlin.C0BA
            @NonNull
            public final C0BE A05() {
                return new C0BE(this.A04.consumeStableInsets());
            }

            @Override // kotlin.C0BA
            @NonNull
            public final C0BE A06() {
                return new C0BE(this.A04.consumeSystemWindowInsets());
            }

            @Override // kotlin.C0BA
            public final boolean A0D() {
                return this.A04.isConsumed();
            }

            @Override // kotlin.C0BA
            public void A09(@Nullable C004906a c004906a) {
                this.A00 = c004906a;
            }
        };
    }
}
