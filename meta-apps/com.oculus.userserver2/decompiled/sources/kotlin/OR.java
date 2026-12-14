package kotlin;

/* loaded from: classes.dex */
public class OR extends ThreadLocal<C0116Oi> {
    public final /* synthetic */ AnonymousClass47 A00;

    public OR(AnonymousClass47 anonymousClass47) {
        this.A00 = anonymousClass47;
    }

    @Override // java.lang.ThreadLocal
    public final /* bridge */ /* synthetic */ C0116Oi initialValue() {
        return new C0116Oi(this.A00.A01);
    }
}
