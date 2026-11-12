package X;

import java.security.GeneralSecurityException;

/* renamed from: X.2Wf, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2Wf {
    public final EnumC48952Wl A00;
    public final InterfaceC48822Vl<? extends InterfaceC41771zQ> A01;
    public final Class<P> A02;
    public final String A03;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/lang/Class<TP;>;LX/2Wl;LX/2Vl<+LX/1zQ;>;)V */
    public C2Wf(EnumC48952Wl typeUrl, InterfaceC48822Vl primitiveClass, Class keyMaterialType, String protobufKeyParser) {
        this.A01 = primitiveClass;
        this.A03 = protobufKeyParser;
        this.A02 = keyMaterialType;
        this.A00 = typeUrl;
    }

    /* JADX WARN: Type inference failed for: r0v6, types: [P, java.lang.Object] */
    public final P A00(AbstractC41601z9 serializedKey) throws GeneralSecurityException {
        C2XR c2xrA00 = C2XW.A01.A00(C48992Wp.A00(this.A00, EnumC48962Wm.RAW, serializedKey, null, this.A03));
        C2X4 c2x4 = C2X4.A01;
        return c2x4.A00.get().A00(c2xrA00, this.A02);
    }
}
