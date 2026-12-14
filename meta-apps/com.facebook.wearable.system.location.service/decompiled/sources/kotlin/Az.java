package kotlin;

import java.io.FileInputStream;
import java.io.IOException;

/* loaded from: classes.dex */
public final class Az extends C6e {
    public int A00;
    public final /* synthetic */ C0124Ay A01;

    public Az(C0124Ay c0124Ay) {
        this.A01 = c0124Ay;
    }

    @Override // kotlin.C6e
    public final C6G A00() throws IOException {
        C0123Ax[] c0123AxArr = this.A01.A00;
        int i = this.A00;
        this.A00 = i + 1;
        C0123Ax c0123Ax = c0123AxArr[i];
        FileInputStream fileInputStream = new FileInputStream(c0123Ax.A00);
        try {
            return new C0121Ar(c0123Ax, fileInputStream);
        } catch (Throwable th) {
            fileInputStream.close();
            throw th;
        }
    }

    @Override // kotlin.C6e
    public final boolean A01() {
        return this.A00 < this.A01.A00.length;
    }
}
