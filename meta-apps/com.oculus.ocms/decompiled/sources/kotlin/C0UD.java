package kotlin;

import java.io.IOException;
import java.io.InputStream;
import java.util.zip.ZipFile;
import javax.annotation.Nullable;

/* renamed from: X.0UD, reason: invalid class name */
/* loaded from: classes.dex */
public class C0UD extends C0AT {

    @Nullable
    public C0UF[] A00;
    public final ZipFile A01;
    public final C0Ex A02;
    public final /* synthetic */ C09F A03;

    public C0UD(C09F c09f, C0Ex c0Ex) throws IOException {
        this.A03 = c09f;
        this.A01 = new ZipFile(c09f.A00);
        this.A02 = c0Ex;
    }

    @Override // kotlin.C0AT
    public final C0AU A01() throws IOException {
        return new C0AU() { // from class: X.0UE
            public int A00;

            @Override // kotlin.C0AU
            public final InterfaceC00510Ab A00() throws IOException {
                C0UD c0ud = this.A01;
                c0ud.A02();
                C0UF[] c0ufArr = c0ud.A00;
                int i = this.A00;
                this.A00 = i + 1;
                C0UF c0uf = c0ufArr[i];
                InputStream inputStream = c0ud.A01.getInputStream(c0uf.A01);
                try {
                    return new C0UA(c0uf, inputStream);
                } catch (Throwable th) {
                    if (inputStream != null) {
                        inputStream.close();
                    }
                    throw th;
                }
            }

            @Override // kotlin.C0AU
            public final boolean A01() {
                C0UD c0ud = this.A01;
                c0ud.A02();
                return AnonymousClass000.A1G(this.A00, c0ud.A00.length);
            }
        };
    }

    /* JADX WARN: Removed duplicated region for block: B:32:0x00c3  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x00c8  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C0UF[] A02() {
        /*
            Method dump skipped, instructions count: 324
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0UD.A02():X.0UF[]");
    }

    @Override // kotlin.C0AT, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A01.close();
    }

    @Override // kotlin.C0AT
    public final C00530Ag A00() throws IOException {
        return new C00530Ag(A02());
    }
}
