package kotlin;

import java.io.File;
import java.io.IOException;

/* renamed from: X.5u, reason: invalid class name */
/* loaded from: classes.dex */
public class C5u extends Au {
    public final File A00;
    public final /* synthetic */ C00243l A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C5u(C00243l c00243l, C4X c4x) throws IOException {
        super(c00243l, c4x);
        this.A01 = c00243l;
        this.A00 = new File(c00243l.A04.getApplicationInfo().nativeLibraryDir);
    }
}
