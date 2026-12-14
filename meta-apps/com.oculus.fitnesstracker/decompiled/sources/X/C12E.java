package X;

import android.content.ContentResolver;
import java.util.concurrent.Executor;

/* renamed from: X.12E, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C12E implements InterfaceC146913w {
    public final ContentResolver A00;
    public final C11A A01;
    public final Executor A02;

    @Override // X.InterfaceC147113y
    public final void A6l(AnonymousClass124 anonymousClass124, C13L c13l) {
        C13J c13j = c13l.A05;
        C143512l c143512l = c13l.A07;
        c13l.A07("local", "exif");
        C140711b c140711b = new C140711b(anonymousClass124, c13l, this, c13j, c143512l);
        C13L.A00(c13l, c140711b, this, 2);
        this.A02.execute(c140711b);
    }

    @Override // X.InterfaceC146913w
    public final boolean A1Y(C10870rT c10870rT) {
        return C12D.A00(c10870rT, AbstractC06960gs.FLAG_ADAPTER_POSITION_UNKNOWN, AbstractC06960gs.FLAG_ADAPTER_POSITION_UNKNOWN);
    }

    public C12E(ContentResolver contentResolver, C11A c11a, Executor executor) {
        this.A02 = executor;
        this.A01 = c11a;
        this.A00 = contentResolver;
    }
}
