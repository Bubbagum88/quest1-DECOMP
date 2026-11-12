package kotlin;

import android.view.WindowInsets;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;

@RequiresApi(21)
/* renamed from: X.0G3, reason: invalid class name */
/* loaded from: classes.dex */
public class C0G3 extends C0W0 {
    public AnonymousClass069 A00;

    @Override // kotlin.C00520Ae
    @NonNull
    public final AnonymousClass069 A01() {
        AnonymousClass069 anonymousClass069 = this.A00;
        if (anonymousClass069 == null) {
            WindowInsets windowInsets = this.A04;
            int stableInsetLeft = windowInsets.getStableInsetLeft();
            int stableInsetTop = windowInsets.getStableInsetTop();
            int stableInsetRight = windowInsets.getStableInsetRight();
            int stableInsetBottom = windowInsets.getStableInsetBottom();
            anonymousClass069 = (stableInsetLeft == 0 && stableInsetTop == 0 && stableInsetRight == 0 && stableInsetBottom == 0) ? AnonymousClass069.A04 : new AnonymousClass069(stableInsetLeft, stableInsetTop, stableInsetRight, stableInsetBottom);
            this.A00 = anonymousClass069;
        }
        return anonymousClass069;
    }

    @Override // kotlin.C00520Ae
    @NonNull
    public final C00540Ai A04() {
        WindowInsets windowInsetsConsumeStableInsets = this.A04.consumeStableInsets();
        if (windowInsetsConsumeStableInsets != null) {
            return new C00540Ai(windowInsetsConsumeStableInsets);
        }
        throw null;
    }

    @Override // kotlin.C00520Ae
    @NonNull
    public final C00540Ai A05() {
        WindowInsets windowInsetsConsumeSystemWindowInsets = this.A04.consumeSystemWindowInsets();
        if (windowInsetsConsumeSystemWindowInsets != null) {
            return new C00540Ai(windowInsetsConsumeSystemWindowInsets);
        }
        throw null;
    }

    @Override // kotlin.C00520Ae
    public final boolean A0B() {
        return this.A04.isConsumed();
    }

    public C0G3(@NonNull C00540Ai c00540Ai, @NonNull WindowInsets windowInsets) {
        super(c00540Ai, windowInsets);
        this.A00 = null;
    }

    @Override // kotlin.C00520Ae
    public void A07(@Nullable AnonymousClass069 anonymousClass069) {
        this.A00 = anonymousClass069;
    }
}
