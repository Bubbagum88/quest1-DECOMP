package kotlin;

import java.io.IOException;
import java.io.InputStream;

/* loaded from: classes.dex */
public final class Av extends C6e {
    public int A00;
    public final /* synthetic */ Au A01;

    public Av(Au au) {
        this.A01 = au;
    }

    @Override // kotlin.C6e
    public final C6G A00() throws IOException {
        Au au = this.A01;
        au.A02();
        Aw[] awArr = au.A00;
        int i = this.A00;
        this.A00 = i + 1;
        Aw aw = awArr[i];
        InputStream inputStream = au.A01.getInputStream(aw.A01);
        try {
            return new C0121Ar(aw, inputStream);
        } catch (Throwable th) {
            if (inputStream != null) {
                inputStream.close();
            }
            throw th;
        }
    }

    @Override // kotlin.C6e
    public final boolean A01() {
        Au au = this.A01;
        au.A02();
        return this.A00 < au.A00.length;
    }
}
