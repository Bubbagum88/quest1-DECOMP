package kotlin;

import android.os.Handler;
import java.util.List;

/* renamed from: X.1wG, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1wG implements C1Z2 {
    public final /* synthetic */ Handler A00;
    public final /* synthetic */ C1Z2 A01;
    public final /* synthetic */ C1bf A02;
    public final /* synthetic */ C1vX A03;
    public final /* synthetic */ List A04;

    public C1wG(Handler handler, C1Z2 c1z2, C1bf c1bf, C1vX c1vX, List list) {
        this.A03 = c1vX;
        this.A01 = c1z2;
        this.A00 = handler;
        this.A02 = c1bf;
        this.A04 = list;
    }

    @Override // kotlin.C1Z2
    public final void A5J(Throwable th) {
        this.A03.A05(new C1wI(this));
    }

    @Override // kotlin.C1Z2
    public final void onSuccess() {
        C1wD.A00(this.A00, this.A01);
        C1bf c1bf = this.A02;
        if (c1bf != null) {
            c1bf.A5T();
        }
    }
}
