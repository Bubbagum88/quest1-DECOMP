package kotlin;

import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import java.io.File;
import java.io.IOException;
import java.util.Collection;
import java.util.Collections;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2gS, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2gS implements C2gd {
    public static final long A05 = TimeUnit.MINUTES.toMillis(30);
    public final C0ON A00;
    public final File A01;
    public final File A02;
    public final C10372gy A03;
    public final boolean A04;

    /* JADX WARN: Can't wrap try/catch for region: R(9:0|1|(3:2|3|(2:5|6))|8|(4:10|(1:12)|13|14)|16|17|13|14) */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C2gS(kotlin.C10372gy r5, java.io.File r6) {
        /*
            r4 = this;
            r3 = 1
            r4.<init>()
            r4.A01 = r6
            r0 = 0
            java.io.File r1 = android.os.Environment.getExternalStorageDirectory()     // Catch: java.lang.Throwable -> L19
            if (r1 == 0) goto L19
            java.lang.String r2 = r1.toString()     // Catch: java.lang.Throwable -> L19
            java.lang.String r1 = r6.getCanonicalPath()     // Catch: java.lang.Throwable -> L19
            boolean r0 = r1.contains(r2)     // Catch: java.lang.Throwable -> L19
        L19:
            r4.A04 = r0
            r2 = 0
            java.lang.String r1 = "v2"
            r0 = 100
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)
            java.lang.Object[] r1 = kotlin.C1Gd.A1a(r1, r0, r3)
            java.lang.String r0 = "%s.ols%d.%d"
            java.lang.String r0 = java.lang.String.format(r2, r0, r1)
            java.io.File r0 = kotlin.AnonymousClass002.A01(r6, r0)
            r4.A02 = r0
            r4.A03 = r5
            java.io.File r1 = r4.A01
            boolean r0 = r1.exists()
            if (r0 == 0) goto L4a
            java.io.File r0 = r4.A02
            boolean r0 = r0.exists()
            if (r0 != 0) goto L4f
            kotlin.C2PZ.A00(r1)
        L4a:
            java.io.File r0 = r4.A02     // Catch: kotlin.C10312gb -> L4f
            kotlin.C10302ga.A00(r0)     // Catch: kotlin.C10312gb -> L4f
        L4f:
            X.0rC r0 = new X.0rC
            r0.<init>()
            r4.A00 = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2gS.<init>(X.2gy, java.io.File):void");
    }

    @VisibleForTesting
    public final File A02(String str) {
        String valueOf = String.valueOf(Math.abs(str.hashCode() % 100));
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(this.A02);
        String str2 = File.separator;
        A0g.append(str2);
        return C1Ge.A0X(C03K.A0E(AnonymousClass001.A0Z(valueOf, A0g), str2, str, ".cnt"));
    }

    @Override // kotlin.C2gd
    public final /* bridge */ /* synthetic */ Collection A3J() throws IOException {
        C2gU c2gU = new C2gU(this);
        A01(c2gU, this.A02);
        return Collections.unmodifiableList(c2gU.A00);
    }

    @Override // kotlin.C2gd
    public final C2gZ A53(Object obj, String str) throws IOException {
        String valueOf = String.valueOf(Math.abs(str.hashCode() % 100));
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(this.A02);
        A0g.append(File.separator);
        File A0X = C1Ge.A0X(AnonymousClass001.A0Z(valueOf, A0g));
        if (!A0X.exists()) {
            try {
                C10302ga.A00(A0X);
            } catch (C10312gb | IOException e) {
                throw e;
            }
        }
        return new C2gZ(this, File.createTempFile(C03K.A05(str, "."), ".tmp", A0X), str);
    }

    @Override // kotlin.C2gd
    public final void A7X() {
        A01(new C2gY() { // from class: X.2gT
            public boolean A00;

            @Override // kotlin.C2gY
            public final void A7O(File file) {
                C2gS c2gS = C2gS.this;
                if (!c2gS.A01.equals(file) && !this.A00) {
                    file.delete();
                }
                if (this.A00 && file.equals(c2gS.A02)) {
                    this.A00 = false;
                }
            }

            @Override // kotlin.C2gY
            public final void A7P(File file) {
                if (this.A00 || !file.equals(C2gS.this.A02)) {
                    return;
                }
                this.A00 = true;
            }

            @Override // kotlin.C2gY
            public final void A9q(File file) {
                if (this.A00) {
                    C2gS c2gS = C2gS.this;
                    C2gX A00 = C2gS.A00(c2gS, file);
                    if (A00 != null) {
                        String str = A00.A01;
                        if (str != ".tmp") {
                            C0No.A04(str == ".cnt");
                            return;
                        } else if (file.lastModified() > c2gS.A00.now() - C2gS.A05) {
                            return;
                        }
                    }
                }
                file.delete();
            }
        }, this.A01);
    }

    @Override // kotlin.C2gd
    public final long A7r(C2gV c2gV) {
        File file = c2gV.A02.A00;
        if (!file.exists()) {
            return 0L;
        }
        long length = file.length();
        if (file.delete()) {
            return length;
        }
        return -1L;
    }

    @Override // kotlin.C2gd
    public final boolean isExternal() {
        return this.A04;
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x001f, code lost:
    
        if (".tmp".equals(r1) != false) goto L8;
     */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static kotlin.C2gX A00(kotlin.C2gS r8, java.io.File r9) {
        /*
            java.lang.String r7 = r9.getName()
            r6 = 46
            int r3 = r7.lastIndexOf(r6)
            r5 = 0
            if (r3 <= 0) goto L6f
            java.lang.String r1 = r7.substring(r3)
            java.lang.String r4 = ".cnt"
            boolean r0 = r4.equals(r1)
            if (r0 != 0) goto L21
            java.lang.String r4 = ".tmp"
            boolean r0 = r4.equals(r1)
            if (r0 == 0) goto L6f
        L21:
            r2 = 0
            java.lang.String r1 = r7.substring(r2, r3)
            java.lang.String r0 = ".tmp"
            boolean r0 = r4.equals(r0)
            if (r0 == 0) goto L38
            int r0 = r1.lastIndexOf(r6)
            if (r0 <= 0) goto L6f
            java.lang.String r1 = r1.substring(r2, r0)
        L38:
            X.2gX r3 = new X.2gX
            r3.<init>(r4, r1)
            java.lang.String r0 = r3.A00
            int r0 = r0.hashCode()
            int r0 = r0 % 100
            int r0 = java.lang.Math.abs(r0)
            java.lang.String r2 = java.lang.String.valueOf(r0)
            java.lang.StringBuilder r1 = kotlin.AnonymousClass001.A0g()
            java.io.File r0 = r8.A02
            r1.append(r0)
            java.lang.String r0 = java.io.File.separator
            r1.append(r0)
            java.lang.String r0 = kotlin.AnonymousClass001.A0Z(r2, r1)
            java.io.File r1 = kotlin.C1Ge.A0X(r0)
            java.io.File r0 = r9.getParentFile()
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L6e
            return r5
        L6e:
            return r3
        L6f:
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2gS.A00(X.2gS, java.io.File):X.2gX");
    }

    public static void A01(C2gY c2gY, File file) {
        c2gY.A7P(file);
        File[] listFiles = file.listFiles();
        if (listFiles != null) {
            for (File file2 : listFiles) {
                if (file2.isDirectory()) {
                    A01(c2gY, file2);
                } else {
                    c2gY.A9q(file2);
                }
            }
        }
        c2gY.A7O(file);
    }

    @Override // kotlin.C2gd
    @Nullable
    public final C2Pl A4B(Object obj, String str) {
        File A02 = A02(str);
        if (!A02.exists()) {
            return null;
        }
        A02.setLastModified(this.A00.now());
        return new C2Pl(A02);
    }
}
