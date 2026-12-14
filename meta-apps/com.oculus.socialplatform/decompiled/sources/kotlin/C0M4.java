package kotlin;

import androidx.annotation.NonNull;
import com.bumptech.glide.load.resource.SimpleResource;
import java.io.File;

/* renamed from: X.0M4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0M4 extends SimpleResource<File> implements C0JH {
    public final T A00;

    @Override // kotlin.C0JH
    public final void A7j() {
    }

    @Override // kotlin.C0JH
    public final int getSize() {
        return 1;
    }

    @Override // kotlin.C0JH
    @NonNull
    public final Class<T> A4C() {
        return this.A00.getClass();
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C0M4(File file) {
        C0LR.A01(file);
        this.A00 = file;
    }

    @Override // kotlin.C0JH
    @NonNull
    public final T get() {
        return this.A00;
    }
}
