package kotlin;

import android.os.Handler;
import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Nullsafe;

@RequiresApi(api = 29)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1vv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09601vv implements C1wW {
    public final Handler A00;
    public final C1v1 A01;
    public final C1wW A02;
    public final Runnable A03;

    @Override // kotlin.C1wW
    public final void A5G(C1v1 c1v1) {
        Handler handler = this.A00;
        Runnable runnable = this.A03;
        if (handler.hasCallbacks(runnable)) {
            handler.removeCallbacks(runnable);
            C1wC.A00(handler, c1v1, this.A02);
        }
    }

    @Override // kotlin.C1wW
    public final void onSuccess() {
        Handler handler = this.A00;
        Runnable runnable = this.A03;
        if (handler.hasCallbacks(runnable)) {
            handler.removeCallbacks(runnable);
            C1wC.A01(handler, this.A02);
        }
    }

    public C09601vv(Handler handler, C1v1 c1v1, C1wW c1wW, int i) {
        Runnable runnable = new Runnable() { // from class: X.1w4
            public static final String __redex_internal_original_name = "TimeoutWrapperCallback$1";

            @Override // java.lang.Runnable
            public final void run() {
                C09601vv c09601vv = this.A00;
                C1wC.A00(c09601vv.A00, c09601vv.A01, c09601vv.A02);
            }
        };
        this.A03 = runnable;
        this.A02 = c1wW;
        this.A00 = handler;
        this.A01 = c1v1;
        handler.postDelayed(runnable, i);
    }

    public final Handler A00() {
        return this.A00;
    }
}
