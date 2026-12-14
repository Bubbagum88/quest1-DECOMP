package kotlin;

import androidx.annotation.NonNull;
import com.bumptech.glide.load.ImageHeaderParser$ImageType;
import java.io.IOException;
import java.io.InputStream;
import java.nio.ByteBuffer;

/* renamed from: X.0IR, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0IR {
    int A3y(@NonNull C06100tr c06100tr, @NonNull InputStream inputStream) throws IOException;

    @NonNull
    ImageHeaderParser$ImageType A4Z(@NonNull InputStream inputStream) throws IOException;

    @NonNull
    ImageHeaderParser$ImageType A4a(@NonNull ByteBuffer byteBuffer) throws IOException;
}
