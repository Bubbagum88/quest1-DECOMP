package kotlin;

import com.facebook.imagepipeline.image.EncodedImage;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.Executor;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2Gs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11022Gs implements C1u8<EncodedImage> {
    public final C2FS A00;
    public final Executor A01;

    public AbstractC11022Gs(C2FS c2fs, Executor executor) {
        this.A01 = executor;
        this.A00 = c2fs;
    }
}
