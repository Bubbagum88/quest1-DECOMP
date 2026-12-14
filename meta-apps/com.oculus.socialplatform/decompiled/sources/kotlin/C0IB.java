package kotlin;

import java.io.File;

/* renamed from: X.0IB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0IB {
    public long A00;
    public C0IA A01;
    public boolean A02;
    public File[] A03;
    public File[] A04;
    public final String A05;
    public final long[] A06;
    public final /* synthetic */ C0ID A07;

    public C0IB(C0ID c0id, String str) {
        this.A07 = c0id;
        this.A05 = str;
        int i = c0id.A06;
        this.A06 = new long[i];
        this.A03 = new File[i];
        this.A04 = new File[i];
        StringBuilder A0j = AnonymousClass001.A0j(str);
        A0j.append('.');
        int length = A0j.length();
        for (int i2 = 0; i2 < i; i2 = 1) {
            A0j.append(i2);
            File[] fileArr = this.A03;
            File file = c0id.A07;
            fileArr[i2] = AnonymousClass002.A01(file, A0j.toString());
            A0j.append(".tmp");
            this.A04[i2] = AnonymousClass002.A01(file, A0j.toString());
            A0j.setLength(length);
        }
    }
}
