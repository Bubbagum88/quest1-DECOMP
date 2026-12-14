package kotlin;

import android.content.res.AssetManager;
import androidx.annotation.NonNull;
import java.io.IOException;

/* renamed from: X.0uX, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0uX<T> implements InterfaceC01790Ic<T> {
    public T A00;
    public final AssetManager A01;
    public final String A02;

    public abstract T A00(AssetManager assetManager, String str) throws IOException;

    public abstract void A01(T t) throws IOException;

    @Override // kotlin.InterfaceC01790Ic
    public final void cancel() {
    }

    @Override // kotlin.InterfaceC01790Ic
    public final void A1r() {
        T t = this.A00;
        if (t == null) {
            return;
        }
        try {
            A01(t);
        } catch (IOException unused) {
        }
    }

    @Override // kotlin.InterfaceC01790Ic
    public final void A5V(@NonNull C0Hw c0Hw, @NonNull InterfaceC01780Ib<? super T> interfaceC01780Ib) {
        try {
            T A00 = A00(this.A01, this.A02);
            this.A00 = A00;
            interfaceC01780Ib.A68(A00);
        } catch (IOException e) {
            interfaceC01780Ib.A6K(e);
        }
    }

    public C0uX(AssetManager assetManager, String str) {
        this.A01 = assetManager;
        this.A02 = str;
    }

    @Override // kotlin.InterfaceC01790Ic
    @NonNull
    public final C0IL A38() {
        return C0IL.LOCAL;
    }
}
