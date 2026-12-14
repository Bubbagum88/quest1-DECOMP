package kotlin;

import java.io.IOException;
import java.util.zip.ZipFile;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class Au extends C6h {

    @Nullable
    public Aw[] A00;
    public final ZipFile A01;
    public final C5t A02;
    public final /* synthetic */ C4X A03;

    public Au(C4X c4x, C5t c5t) throws IOException {
        this.A03 = c4x;
        this.A01 = new ZipFile(c4x.A00);
        this.A02 = c5t;
    }

    @Override // kotlin.C6h
    public final C6e A01() throws IOException {
        return new Av(this);
    }

    /* JADX WARN: Code restructure failed: missing block: B:52:0x00db, code lost:
    
        if (r2.length() != r9.getSize()) goto L29;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.Aw[] A02() {
        /*
            Method dump skipped, instructions count: 250
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.Au.A02():X.Aw[]");
    }

    @Override // kotlin.C6h, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A01.close();
    }

    @Override // kotlin.C6h
    public final AnonymousClass69 A00() throws IOException {
        return new AnonymousClass69(A02());
    }
}
