package kotlin;

/* renamed from: X.0LF, reason: invalid class name */
/* loaded from: classes.dex */
public class C0LF implements InterfaceC03700hR {
    public final /* synthetic */ AbstractC03710hS A00;
    public final /* synthetic */ Class A01;

    public C0LF(AbstractC03710hS abstractC03710hS, Class cls) {
        this.A01 = cls;
        this.A00 = abstractC03710hS;
    }

    @Override // kotlin.InterfaceC03700hR
    public final <T> AbstractC03710hS<T> A1p(C03760hc c03760hc, C03460gr<T> c03460gr) {
        if (c03460gr.rawType == this.A01) {
            return this.A00;
        }
        return null;
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Factory[type=");
        AnonymousClass000.A0r(this.A01, sbA0Y);
        sbA0Y.append(",adapter=");
        sbA0Y.append(this.A00);
        return AnonymousClass000.A0Q("]", sbA0Y);
    }
}
