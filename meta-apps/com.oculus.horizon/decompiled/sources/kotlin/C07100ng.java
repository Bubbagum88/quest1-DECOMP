package kotlin;

import android.view.WindowInsets;
import androidx.annotation.NonNull;
import androidx.annotation.RequiresApi;

@RequiresApi(api = 29)
/* renamed from: X.0ng, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C07100ng extends C01060Al {
    public final WindowInsets.Builder A00;

    @Override // kotlin.C01060Al
    @NonNull
    public final C01080Aq A00() {
        C01080Aq c01080AqA00 = C01080Aq.A00(null, this.A00.build());
        c01080AqA00.A00.A09(null);
        return c01080AqA00;
    }

    @Override // kotlin.C01060Al
    public final void A01(@NonNull C06G c06g) {
        this.A00.setSystemWindowInsets(c06g.A01());
    }

    public C07100ng(@NonNull C01080Aq c01080Aq) {
        super(c01080Aq);
        C0Am c0Am = c01080Aq.A00;
        this.A00 = c0Am instanceof C07110nh ? new WindowInsets.Builder(((C07110nh) c0Am).A04) : new WindowInsets.Builder();
    }

    public C07100ng() {
        this.A00 = new WindowInsets.Builder();
    }
}
