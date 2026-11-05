package kotlin;

import android.annotation.TargetApi;
import android.os.StrictMode;
import android.system.ErrnoException;
import android.system.Os;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import java.io.FileDescriptor;
import java.io.InterruptedIOException;
import java.util.Set;
import javax.annotation.Nullable;

@TargetApi(26)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0hM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05390hM implements InterfaceC02370Po {
    public final Set<String> A00 = AnonymousClass001.A03();

    public static C05390hM A00() {
        return new C05390hM();
    }

    @Override // kotlin.InterfaceC02370Po
    public final int A6s(String str, float[] fArr, @Nullable int[] iArr, @Nullable long[] jArr, @Nullable String[] strArr) {
        byte[] bArr = new byte[384];
        Set<String> set = this.A00;
        if (!set.contains(str)) {
            StrictMode.ThreadPolicy threadPolicyAllowThreadDiskReads = StrictMode.allowThreadDiskReads();
            try {
                try {
                    FileDescriptor fileDescriptorOpen = Os.open(str, 0, 0);
                    try {
                        try {
                            int i = Os.read(fileDescriptorOpen, bArr, 0, 383);
                            if (i != -2147483647) {
                                if (i >= 0) {
                                    return A67(bArr, fArr, iArr, jArr, strArr, 0, i) ? 0 : 5;
                                }
                            }
                        } finally {
                            try {
                                Os.close(fileDescriptorOpen);
                            } catch (ErrnoException unused) {
                            }
                        }
                    } catch (ErrnoException | InterruptedIOException e) {
                        Log.i("NewProcReader", AnonymousClass000.A0U(str, AnonymousClass000.A0e("Unable to read process file: ")), e);
                        try {
                            Os.close(fileDescriptorOpen);
                        } catch (ErrnoException unused2) {
                        }
                    }
                } catch (ErrnoException e2) {
                    Log.i("NewProcReader", AnonymousClass000.A0U(str, AnonymousClass000.A0e("Unable to raw open process file: ")), e2);
                }
                set.add(str);
                if (threadPolicyAllowThreadDiskReads != null) {
                    StrictMode.setThreadPolicy(threadPolicyAllowThreadDiskReads);
                }
            } finally {
                if (threadPolicyAllowThreadDiskReads != null) {
                    StrictMode.setThreadPolicy(threadPolicyAllowThreadDiskReads);
                }
            }
        }
        Log.i("NewProcReader", AnonymousClass000.A0U(str, AnonymousClass000.A0e("Unable to open and read process file: ")));
        return 4;
    }

    /* JADX WARN: Code restructure failed: missing block: B:70:0x00cc, code lost:
    
        r13 = r13 + 1;
     */
    /* JADX WARN: Removed duplicated region for block: B:182:0x01f1  */
    /* JADX WARN: Removed duplicated region for block: B:183:0x01f5 A[PHI: r0 r17
      0x01f5: PHI (r0v42 int) = (r0v41 int), (r0v67 int) binds: [B:98:0x0117, B:100:0x011c] A[DONT_GENERATE, DONT_INLINE]
      0x01f5: PHI (r17v2 int) = (r17v1 int), (r17v3 int) binds: [B:98:0x0117, B:100:0x011c] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:226:0x0278  */
    /* JADX WARN: Removed duplicated region for block: B:229:0x027d  */
    /* JADX WARN: Removed duplicated region for block: B:232:0x0289  */
    /* JADX WARN: Removed duplicated region for block: B:236:0x0297  */
    /* JADX WARN: Removed duplicated region for block: B:237:0x0299  */
    /* JADX WARN: Removed duplicated region for block: B:239:0x029e  */
    /* JADX WARN: Removed duplicated region for block: B:240:0x02a1  */
    /* JADX WARN: Removed duplicated region for block: B:250:0x02c1  */
    /* JADX WARN: Removed duplicated region for block: B:257:0x02bc A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:46:0x0093  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x0096  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x00a9  */
    @Override // kotlin.InterfaceC02370Po
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A67(byte[] r37, float[] r38, int[] r39, long[] r40, @javax.annotation.Nullable java.lang.String[] r41, @javax.annotation.Nullable int r42, @javax.annotation.Nullable int r43) {
        /*
            Method dump skipped, instructions count: 721
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C05390hM.A67(byte[], float[], int[], long[], java.lang.String[], int, int):boolean");
    }
}
