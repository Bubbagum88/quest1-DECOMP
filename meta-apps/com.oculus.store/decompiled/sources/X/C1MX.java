package X;

import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.IOException;

/* renamed from: X.1MX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1MX {
    public long A00;
    public C26241Mv A01;
    public boolean A02;
    public final String A03;
    public final long[] A04;
    public final File[] A05;
    public final File[] A06;
    public final /* synthetic */ C1MD A07;

    public C1MX(String str, C1MD c1md) {
        this.A07 = c1md;
        this.A03 = str;
        int i = c1md.A0B;
        this.A04 = new long[i];
        this.A05 = new File[i];
        this.A06 = new File[i];
        StringBuilder sb = new StringBuilder(str);
        sb.append('.');
        int length = sb.length();
        for (int i2 = 0; i2 < i; i2++) {
            sb.append(i2);
            File[] fileArr = this.A05;
            File file = c1md.A0C;
            fileArr[i2] = new File(file, sb.toString());
            sb.append(".tmp");
            this.A06[i2] = new File(file, sb.toString());
            sb.setLength(length);
        }
    }

    public final C26431No A00() throws IOException {
        C1MD c1md = this.A07;
        if (!Thread.holdsLock(c1md)) {
            throw new AssertionError();
        }
        int i = c1md.A0B;
        C1L4[] c1l4Arr = new C1L4[i];
        long[] jArr = (long[]) this.A04.clone();
        for (int i2 = 0; i2 < i; i2++) {
            try {
                File file = this.A05[i2];
                C12060fs.A0P(file, 0);
                c1l4Arr[i2] = new C26101Mh(new FileInputStream(file), C1N0.A03);
            } catch (FileNotFoundException unused) {
                for (int i3 = 0; i3 < i; i3++) {
                    C1L4 c1l4 = c1l4Arr[i3];
                    if (c1l4 != null) {
                        AbstractC25731Ku.A0B(c1l4);
                    }
                }
                try {
                    c1md.A08(this);
                    return null;
                } catch (IOException unused2) {
                    return null;
                }
            }
        }
        return new C26431No(this.A03, c1md, jArr, c1l4Arr, this.A00);
    }
}
