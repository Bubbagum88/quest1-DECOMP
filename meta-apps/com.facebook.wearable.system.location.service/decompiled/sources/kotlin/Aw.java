package kotlin;

import java.util.zip.ZipEntry;

/* loaded from: classes.dex */
public final class Aw extends C5w implements Comparable {
    public final int A00;
    public final ZipEntry A01;

    @Override // java.lang.Comparable
    public final int compareTo(Object obj) {
        return super.A01.compareTo(((C5w) obj).A01);
    }

    public Aw(String str, ZipEntry zipEntry, int i) {
        super(str, String.format("pseudo-zip-hash-1-%s-%s-%s-%s", zipEntry.getName(), Long.valueOf(zipEntry.getSize()), Long.valueOf(zipEntry.getCompressedSize()), Long.valueOf(zipEntry.getCrc())));
        this.A01 = zipEntry;
        this.A00 = i;
    }
}
