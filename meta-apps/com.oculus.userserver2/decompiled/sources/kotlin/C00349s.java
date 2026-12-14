package kotlin;

import android.view.WindowInsets;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;

@RequiresApi(C0228fR.A0J)
/* renamed from: X.9s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C00349s extends LQ {
    public C6B A00;

    @Override // kotlin.C0039Aj
    @NonNull
    public final C6B A01() {
        C6B c6b = this.A00;
        if (c6b == null) {
            WindowInsets windowInsets = this.A04;
            int stableInsetLeft = windowInsets.getStableInsetLeft();
            int stableInsetTop = windowInsets.getStableInsetTop();
            int stableInsetRight = windowInsets.getStableInsetRight();
            int stableInsetBottom = windowInsets.getStableInsetBottom();
            c6b = (stableInsetLeft == 0 && stableInsetTop == 0 && stableInsetRight == 0 && stableInsetBottom == 0) ? C6B.A04 : new C6B(stableInsetLeft, stableInsetTop, stableInsetRight, stableInsetBottom);
            this.A00 = c6b;
        }
        return c6b;
    }

    @Override // kotlin.C0039Aj
    @NonNull
    public final An A04() {
        WindowInsets consumeStableInsets = this.A04.consumeStableInsets();
        if (consumeStableInsets != null) {
            return new An(consumeStableInsets);
        }
        throw null;
    }

    @Override // kotlin.C0039Aj
    @NonNull
    public final An A05() {
        WindowInsets consumeSystemWindowInsets = this.A04.consumeSystemWindowInsets();
        if (consumeSystemWindowInsets != null) {
            return new An(consumeSystemWindowInsets);
        }
        throw null;
    }

    @Override // kotlin.C0039Aj
    public final boolean A0B() {
        return this.A04.isConsumed();
    }

    public C00349s(@NonNull An an, @NonNull WindowInsets windowInsets) {
        super(an, windowInsets);
        this.A00 = null;
    }

    @Override // kotlin.C0039Aj
    public void A07(@Nullable C6B c6b) {
        this.A00 = c6b;
    }
}
