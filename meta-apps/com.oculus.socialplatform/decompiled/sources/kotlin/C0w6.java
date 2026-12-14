package kotlin;

import android.view.WindowInsets;
import androidx.annotation.NonNull;
import androidx.annotation.RequiresApi;

@RequiresApi(api = 29)
/* renamed from: X.0w6, reason: invalid class name */
/* loaded from: classes.dex */
public class C0w6 extends C0B9 {
    public final WindowInsets.Builder A00;

    @Override // kotlin.C0B9
    @NonNull
    public final C0BE A00() {
        C0BE c0be = new C0BE(this.A00.build());
        c0be.A00.A0B(null);
        return c0be;
    }

    @Override // kotlin.C0B9
    public final void A01(@NonNull C004906a c004906a) {
        this.A00.setStableInsets(c004906a.A02());
    }

    @Override // kotlin.C0B9
    public final void A02(@NonNull C004906a c004906a) {
        this.A00.setSystemWindowInsets(c004906a.A02());
    }

    public C0w6(@NonNull C0BE c0be) {
        super(c0be);
        WindowInsets A02 = c0be.A02();
        this.A00 = A02 != null ? new WindowInsets.Builder(A02) : new WindowInsets.Builder();
    }

    public C0w6() {
        this.A00 = new WindowInsets.Builder();
    }
}
