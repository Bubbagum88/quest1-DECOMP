package X;

import java.io.File;
import java.util.Iterator;

/* renamed from: X.0hv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C13070hv implements C0M1<File> {
    public final File A00;

    public C13070hv(File file) {
        this.A00 = file;
    }

    @Override // X.C0M1
    public final Iterator<File> iterator() {
        return new C13060hu(this);
    }
}
