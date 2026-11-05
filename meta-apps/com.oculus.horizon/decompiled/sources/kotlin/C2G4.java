package kotlin;

import com.facebook.imagepipeline.image.EncodedImage;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.Executor;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2G4, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2G4 implements C1u8<EncodedImage> {
    public final C2FS A00;
    public final Executor A01;
    public final C1u8<EncodedImage> A02;
    public final InterfaceC11202Hu A03;

    public C2G4(C2FS c2fs, C1u8 c1u8, InterfaceC11202Hu interfaceC11202Hu, Executor executor) {
        this.A01 = executor;
        this.A00 = c2fs;
        this.A02 = c1u8;
        this.A03 = interfaceC11202Hu;
    }
}
