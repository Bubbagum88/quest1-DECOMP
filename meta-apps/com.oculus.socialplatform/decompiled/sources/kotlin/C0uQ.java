package kotlin;

import android.content.ContentResolver;
import android.net.Uri;
import androidx.annotation.NonNull;
import java.io.FileNotFoundException;
import java.io.IOException;

/* renamed from: X.0uQ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0uQ<T> implements InterfaceC01790Ic<T> {
    public T A00;
    public final ContentResolver A01;
    public final Uri A02;

    /* JADX WARN: Incorrect types in method signature: (Landroid/net/Uri;Landroid/content/ContentResolver;)TT; */
    public abstract Object A00(ContentResolver contentResolver, Uri uri) throws FileNotFoundException;

    public abstract void A01(T t) throws IOException;

    @Override // kotlin.InterfaceC01790Ic
    public final void cancel() {
    }

    @Override // kotlin.InterfaceC01790Ic
    public final void A1r() {
        T t = this.A00;
        if (t != null) {
            try {
                A01(t);
            } catch (IOException unused) {
            }
        }
    }

    /* JADX WARN: Type inference failed for: r0v2, types: [T, java.lang.Object] */
    @Override // kotlin.InterfaceC01790Ic
    public final void A5V(@NonNull C0Hw c0Hw, @NonNull InterfaceC01780Ib<? super T> interfaceC01780Ib) {
        try {
            ?? r0 = (T) A00(this.A01, this.A02);
            this.A00 = r0;
            interfaceC01780Ib.A68(r0);
        } catch (FileNotFoundException e) {
            interfaceC01780Ib.A6K(e);
        }
    }

    public C0uQ(ContentResolver contentResolver, Uri uri) {
        this.A01 = contentResolver;
        this.A02 = uri;
    }

    @Override // kotlin.InterfaceC01790Ic
    @NonNull
    public final C0IL A38() {
        return C0IL.LOCAL;
    }
}
