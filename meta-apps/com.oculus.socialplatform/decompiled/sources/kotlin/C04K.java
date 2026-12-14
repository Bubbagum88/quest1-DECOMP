package kotlin;

import android.view.WindowInsets;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;

@RequiresApi(29)
/* renamed from: X.04K, reason: invalid class name */
/* loaded from: classes.dex */
public class C04K extends C006708s {
    public C004906a A00;

    @Override // kotlin.C0Ov, kotlin.C0BA
    public final void A09(@Nullable C004906a c004906a) {
    }

    @Override // kotlin.C0BA
    @NonNull
    public final C004906a A01() {
        C004906a c004906a = this.A00;
        if (c004906a != null) {
            return c004906a;
        }
        C004906a A01 = C004906a.A01(this.A04.getSystemGestureInsets());
        this.A00 = A01;
        return A01;
    }

    @Override // kotlin.C0w5, kotlin.C0BA
    @NonNull
    public final C0BE A07(int i, int i2, int i3, int i4) {
        return new C0BE(this.A04.inset(i, i2, i3, i4));
    }

    public C04K(@NonNull C0BE c0be, @NonNull WindowInsets windowInsets) {
        super(c0be, windowInsets);
        this.A00 = null;
    }
}
