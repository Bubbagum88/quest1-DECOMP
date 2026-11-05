package kotlin;

import android.content.ContentResolver;
import com.facebook.imagepipeline.image.EncodedImage;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.Executor;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2Go, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10982Go implements C2Fn<EncodedImage> {
    public final C2FS A00;
    public final ContentResolver A01;
    public final Executor A02;

    public C10982Go(ContentResolver contentResolver, C2FS c2fs, Executor executor) {
        this.A02 = executor;
        this.A00 = c2fs;
        this.A01 = contentResolver;
    }
}
