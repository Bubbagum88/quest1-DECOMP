package X;

import android.content.ContentResolver;
import java.util.concurrent.Executor;

/* renamed from: X.12W, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C12W implements InterfaceC147113y {
    public final ContentResolver A00;
    public final Executor A01;

    @Override // X.InterfaceC147113y
    public final void A6l(AnonymousClass124 anonymousClass124, C13L c13l) {
        C13J c13j = c13l.A05;
        C143512l c143512l = c13l.A07;
        c13l.A07("local", "video");
        C12I c12i = new C12I(anonymousClass124, c13l, c13l, this, c13j, c13j, c143512l);
        C13L.A00(c13l, c12i, this, 5);
        this.A01.execute(c12i);
    }

    public C12W(ContentResolver contentResolver, Executor executor) {
        this.A01 = executor;
        this.A00 = contentResolver;
    }
}
