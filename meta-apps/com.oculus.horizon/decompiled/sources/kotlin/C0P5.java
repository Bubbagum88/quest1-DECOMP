package kotlin;

import java.io.IOException;
import java.util.zip.ZipEntry;
import java.util.zip.ZipFile;
import javax.annotation.Nullable;

/* renamed from: X.0P5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0P5 extends AbstractC05660kG {

    @Nullable
    public final ZipEntry A00;
    public final ZipFile A01;
    public final C0PB[] A02;
    public final /* synthetic */ C004705d A03;

    /* JADX WARN: Code restructure failed: missing block: B:93:?, code lost:
    
        throw kotlin.AnonymousClass001.A01(kotlin.C003303x.A09("illegal line in compressed metadata: [", r15, "]"));
     */
    /* JADX WARN: Removed duplicated region for block: B:24:0x007f A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:74:0x00e1 A[ADDED_TO_REGION, EDGE_INSN: B:74:0x00e1->B:46:0x00e1 BREAK  A[LOOP:0: B:8:0x0048->B:82:0x0048], REMOVE, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C0P5(kotlin.AnonymousClass083 r19, kotlin.C004705d r20) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 321
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0P5.<init>(X.083, X.05d):void");
    }

    @Override // kotlin.AbstractC05660kG
    public final C0kJ A00() {
        return new C0kJ(this.A02);
    }

    @Override // kotlin.AbstractC05660kG
    public final AbstractC05670kH A01() throws IOException {
        return this.A00 == null ? new AbstractC05670kH() { // from class: X.0P4
            @Override // kotlin.AbstractC05670kH
            public final boolean A01() {
                return false;
            }

            @Override // kotlin.AbstractC05670kH
            public final InterfaceC05680kI A00() {
                throw AnonymousClass000.A0F();
            }
        } : new C0P6(this);
    }

    @Override // kotlin.AbstractC05660kG, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A01.close();
    }
}
