package kotlin;

import android.os.StrictMode;
import java.io.File;
import java.io.IOException;
import java.util.Arrays;
import java.util.List;

/* renamed from: X.0UL, reason: invalid class name */
/* loaded from: classes.dex */
public class C0UL extends AbstractC00750Cp {
    public final File A00;
    public final int A01;
    public final List<String> A02;

    @Override // kotlin.AbstractC00750Cp
    public int A03(StrictMode.ThreadPolicy threadPolicy, String str, int i) throws IOException {
        return A05(threadPolicy, this.A00, str, i);
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x0048  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x0099 A[Catch: all -> 0x00d7, PHI: r10
  0x0099: PHI (r10v4 X.0UK) = (r10v1 X.0UK), (r10v0 X.0UK) binds: [B:23:0x0063, B:21:0x005b] A[DONT_GENERATE, DONT_INLINE], TryCatch #1 {all -> 0x00d7, blocks: (B:32:0x0099, B:34:0x00a0, B:35:0x00aa, B:36:0x00b1, B:38:0x00b3, B:40:0x00bf, B:50:0x00d6, B:22:0x005d, B:24:0x0065, B:26:0x0070, B:28:0x0086, B:30:0x0090, B:31:0x0096, B:45:0x00cc, B:46:0x00cf, B:25:0x006c), top: B:60:0x005d, inners: #0, #2 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A05(android.os.StrictMode.ThreadPolicy r12, java.io.File r13, java.lang.String r14, int r15) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 243
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0UL.A05(android.os.StrictMode$ThreadPolicy, java.io.File, java.lang.String, int):int");
    }

    public final String toString() {
        String name;
        try {
            name = String.valueOf(this.A00.getCanonicalPath());
        } catch (IOException unused) {
            name = this.A00.getName();
        }
        StringBuilder sbA0U = AnonymousClass000.A0U();
        sbA0U.append(AnonymousClass000.A0M(this));
        sbA0U.append("[root = ");
        sbA0U.append(name);
        sbA0U.append(" flags = ");
        sbA0U.append(this.A01);
        return AnonymousClass000.A0S(sbA0U, ']');
    }

    public C0UL(File file, String[] strArr, int i) {
        this.A00 = file;
        this.A01 = i;
        this.A02 = Arrays.asList(strArr);
    }
}
