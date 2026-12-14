package kotlin;

import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import androidx.annotation.Nullable;
import com.bumptech.glide.load.ImageHeaderParser$ImageType;
import java.io.IOException;

/* renamed from: X.0KD, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0KD {
    @Nullable
    Bitmap A2E(BitmapFactory.Options options) throws IOException;

    int A3W() throws IOException;

    ImageHeaderParser$ImageType A3X() throws IOException;

    void A9L();
}
