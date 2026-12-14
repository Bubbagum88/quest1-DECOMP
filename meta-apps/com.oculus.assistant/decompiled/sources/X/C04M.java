package X;

/* renamed from: X.04M, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C04M extends C09C {
    public C04M(C0Gs c0Gs) {
        super(c0Gs);
        if (c0Gs != null && c0Gs.getContext() != C09N.A00) {
            throw AnonymousClass000.A09("Coroutines with restricted suspension must have EmptyCoroutineContext".toString());
        }
    }

    @Override // X.C0Gs
    public final C0Iu getContext() {
        return C09N.A00;
    }
}
