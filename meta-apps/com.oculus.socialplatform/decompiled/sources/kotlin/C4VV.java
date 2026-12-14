package kotlin;

import android.content.Context;
import android.view.MenuItem;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.lang.ref.WeakReference;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.4VV, reason: invalid class name */
/* loaded from: classes2.dex */
public class C4VV extends C4W8 implements C4Uj {
    public C4X3 A00;
    public WeakReference<View> A01;
    public final Context A02;
    public final C4UZ A03;
    public final /* synthetic */ C4VX A04;

    public C4VV(Context context, C4VX c4vx, C4X3 c4x3) {
        this.A04 = c4vx;
        this.A02 = context;
        this.A00 = c4x3;
        C4UZ c4uz = new C4UZ(context);
        c4uz.A00 = 1;
        this.A03 = c4uz;
        c4uz.A0B(this);
    }

    @Override // kotlin.C4Uj
    public final boolean A6M(@NonNull MenuItem menuItem, @NonNull C4UZ c4uz) {
        C4X3 c4x3 = this.A00;
        if (c4x3 != null) {
            return c4x3.A5l(menuItem, this);
        }
        return false;
    }

    @Override // kotlin.C4Uj
    public final void A6N(@NonNull C4UZ c4uz) {
        if (this.A00 != null) {
            A02();
            C4VT c4vt = ((AbstractC16754Vc) this.A04.A09).A01;
            if (c4vt != null) {
                c4vt.A02();
            }
        }
    }
}
