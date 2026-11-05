package kotlin;

import com.facebook.cache.common.CacheKey;
import com.facebook.common.references.CloseableReference;
import com.facebook.imagepipeline.image.CloseableImage;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2G5, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2G5 implements C1u8<CloseableReference<CloseableImage>> {
    public final C2FW<CacheKey, CloseableImage> A00;
    public final C2HS A01;
    public final C1u8<CloseableReference<CloseableImage>> A02;

    /* JADX WARN: Incorrect types in method signature: (LX/2FW<Lcom/facebook/cache/common/CacheKey;Lcom/facebook/imagepipeline/image/CloseableImage;>;Lcom/facebook/imagepipeline/cache/CacheKeyFactory;LX/1u8<Lcom/facebook/common/references/CloseableReference<Lcom/facebook/imagepipeline/image/CloseableImage;>;>;)V */
    public C2G5(C2HS c2hs, C2FW c2fw, C1u8 c1u8) {
        this.A00 = c2fw;
        this.A01 = c2hs;
        this.A02 = c1u8;
    }
}
