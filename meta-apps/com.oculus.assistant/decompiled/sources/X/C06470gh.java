package X;

/* renamed from: X.0gh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final /* synthetic */ class C06470gh {
    public static /* synthetic */ C0hF A00(C0Iu c0Iu, C08Z c08z, C0TI c0ti, int i) {
        if ((i & 1) != 0) {
            c0Iu = C09N.A00;
        }
        EnumC06030fi enumC06030fi = (i & 2) != 0 ? EnumC06030fi.DEFAULT : null;
        C0Iu A01 = C06040fj.A01(c0Iu, c0ti);
        AbstractC07430jz c06720hc = enumC06030fi.isLazy() ? new C06720hc(A01, c08z) : new C0iT(A01, true);
        enumC06030fi.invoke(c08z, c06720hc, c06720hc);
        return c06720hc;
    }
}
