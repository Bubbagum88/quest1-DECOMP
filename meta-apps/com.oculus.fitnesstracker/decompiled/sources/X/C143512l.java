package X;

import android.net.Uri;
import java.io.File;
import java.util.Arrays;

/* renamed from: X.12l, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C143512l {
    public int A00;
    public File A01;
    public final int A02;
    public final Uri A03;
    public final C11120rv A04;
    public final C13A A05;
    public final C10870rT A06;
    public final C10860rS A07;
    public final C13W A08;
    public final C13B A09;
    public final InterfaceC01840Ib A0A;
    public final boolean A0B;
    public final boolean A0C;
    public final boolean A0D;

    public final synchronized File A02() {
        File file;
        file = this.A01;
        if (file == null) {
            file = new File(this.A03.getPath());
            this.A01 = file;
        }
        return file;
    }

    public final boolean equals(Object obj) {
        if (!(obj instanceof C143512l)) {
            return false;
        }
        C143512l c143512l = (C143512l) obj;
        if (this.A0C != c143512l.A0C || this.A0D != c143512l.A0D || !C0G6.A01(this.A03, c143512l.A03) || !C0G6.A01(this.A08, c143512l.A08) || !C0G6.A01(this.A01, c143512l.A01) || !C0G6.A01(null, null) || !C0G6.A01(this.A04, c143512l.A04) || !C0G6.A01(this.A06, c143512l.A06) || !C0G6.A01(this.A05, c143512l.A05) || !C0G6.A01(this.A09, c143512l.A09) || !C0G6.A01(Integer.valueOf(this.A00), Integer.valueOf(c143512l.A00)) || !C0G6.A01(null, null) || !C0G6.A01(null, null) || !C0G6.A01(this.A07, c143512l.A07)) {
            return false;
        }
        InterfaceC01840Ib interfaceC01840Ib = this.A0A;
        InterfaceC146613t A3T = interfaceC01840Ib != null ? interfaceC01840Ib.A3T() : null;
        InterfaceC01840Ib interfaceC01840Ib2 = c143512l.A0A;
        return C0G6.A01(A3T, interfaceC01840Ib2 != null ? interfaceC01840Ib2.A3T() : null);
    }

    public final int hashCode() {
        InterfaceC01840Ib interfaceC01840Ib = this.A0A;
        return Arrays.hashCode(new Object[]{this.A08, this.A03, false, null, this.A05, this.A09, Integer.valueOf(this.A00), Boolean.valueOf(this.A0C), Boolean.valueOf(this.A0D), this.A04, null, this.A06, this.A07, interfaceC01840Ib != null ? interfaceC01840Ib.A3T() : null, null, 0, false});
    }

    /* JADX WARN: Code restructure failed: missing block: B:35:0x00b9, code lost:
    
        if (r0 == false) goto L36;
     */
    /* JADX WARN: Removed duplicated region for block: B:11:0x003b  */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0041  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0026  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C143512l(X.C143712n r4) {
        /*
            Method dump skipped, instructions count: 269
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C143512l.<init>(X.12n):void");
    }

    public final Uri A01() {
        return this.A03;
    }

    public final String toString() {
        C0G5 A00 = C0G6.A00(this);
        C0G5.A00(A00, this.A03, "uri");
        C0G5.A00(A00, this.A08, "cacheChoice");
        C0G5.A00(A00, this.A04, "decodeOptions");
        C0G5.A00(A00, this.A0A, "postprocessor");
        C0G5.A00(A00, this.A05, "priority");
        C0G5.A00(A00, this.A06, "resizeOptions");
        C0G5.A00(A00, this.A07, "rotationOptions");
        C0G5.A00(A00, null, "bytesRange");
        C0G5.A00(A00, null, "resizingAllowedOverride");
        A00.A01("progressiveRenderingEnabled", this.A0B);
        A00.A01("localThumbnailPreviewsEnabled", false);
        A00.A01("loadThumbnailOnly", false);
        C0G5.A00(A00, this.A09, "lowestPermittedRequestLevel");
        C06920gn.A0k(A00, "cachesDisabled", this.A00);
        A00.A01("isDiskCacheEnabled", this.A0C);
        A00.A01("isMemoryCacheEnabled", this.A0D);
        C0G5.A00(A00, null, "decodePrefetches");
        C06920gn.A0k(A00, "delayMs", 0);
        return A00.toString();
    }
}
