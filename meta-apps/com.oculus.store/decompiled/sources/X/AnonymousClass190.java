package X;

import java.io.File;
import java.io.FileFilter;
import java.util.Comparator;

/* renamed from: X.190, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass190 extends AnonymousClass191 {
    public FileFilter A00;
    public Comparator<File> A01;
    public final boolean A02;

    public AnonymousClass190(File file, boolean z) {
        super(file);
        this.A02 = z;
        this.A01 = z ? C237718z.A04 : C237718z.A05;
    }
}
