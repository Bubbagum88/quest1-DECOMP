package kotlin;

import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import androidx.annotation.Nullable;
import com.bumptech.glide.load.ImageHeaderParser$ImageType;
import java.io.IOException;
import java.io.InputStream;
import java.util.List;

/* renamed from: X.0sM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0sM implements C0KD {
    public final C0uR A00;
    public final C06100tr A01;
    public final List<C0IR> A02;

    @Override // kotlin.C0KD
    @Nullable
    public final Bitmap A2E(BitmapFactory.Options options) throws IOException {
        C0KF c0kf = this.A00.A00;
        c0kf.reset();
        return BitmapFactory.decodeStream(c0kf, null, options);
    }

    @Override // kotlin.C0KD
    public final int A3W() throws IOException {
        List<C0IR> list = this.A02;
        C0KF c0kf = this.A00.A00;
        c0kf.reset();
        return C0IU.A00(this.A01, c0kf, list);
    }

    @Override // kotlin.C0KD
    public final ImageHeaderParser$ImageType A3X() throws IOException {
        List<C0IR> list = this.A02;
        C0KF c0kf = this.A00.A00;
        c0kf.reset();
        C06100tr c06100tr = this.A01;
        if (!c0kf.markSupported()) {
            c0kf = new C0KF(c06100tr, c0kf);
        }
        c0kf.mark(5242880);
        return C0IU.A01(new C06220ug(c0kf), list);
    }

    @Override // kotlin.C0KD
    public final void A9L() {
        C0KF c0kf = this.A00.A00;
        synchronized (c0kf) {
            c0kf.A00 = c0kf.A05.length;
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/io/InputStream;Ljava/util/List<LX/0IR;>;Lcom/bumptech/glide/load/engine/bitmap_recycle/ArrayPool;)V */
    public C0sM(C06100tr c06100tr, InputStream inputStream, List list) {
        C0LR.A01(c06100tr);
        this.A01 = c06100tr;
        C0LR.A01(list);
        this.A02 = list;
        this.A00 = new C0uR(c06100tr, inputStream);
    }
}
