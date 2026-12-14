package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.bumptech.glide.load.ImageHeaderParser$ImageType;
import java.io.IOException;
import java.io.InputStream;
import java.util.List;

/* renamed from: X.0IU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0IU {
    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<LX/0IR;>;Ljava/io/InputStream;Lcom/bumptech/glide/load/engine/bitmap_recycle/ArrayPool;)I */
    public static int A00(@NonNull final C06100tr c06100tr, @Nullable final InputStream inputStream, @NonNull List list) throws IOException {
        if (inputStream != null) {
            if (!inputStream.markSupported()) {
                inputStream = new C0KF(c06100tr, inputStream);
            }
            inputStream.mark(5242880);
            C0IS c0is = new C0IS() { // from class: X.0ud
                @Override // kotlin.C0IS
                public final int A3x(C0IR c0ir) throws IOException {
                    try {
                        InputStream inputStream2 = inputStream;
                        int A3y = c0ir.A3y(c06100tr, inputStream2);
                        inputStream2.reset();
                        return A3y;
                    } catch (Throwable th) {
                        inputStream.reset();
                        throw th;
                    }
                }
            };
            int size = list.size();
            for (int i = 0; i < size; i++) {
                int A3x = c0is.A3x((C0IR) list.get(i));
                if (A3x != -1) {
                    return A3x;
                }
            }
        }
        return -1;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<LX/0IR;>;LX/0IT;)Lcom/bumptech/glide/load/ImageHeaderParser$ImageType; */
    @NonNull
    public static ImageHeaderParser$ImageType A01(@NonNull C0IT c0it, List list) throws IOException {
        int size = list.size();
        for (int i = 0; i < size; i++) {
            ImageHeaderParser$ImageType A4Y = c0it.A4Y((C0IR) list.get(i));
            if (A4Y != ImageHeaderParser$ImageType.UNKNOWN) {
                return A4Y;
            }
        }
        return ImageHeaderParser$ImageType.UNKNOWN;
    }
}
