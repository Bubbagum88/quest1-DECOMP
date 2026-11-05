package kotlin;

import android.view.WindowInsets;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;

@RequiresApi(21)
/* renamed from: X.09e, reason: invalid class name */
/* loaded from: classes.dex */
public class C09e extends C07110nh {
    public C06G A00;

    @Override // kotlin.C0Am
    @NonNull
    public final C06G A00() {
        C06G c06g = this.A00;
        if (c06g != null) {
            return c06g;
        }
        WindowInsets windowInsets = this.A04;
        C06G c06gA00 = C06G.A00(windowInsets.getStableInsetLeft(), windowInsets.getStableInsetTop(), windowInsets.getStableInsetRight(), windowInsets.getStableInsetBottom());
        this.A00 = c06gA00;
        return c06gA00;
    }

    @Override // kotlin.C0Am
    @NonNull
    public final C01080Aq A04() {
        return C01080Aq.A00(null, this.A04.consumeStableInsets());
    }

    @Override // kotlin.C0Am
    @NonNull
    public final C01080Aq A05() {
        return C01080Aq.A00(null, this.A04.consumeSystemWindowInsets());
    }

    @Override // kotlin.C0Am
    public void A07(@Nullable C06G c06g) {
        this.A00 = c06g;
    }

    @Override // kotlin.C0Am
    public final boolean A0B() {
        return this.A04.isConsumed();
    }

    public C09e(@NonNull C01080Aq c01080Aq, @NonNull WindowInsets windowInsets) {
        super(c01080Aq, windowInsets);
        this.A00 = null;
    }
}
