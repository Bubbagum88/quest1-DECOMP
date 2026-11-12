package X;

import java.io.File;
import java.io.FileOutputStream;

/* renamed from: X.17Q, reason: invalid class name */
/* loaded from: classes.dex */
public final class C17Q extends C17B {
    public final File A00;
    public final FileOutputStream A01;
    public final /* synthetic */ AnonymousClass174 A02;

    public C17Q(C17G c17g, AnonymousClass174 anonymousClass174, File file) {
        FileOutputStream fileOutputStream = new FileOutputStream(file);
        this.A02 = anonymousClass174;
        super(c17g, anonymousClass174, fileOutputStream);
        this.A00 = file;
        this.A01 = fileOutputStream;
    }
}
