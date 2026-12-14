package kotlin;

import com.bumptech.glide.load.ImageHeaderParser$ImageType;
import java.io.IOException;
import java.io.InputStream;

/* renamed from: X.0ug, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C06220ug implements C0IT {
    public final /* synthetic */ InputStream A00;

    public C06220ug(InputStream inputStream) {
        this.A00 = inputStream;
    }

    @Override // kotlin.C0IT
    public final ImageHeaderParser$ImageType A4Y(C0IR c0ir) throws IOException {
        try {
            InputStream inputStream = this.A00;
            ImageHeaderParser$ImageType A4Z = c0ir.A4Z(inputStream);
            inputStream.reset();
            return A4Z;
        } catch (Throwable th) {
            this.A00.reset();
            throw th;
        }
    }
}
