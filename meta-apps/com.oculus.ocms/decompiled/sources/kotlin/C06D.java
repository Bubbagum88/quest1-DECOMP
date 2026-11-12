package kotlin;

import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0010\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00012\u0006\u0010\u0003\u001a\u00020\u0004H\n¢\u0006\u0002\b\u0005"}, d2 = {"<anonymous>", "Lkotlin/coroutines/CoroutineContext;", "acc", "element", "Lkotlin/coroutines/CoroutineContext$Element;", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.06D, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06D extends C0A5 implements C0IB<C0a6, C0Iw, C0a6> {
    public C06D() {
        super(2);
    }

    @Override // kotlin.C0IB
    public final /* bridge */ /* synthetic */ C0a6 A3y(C0a6 c0a6, C0Iw c0Iw) {
        C0a6 c0a62 = c0a6;
        C0Iw c0Iw2 = c0Iw;
        C0Z0.A07(c0a62, c0Iw2);
        C0a6 c0a6A4J = c0a62.A4J(c0Iw2.A31());
        C01410Iu c01410Iu = C01410Iu.A00;
        if (c0a6A4J == c01410Iu) {
            return c0Iw2;
        }
        C01420Ix c01420Ix = C0AO.A00;
        C0Iw c0IwA2X = c0a6A4J.A2X(c01420Ix);
        if (c0IwA2X == null) {
            return new C0Iy(c0Iw2, c0a6A4J);
        }
        C0a6 c0a6A4J2 = c0a6A4J.A4J(c01420Ix);
        return c0a6A4J2 == c01410Iu ? new C0Iy(c0IwA2X, c0Iw2) : new C0Iy(c0IwA2X, new C0Iy(c0Iw2, c0a6A4J2));
    }
}
