package kotlin;

import android.annotation.TargetApi;
import android.os.StrictMode;
import android.system.ErrnoException;
import android.system.Os;
import com.facebook.infer.annotation.Nullsafe;
import java.io.FileDescriptor;
import java.io.InterruptedIOException;
import java.util.HashSet;
import java.util.Set;
import javax.annotation.Nullable;

@TargetApi(C0228fR.A0N)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class JB implements InterfaceC0104Ky {
    public final Set<String> A00 = new HashSet();

    public static JB A00() {
        return new JB();
    }

    @Override // kotlin.InterfaceC0104Ky
    public final int A2Q(String str, float[] fArr, @Nullable int[] iArr, @Nullable long[] jArr, @Nullable String[] strArr) {
        byte[] bArr = new byte[384];
        Set<String> set = this.A00;
        if (!set.contains(str)) {
            StrictMode.ThreadPolicy allowThreadDiskReads = StrictMode.allowThreadDiskReads();
            try {
                try {
                    FileDescriptor open = Os.open(str, 0, 0);
                    try {
                        int read = Os.read(open, bArr, 0, 383);
                        try {
                            Os.close(open);
                        } catch (ErrnoException unused) {
                        }
                        if (read != -2147483647) {
                            if (read >= 0) {
                                return A27(bArr, fArr, iArr, jArr, strArr, 0, read) ? 0 : 5;
                            }
                        }
                    } catch (ErrnoException | InterruptedIOException unused2) {
                        Os.close(open);
                    } catch (Throwable th) {
                        try {
                            Os.close(open);
                        } catch (ErrnoException unused3) {
                        }
                        throw th;
                    }
                } catch (ErrnoException unused4) {
                }
                set.add(str);
                if (allowThreadDiskReads != null) {
                    StrictMode.setThreadPolicy(allowThreadDiskReads);
                }
            } finally {
                if (allowThreadDiskReads != null) {
                    StrictMode.setThreadPolicy(allowThreadDiskReads);
                }
            }
        }
        return 4;
    }

    /* JADX WARN: Code restructure failed: missing block: B:139:0x025c, code lost:
    
        if (r15 == false) goto L225;
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x00c1, code lost:
    
        r13 = r13 + 1;
     */
    /* JADX WARN: Removed duplicated region for block: B:22:0x005a  */
    /* JADX WARN: Removed duplicated region for block: B:282:0x02a2 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:295:0x0057 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:38:0x0088  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x008b  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x009e  */
    /* JADX WARN: Removed duplicated region for block: B:96:0x0117  */
    @Override // kotlin.InterfaceC0104Ky
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A27(byte[] r37, float[] r38, int[] r39, long[] r40, @javax.annotation.Nullable java.lang.String[] r41, @javax.annotation.Nullable int r42, @javax.annotation.Nullable int r43) {
        /*
            Method dump skipped, instructions count: 695
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.JB.A27(byte[], float[], int[], long[], java.lang.String[], int, int):boolean");
    }
}
