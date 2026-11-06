package X;

import java.nio.charset.Charset;

/* renamed from: X.2VA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2VA {
    public static final C2VQ A01 = new C2VQ() { // from class: X.2VE
        @Override // X.C2VQ
        public final boolean AC2(Class<?> clazz) {
            return false;
        }

        @Override // X.C2VQ
        public final C2V6 ACk(Class clazz) {
            throw AnonymousClass000.A0Y("This should never be called.");
        }
    };
    public final C2VQ A00;

    public C2VA() {
        C2VQ c2vq;
        C48702Uy c48702Uy = C48702Uy.A00;
        try {
            c2vq = (C2VQ) Class.forName("com.google.repack.protobuf.DescriptorMessageInfoFactory").getDeclaredMethod("getInstance", new Class[0]).invoke(null, new Object[0]);
        } catch (Exception unused) {
            c2vq = A01;
        }
        C2V9 c2v9 = new C2V9();
        c2v9.A00 = new C2VQ[]{c48702Uy, c2vq};
        Charset charset = AbstractC41651zE.A04;
        this.A00 = c2v9;
    }
}
