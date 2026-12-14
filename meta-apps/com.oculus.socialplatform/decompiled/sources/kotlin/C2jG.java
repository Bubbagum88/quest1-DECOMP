package kotlin;

import com.facebook.imagepipeline.cache.AnimationFrames;
import java.util.concurrent.TimeUnit;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000<\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010$\n\u0000\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u001e\u0010\n\u001a\n\u0012\u0004\u0012\u00020\f\u0018\u00010\u000b2\u0006\u0010\r\u001a\u00020\u00072\u0006\u0010\u000e\u001a\u00020\u0003J\u000e\u0010\u000f\u001a\u00020\u00032\u0006\u0010\r\u001a\u00020\u0007J\u000e\u0010\u0010\u001a\u00020\u00112\u0006\u0010\r\u001a\u00020\u0007J(\u0010\u0012\u001a\u00020\u00112\u0006\u0010\r\u001a\u00020\u00072\u0018\u0010\u0013\u001a\u0014\u0012\u0004\u0012\u00020\u0003\u0012\n\u0012\b\u0012\u0004\u0012\u00020\f0\u000b0\u0014R\u001a\u0010\u0005\u001a\u000e\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\b0\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0015"}, d2 = {"Lcom/facebook/imagepipeline/cache/AnimatedCache;", "", "memoryMegaBytes", "", "(I)V", "lruCache", "Lcom/facebook/imagepipeline/cache/LruCountingMemoryCache;", "", "Lcom/facebook/imagepipeline/cache/AnimationFrames;", "sizeBytes", "getAnimationFrame", "Lcom/facebook/common/references/CloseableReference;", "Landroid/graphics/Bitmap;", "key", "frameIndex", "getSize", "removeAnimation", "", "saveAnimation", "newFrames", "", "fbandroid.libraries.fresco.imagepipeline-base.src.main.java.com.facebook.imagepipeline.cache.cache"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2jG, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2jG {
    public final int A00;

    @NotNull
    public final C2jM<String, AnimationFrames> A01;

    public C2jG(int i) {
        this.A00 = i * 1048576;
        C2j8 c2j8 = new C2j8() { // from class: X.2jF
            @Override // kotlin.C2j8
            public final /* bridge */ /* synthetic */ int A4M(Object obj) {
                throw AnonymousClass001.A0O("getSizeBytes");
            }
        };
        this.A01 = new C2jM<>(new C0Nr() { // from class: X.2jI
            @Override // kotlin.C0Nr
            public final /* bridge */ /* synthetic */ Object get() {
                int i2 = C2jG.this.A00;
                double d = i2;
                return new C2jL(i2, 2000, (int) (d * 0.5d), 1000, (int) (d * 0.1d), TimeUnit.SECONDS.toMillis(5L));
            }
        }, new C2jT() { // from class: X.2jH
        }, c2j8);
    }
}
