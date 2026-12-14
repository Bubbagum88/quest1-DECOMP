package X;

/* renamed from: X.1Dz, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1Dz implements C1ES, Cloneable {
    public final /* bridge */ /* synthetic */ void A02(C1EM c1em) {
        if (!A2o().getClass().isInstance(c1em)) {
            throw AnonymousClass000.A0E("mergeFrom(MessageLite) can only merge messages of the same type.");
        }
        C1E1 A00 = C1E2.A00((C1E2) this);
        C06910gm.A0V(A00).A4y(A00, (C1E1) ((C1E3) c1em));
    }

    public /* bridge */ /* synthetic */ Object clone() {
        throw null;
    }
}
