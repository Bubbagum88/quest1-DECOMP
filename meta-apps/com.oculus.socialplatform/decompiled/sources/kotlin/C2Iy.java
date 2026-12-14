package kotlin;

import java.io.IOException;
import java.util.zip.ZipEntry;
import java.util.zip.ZipFile;
import javax.annotation.Nullable;

/* renamed from: X.2Iy, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Iy extends AnonymousClass176 {

    @Nullable
    public final ZipEntry A00;
    public final ZipFile A01;
    public final C2J2[] A02;
    public final /* synthetic */ C2Ig A03;

    /* JADX WARN: Removed duplicated region for block: B:23:0x007f A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:66:0x00da A[ADDED_TO_REGION, EDGE_INSN: B:66:0x00da->B:63:0x00da BREAK  A[LOOP:0: B:9:0x0048->B:48:0x0048], SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C2Iy(kotlin.AbstractC01700Hr r19, kotlin.C2Ig r20) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 318
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2Iy.<init>(X.0Hr, X.2Ig):void");
    }

    @Override // kotlin.AnonymousClass176
    public final AnonymousClass173 A00() {
        return new AnonymousClass173(this.A02);
    }

    @Override // kotlin.AnonymousClass176
    public final AnonymousClass175 A01() throws IOException {
        return this.A00 == null ? new AnonymousClass175() { // from class: X.2J1
            @Override // kotlin.AnonymousClass175
            public final boolean A01() {
                return false;
            }

            @Override // kotlin.AnonymousClass175
            public final AnonymousClass174 A00() {
                throw new AssertionError();
            }
        } : new C2Iz(this);
    }

    @Override // kotlin.AnonymousClass176, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A01.close();
    }
}
