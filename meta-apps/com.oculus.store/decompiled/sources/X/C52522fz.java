package X;

/* renamed from: X.2fz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C52522fz implements C0KZ {
    public final int $t;
    public final Object A00;
    public final Object A01;
    public final Object A02;

    public C52522fz(Object obj, Object obj2, Object obj3, int i) {
        this.$t = i;
        this.A00 = obj3;
        this.A01 = obj;
        this.A02 = obj2;
    }

    @Override // X.C0KZ
    public final void accept(Object obj) {
        switch (this.$t) {
            case 0:
                C05700Nu c05700Nu = (C05700Nu) this.A00;
                ((C0O0) obj).onLoadCompleted(c05700Nu.A00, c05700Nu.A01, (C0H9) this.A01, (C05740Ny) this.A02);
                break;
            case 1:
                C05700Nu c05700Nu2 = (C05700Nu) this.A00;
                ((C0O0) obj).onLoadCanceled(c05700Nu2.A00, c05700Nu2.A01, (C0H9) this.A01, (C05740Ny) this.A02);
                break;
            case 2:
                C05700Nu c05700Nu3 = (C05700Nu) this.A00;
                ((C0O0) obj).onUpstreamDiscarded(c05700Nu3.A00, (C0PM) this.A01, (C05740Ny) this.A02);
                break;
            default:
                C05740Ny c05740Ny = (C05740Ny) this.A00;
                Object obj2 = this.A01;
                Object obj3 = this.A02;
                C0JB c0jb = C0JB.$redex_init_class;
                ((C0K4) obj).onManifestLoadCompleted(c05740Ny, obj2, obj3);
                break;
        }
    }
}
