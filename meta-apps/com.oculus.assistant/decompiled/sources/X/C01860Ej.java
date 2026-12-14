package X;

import android.os.StrictMode;
import java.io.File;
import java.io.IOException;
import java.util.Arrays;
import java.util.List;

/* renamed from: X.0Ej, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C01860Ej extends C0R6 {
    public final File A00;
    public final int A01;
    public final List A02;

    @Override // X.C0R6
    public int A04(StrictMode.ThreadPolicy threadPolicy, String str, int i) {
        return A06(threadPolicy, this.A00, str, i);
    }

    /* JADX WARN: Removed duplicated region for block: B:25:0x00b0 A[Catch: UnsatisfiedLinkError -> 0x00c4, all -> 0x00e9, TRY_ENTER, TryCatch #0 {UnsatisfiedLinkError -> 0x00c4, blocks: (B:25:0x00b0, B:30:0x00ba), top: B:23:0x00ae, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:27:0x00e4  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x00ba A[Catch: UnsatisfiedLinkError -> 0x00c4, all -> 0x00e9, TRY_LEAVE, TryCatch #0 {UnsatisfiedLinkError -> 0x00c4, blocks: (B:25:0x00b0, B:30:0x00ba), top: B:23:0x00ae, outer: #1 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A06(android.os.StrictMode.ThreadPolicy r11, java.io.File r12, java.lang.String r13, int r14) {
        /*
            Method dump skipped, instructions count: 261
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C01860Ej.A06(android.os.StrictMode$ThreadPolicy, java.io.File, java.lang.String, int):int");
    }

    public String toString() {
        String name;
        try {
            name = String.valueOf(this.A00.getCanonicalPath());
        } catch (IOException unused) {
            name = this.A00.getName();
        }
        StringBuilder A03 = C0R6.A03(this);
        A03.append(name);
        A03.append(" flags = ");
        A03.append(this.A01);
        return AnonymousClass000.A0J(A03, ']');
    }

    public C01860Ej(File file, String[] strArr, int i) {
        this.A00 = file;
        this.A01 = i;
        this.A02 = Arrays.asList(strArr);
    }
}
