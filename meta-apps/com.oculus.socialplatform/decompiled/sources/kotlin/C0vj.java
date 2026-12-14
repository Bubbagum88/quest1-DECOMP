package kotlin;

import androidx.annotation.Nullable;
import androidx.fragment.app.Fragment;
import java.io.PrintWriter;
import java.util.ArrayList;
import org.apache.commons.cli.HelpFormatter;

/* renamed from: X.0vj, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0vj extends AbstractC01440Dn implements C0DU, C0DP {
    public int A00;
    public boolean A01;
    public final C0vN A02;

    public final void A01(int i) {
        if (this.A0D) {
            ArrayList<C01430Dm> arrayList = this.A0A;
            int size = arrayList.size();
            for (int i2 = 0; i2 < size; i2++) {
                Fragment fragment = arrayList.get(i2).A05;
                if (fragment != null) {
                    fragment.A01 += i;
                }
            }
        }
    }

    public final void A02(PrintWriter printWriter, String str, boolean z) {
        String str2;
        if (z) {
            printWriter.print(str);
            printWriter.print("mName=");
            printWriter.print(this.A09);
            printWriter.print(" mIndex=");
            printWriter.print(this.A00);
            printWriter.print(" mCommitted=");
            printWriter.println(this.A01);
            if (this.A06 != 0) {
                printWriter.print(str);
                printWriter.print("mTransition=#");
                AnonymousClass001.A1B(printWriter, this.A06);
            }
            if (super.A02 != 0 || this.A03 != 0) {
                printWriter.print(str);
                printWriter.print("mEnterAnim=#");
                AnonymousClass001.A1B(printWriter, super.A02);
                printWriter.print(" mExitAnim=#");
                printWriter.println(Integer.toHexString(this.A03));
            }
            if (this.A04 != 0 || this.A05 != 0) {
                printWriter.print(str);
                printWriter.print("mPopEnterAnim=#");
                AnonymousClass001.A1B(printWriter, this.A04);
                printWriter.print(" mPopExitAnim=#");
                printWriter.println(Integer.toHexString(this.A05));
            }
            if (super.A01 != 0 || this.A08 != null) {
                printWriter.print(str);
                printWriter.print("mBreadCrumbTitleRes=#");
                AnonymousClass001.A1B(printWriter, super.A01);
                printWriter.print(" mBreadCrumbTitleText=");
                printWriter.println(this.A08);
            }
            if (super.A00 != 0 || this.A07 != null) {
                printWriter.print(str);
                printWriter.print("mBreadCrumbShortTitleRes=#");
                AnonymousClass001.A1B(printWriter, super.A00);
                printWriter.print(" mBreadCrumbShortTitleText=");
                printWriter.println(this.A07);
            }
        }
        ArrayList<C01430Dm> arrayList = this.A0A;
        if (arrayList.isEmpty()) {
            return;
        }
        printWriter.print(str);
        printWriter.println("Operations:");
        int size = arrayList.size();
        for (int i = 0; i < size; i++) {
            C01430Dm c01430Dm = arrayList.get(i);
            int i2 = c01430Dm.A00;
            switch (i2) {
                case 0:
                    str2 = "NULL";
                    break;
                case 1:
                    str2 = "ADD";
                    break;
                case 2:
                    str2 = "REPLACE";
                    break;
                case 3:
                    str2 = "REMOVE";
                    break;
                case 4:
                    str2 = "HIDE";
                    break;
                case 5:
                    str2 = "SHOW";
                    break;
                case 6:
                    str2 = "DETACH";
                    break;
                case 7:
                    str2 = "ATTACH";
                    break;
                case 8:
                    str2 = "SET_PRIMARY_NAV";
                    break;
                case 9:
                    str2 = "UNSET_PRIMARY_NAV";
                    break;
                case 10:
                    str2 = "OP_SET_MAX_LIFECYCLE";
                    break;
                default:
                    str2 = C03K.A03("cmd=", i2);
                    break;
            }
            printWriter.print(str);
            printWriter.print("  Op #");
            printWriter.print(i);
            printWriter.print(": ");
            printWriter.print(str2);
            printWriter.print(HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR);
            printWriter.println(c01430Dm.A05);
            if (z) {
                if (c01430Dm.A01 != 0 || c01430Dm.A02 != 0) {
                    printWriter.print(str);
                    printWriter.print("enterAnim=#");
                    AnonymousClass001.A1B(printWriter, c01430Dm.A01);
                    printWriter.print(" exitAnim=#");
                    printWriter.println(Integer.toHexString(c01430Dm.A02));
                }
                if (c01430Dm.A03 != 0 || c01430Dm.A04 != 0) {
                    printWriter.print(str);
                    printWriter.print("popEnterAnim=#");
                    AnonymousClass001.A1B(printWriter, c01430Dm.A03);
                    printWriter.print(" popExitAnim=#");
                    printWriter.println(Integer.toHexString(c01430Dm.A04));
                }
            }
        }
    }

    public final String toString() {
        StringBuilder A06 = AnonymousClass002.A06(128);
        AnonymousClass001.A1D(this, "BackStackEntry{", A06);
        int i = this.A00;
        if (i >= 0) {
            A06.append(" #");
            A06.append(i);
        }
        String str = this.A09;
        if (str != null) {
            A06.append(HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR);
            A06.append(str);
        }
        return AnonymousClass001.A0Z("}", A06);
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C0vj(@androidx.annotation.NonNull kotlin.C0vN r3) {
        /*
            r2 = this;
            X.0vU r1 = r3.A0I()
            X.0vZ<?> r0 = r3.A07
            if (r0 == 0) goto L17
            android.content.Context r0 = r0.A01
            java.lang.ClassLoader r0 = r0.getClassLoader()
        Le:
            r2.<init>(r1, r0)
            r0 = -1
            r2.A00 = r0
            r2.A02 = r3
            return
        L17:
            r0 = 0
            goto Le
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0vj.<init>(X.0vN):void");
    }

    @Override // kotlin.AbstractC01440Dn
    public final void A00(Fragment fragment, String str, @Nullable int i, int i2) {
        super.A00(fragment, str, i, i2);
        fragment.A0H = this.A02;
    }
}
