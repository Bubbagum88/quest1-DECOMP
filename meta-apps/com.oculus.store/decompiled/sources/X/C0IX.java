package X;

import java.io.File;

/* renamed from: X.0IX, reason: invalid class name */
/* loaded from: classes.dex */
public class C0IX implements Comparable<C0IX> {
    public int A00;
    public long A01;
    public final long A02;
    public final long A03;
    public final long A04;
    public final File A05;
    public final String A06;
    public final boolean A07;
    public volatile long A08;

    public C0IX(File file, String str, long j, long j2, long j3) {
        this.A06 = str;
        this.A04 = j;
        this.A03 = j2;
        this.A07 = AnonymousClass000.A1V(file);
        this.A05 = file;
        this.A02 = j3;
    }

    @Override // java.lang.Comparable
    /* renamed from: A04, reason: merged with bridge method [inline-methods] */
    public final int compareTo(C0IX c0ix) {
        String str = this.A06;
        String str2 = c0ix.A06;
        if (!str.equals(str2)) {
            return str.compareTo(str2);
        }
        long j = this.A04 - c0ix.A04;
        if (j == 0) {
            return 0;
        }
        return j < 0 ? -1 : 1;
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("CacheSpan{");
        sbA0o.append(this.A06);
        sbA0o.append(" lat:");
        sbA0o.append(this.A02);
        sbA0o.append(" pos: ");
        sbA0o.append(this.A04);
        sbA0o.append(" size: ");
        sbA0o.append(this.A03);
        return AnonymousClass002.A0q(sbA0o);
    }

    public C0IX(File file, String str, long j, long j2, long j3, boolean z) {
        this.A06 = str;
        this.A04 = j;
        this.A03 = j2;
        this.A07 = z;
        this.A05 = file;
        this.A02 = j3;
        this.A01 = -1L;
        this.A08 = -1L;
    }
}
