package X;

import java.io.File;
import java.util.UUID;

/* renamed from: X.0i0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C13120i0 {
    public InterfaceC17130qB A00;
    public final C21220yL A01;
    public final File A02;
    public final File A03;
    public final String A04;
    public final InterfaceC11790fN A05;

    public C13120i0(C21220yL c21220yL, File file) {
        this.A01 = c21220yL;
        this.A02 = file;
        String string = UUID.randomUUID().toString();
        this.A04 = string;
        this.A03 = new File(file, string);
        this.A05 = AbstractC11960fg.A01(new C13130i1(null));
    }
}
