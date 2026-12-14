package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0010\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00012\u0006\u0010\u0003\u001a\u00020\u0004H\n¢\u0006\u0002\b\u0005"}, d2 = {"<anonymous>", "Lkotlin/coroutines/CoroutineContext;", "acc", "element", "Lkotlin/coroutines/CoroutineContext$Element;", "invoke"}, k = 3, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
/* renamed from: X.45, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass45 extends C4q implements AnonymousClass73<EN, C7P, EN> {
    public AnonymousClass45() {
        super(2);
    }

    @Override // kotlin.AnonymousClass73
    public final /* bridge */ /* synthetic */ EN A1F(EN en, C7P c7p) {
        EN en2 = en;
        C7P c7p2 = c7p;
        DA.A04(en2, c7p2);
        EN A1S = en2.A1S(c7p2.A13());
        C7O c7o = C7O.A00;
        if (A1S == c7o) {
            return c7p2;
        }
        C7Q c7q = C4v.A00;
        C7P A0q = A1S.A0q(c7q);
        if (A0q == null) {
            return new C7R(c7p2, A1S);
        }
        EN A1S2 = A1S.A1S(c7q);
        return A1S2 == c7o ? new C7R(A0q, c7p2) : new C7R(A0q, new C7R(c7p2, A1S2));
    }
}
