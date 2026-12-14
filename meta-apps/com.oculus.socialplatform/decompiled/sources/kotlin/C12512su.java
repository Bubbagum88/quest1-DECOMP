package kotlin;

import android.annotation.TargetApi;
import android.graphics.Bitmap;
import com.facebook.soloader.DoNotOptimize;
import kotlin.Metadata;
import org.jetbrains.annotations.Nullable;

@DoNotOptimize
@Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\b\u0001\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u0012\u0010\u0003\u001a\u00020\u00042\b\u0010\u0005\u001a\u0004\u0018\u00010\u0006H\u0007¨\u0006\u0007"}, d2 = {"Lcom/facebook/imagepipeline/platform/PreverificationHelper;", "", "()V", "shouldUseHardwareBitmapConfig", "", "config", "Landroid/graphics/Bitmap$Config;", "fbandroid.libraries.fresco.imagepipeline.src.main.java.com.facebook.imagepipeline.imagepipelineWithoutMemoryTypes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2su, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12512su {
    @DoNotOptimize
    @TargetApi(26)
    public static final boolean A00(@Nullable Bitmap.Config config) {
        return config == Bitmap.Config.HARDWARE;
    }
}
