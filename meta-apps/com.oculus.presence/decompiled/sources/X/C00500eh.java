package X;

import com.facebook.soloader.UnpackingSoSource;
import java.util.zip.ZipEntry;
import java.util.zip.ZipFile;

/* renamed from: X.0eh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00500eh extends UnpackingSoSource.Unpacker {
    public final ZipEntry A00;
    public final ZipFile A01;
    public final C00510ej[] A02;
    public final /* synthetic */ C0Td A03;

    /* JADX WARN: Removed duplicated region for block: B:23:0x007d A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:53:0x00d6 A[ADDED_TO_REGION, EDGE_INSN: B:53:0x00d6->B:50:0x00d6 BREAK  A[LOOP:0: B:9:0x0046->B:40:0x0046], SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C00500eh(com.facebook.soloader.UnpackingSoSource r19, X.C0Td r20) {
        /*
            Method dump skipped, instructions count: 293
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C00500eh.<init>(com.facebook.soloader.UnpackingSoSource, X.0Td):void");
    }

    @Override // com.facebook.soloader.UnpackingSoSource.Unpacker, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        this.A01.close();
    }

    @Override // com.facebook.soloader.UnpackingSoSource.Unpacker
    public final UnpackingSoSource.DsoManifest getDsoManifest() {
        return new UnpackingSoSource.DsoManifest(this.A02);
    }

    @Override // com.facebook.soloader.UnpackingSoSource.Unpacker
    public final UnpackingSoSource.InputDsoIterator openDsoIterator() {
        return this.A00 == null ? new UnpackingSoSource.InputDsoIterator() { // from class: X.0eg
            @Override // com.facebook.soloader.UnpackingSoSource.InputDsoIterator
            public final boolean hasNext() {
                return false;
            }

            @Override // com.facebook.soloader.UnpackingSoSource.InputDsoIterator
            public final UnpackingSoSource.InputDso next() {
                throw AnonymousClass003.A0L();
            }
        } : new C0ei(this);
    }
}
