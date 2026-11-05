package kotlin;

import android.content.ContentResolver;
import android.graphics.Rect;
import com.facebook.imagepipeline.image.EncodedImage;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.Executor;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2Ge, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10902Ge extends AbstractC11022Gs implements C2Fn<EncodedImage> {
    public final ContentResolver A00;
    public static final Rect A02 = new Rect(0, 0, 512, 384);
    public static final Rect A01 = new Rect(0, 0, 96, 96);

    public C10902Ge(ContentResolver contentResolver, C2FS c2fs, Executor executor) {
        super(c2fs, executor);
        this.A00 = contentResolver;
    }
}
