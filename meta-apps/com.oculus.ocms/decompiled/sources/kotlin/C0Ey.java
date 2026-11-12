package kotlin;

import java.io.File;
import java.io.IOException;

/* renamed from: X.0Ey, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Ey extends C0UD {
    public final File A00;
    public final /* synthetic */ C05t A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0Ey(C05t c05t, C09F c09f) throws IOException {
        super(c05t, c09f);
        this.A01 = c05t;
        this.A00 = new File(c05t.A04.getApplicationInfo().nativeLibraryDir);
    }
}
