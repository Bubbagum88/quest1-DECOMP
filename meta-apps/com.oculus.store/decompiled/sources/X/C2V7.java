package X;

import java.nio.charset.Charset;

/* renamed from: X.2V7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2V7 {
    public static final C2VR A01 = new C2VR() { // from class: X.2VF
        @Override // X.C2VR
        public final boolean AC2(Class<?> clazz) {
            return false;
        }

        @Override // X.C2VR
        public final C2VC ACj(Class clazz) {
            throw AnonymousClass000.A0Y("This should never be called.");
        }
    };
    public final C2VR A00;

    public C2V7() {
        C2VR c2vr;
        C48692Ux c48692Ux = C48692Ux.A00;
        C48642Us c48642Us = C48642Us.A02;
        try {
            c2vr = (C2VR) Class.forName("com.google.crypto.tink.shaded.protobuf.DescriptorMessageInfoFactory").getDeclaredMethod("getInstance", new Class[0]).invoke(null, new Object[0]);
        } catch (Exception unused) {
            c2vr = A01;
        }
        C2V8 c2v8 = new C2V8();
        c2v8.A00 = new C2VR[]{c48692Ux, c2vr};
        Charset charset = AbstractC41661zF.A04;
        this.A00 = c2v8;
    }
}
