package X;

import java.util.zip.ZipEntry;

/* renamed from: X.0Mc, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Mc extends C05540dI implements Comparable {
    public final int A00;
    public final ZipEntry A01;

    @Override // java.lang.Comparable
    public final int compareTo(Object obj) {
        return super.A01.compareTo(((C05540dI) obj).A01);
    }

    public C0Mc(String str, ZipEntry zipEntry, int i) {
        super(str, String.format("pseudo-zip-hash-1-%s-%s-%s-%s", zipEntry.getName(), Long.valueOf(zipEntry.getSize()), Long.valueOf(zipEntry.getCompressedSize()), Long.valueOf(zipEntry.getCrc())));
        this.A01 = zipEntry;
        this.A00 = i;
    }
}
