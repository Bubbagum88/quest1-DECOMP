package kotlin;

import android.graphics.Bitmap;
import android.graphics.ColorSpace;
import android.graphics.Rect;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\bf\u0018\u00002\u00020\u0001J(\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u00032\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b2\b\u0010\t\u001a\u0004\u0018\u00010\nH&J2\u0010\u000b\u001a\b\u0012\u0004\u0012\u00020\u00040\u00032\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b2\b\u0010\t\u001a\u0004\u0018\u00010\n2\b\u0010\f\u001a\u0004\u0018\u00010\rH&J0\u0010\u000e\u001a\b\u0012\u0004\u0012\u00020\u00040\u00032\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b2\b\u0010\t\u001a\u0004\u0018\u00010\n2\u0006\u0010\u000f\u001a\u00020\u0010H&J:\u0010\u0011\u001a\b\u0012\u0004\u0012\u00020\u00040\u00032\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b2\b\u0010\t\u001a\u0004\u0018\u00010\n2\u0006\u0010\u000f\u001a\u00020\u00102\b\u0010\f\u001a\u0004\u0018\u00010\rH&¨\u0006\u0012"}, d2 = {"Lcom/facebook/imagepipeline/platform/PlatformDecoder;", "", "decodeFromEncodedImage", "Lcom/facebook/common/references/CloseableReference;", "Landroid/graphics/Bitmap;", "encodedImage", "Lcom/facebook/imagepipeline/image/EncodedImage;", "bitmapConfig", "Landroid/graphics/Bitmap$Config;", "regionToDecode", "Landroid/graphics/Rect;", "decodeFromEncodedImageWithColorSpace", "colorSpace", "Landroid/graphics/ColorSpace;", "decodeJPEGFromEncodedImage", "length", "", "decodeJPEGFromEncodedImageWithColorSpace", "fbandroid.libraries.fresco.imagepipeline.src.main.java.com.facebook.imagepipeline.imagepipelineWithoutMemoryTypes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2sk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public interface InterfaceC12422sk {
    @NotNull
    C2h2<Bitmap> decodeFromEncodedImageWithColorSpace(@NotNull C12342sa c12342sa, @NotNull Bitmap.Config config, @Nullable Rect rect, @Nullable ColorSpace colorSpace);

    @NotNull
    C2h2<Bitmap> decodeJPEGFromEncodedImageWithColorSpace(@NotNull C12342sa c12342sa, @NotNull Bitmap.Config config, @Nullable Rect rect, int i, @Nullable ColorSpace colorSpace);
}
