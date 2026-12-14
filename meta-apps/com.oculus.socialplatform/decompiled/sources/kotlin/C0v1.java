package kotlin;

import androidx.annotation.NonNull;
import androidx.loader.app.LoaderManagerImpl;
import java.io.FileDescriptor;
import java.io.PrintWriter;

/* renamed from: X.0v1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0v1 extends AbstractC01550Ev {

    @NonNull
    public final C0v2 A00;

    @NonNull
    public final C0EY A01;

    @Override // kotlin.AbstractC01550Ev
    @java.lang.Deprecated
    public final void A00(String str, FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
        C002403e<LoaderManagerImpl.LoaderInfo> c002403e = this.A00.A00;
        if (c002403e.A00 > 0) {
            printWriter.print(str);
            printWriter.println("Loaders:");
            if (0 < c002403e.A00) {
                printWriter.print(str);
                printWriter.print("  #");
                printWriter.print(c002403e.A01[0]);
                printWriter.print(": ");
                throw AnonymousClass001.A0O("toString");
            }
        }
    }

    @NonNull
    public final String toString() {
        StringBuilder A06 = AnonymousClass002.A06(128);
        AnonymousClass001.A1D(this, "LoaderManager{", A06);
        A06.append(" in ");
        Class<?> cls = this.A01.getClass();
        A06.append(cls.getSimpleName());
        AnonymousClass001.A1D(cls, "{", A06);
        return AnonymousClass001.A0Z("}}", A06);
    }

    public C0v1(@NonNull C0EY c0ey, @NonNull C0Eq c0Eq) {
        this.A01 = c0ey;
        this.A00 = (C0v2) new C01530Ep(c0Eq, C0v2.A01).get(C0v2.class);
    }
}
