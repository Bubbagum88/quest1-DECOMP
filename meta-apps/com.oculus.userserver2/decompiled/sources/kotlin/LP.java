package kotlin;

import androidx.annotation.Nullable;
import androidx.fragment.app.Fragment;
import com.squareup.okhttp.internal.DiskLruCache;
import java.io.PrintWriter;
import java.util.ArrayList;

/* loaded from: classes.dex */
public final class LP extends DG implements InterfaceC0059Cx, Cs {
    public int A00;
    public final Kr A01;

    public final void A01(int i) {
        if (this.A0D) {
            ArrayList<DF> arrayList = this.A0A;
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
            printWriter.println(false);
            if (this.A06 != 0) {
                printWriter.print(str);
                printWriter.print("mTransition=#");
                AnonymousClass00.A0X(printWriter, this.A06);
            }
            if (this.A02 != 0 || this.A03 != 0) {
                printWriter.print(str);
                printWriter.print("mEnterAnim=#");
                AnonymousClass00.A0X(printWriter, this.A02);
                printWriter.print(" mExitAnim=#");
                printWriter.println(Integer.toHexString(this.A03));
            }
            if (this.A04 != 0 || this.A05 != 0) {
                printWriter.print(str);
                printWriter.print("mPopEnterAnim=#");
                AnonymousClass00.A0X(printWriter, this.A04);
                printWriter.print(" mPopExitAnim=#");
                printWriter.println(Integer.toHexString(this.A05));
            }
            if (super.A01 != 0 || this.A08 != null) {
                printWriter.print(str);
                printWriter.print("mBreadCrumbTitleRes=#");
                AnonymousClass00.A0X(printWriter, super.A01);
                printWriter.print(" mBreadCrumbTitleText=");
                printWriter.println(this.A08);
            }
            if (super.A00 != 0 || this.A07 != null) {
                printWriter.print(str);
                printWriter.print("mBreadCrumbShortTitleRes=#");
                AnonymousClass00.A0X(printWriter, super.A00);
                printWriter.print(" mBreadCrumbShortTitleText=");
                printWriter.println(this.A07);
            }
        }
        ArrayList<DF> arrayList = this.A0A;
        if (arrayList.isEmpty()) {
            return;
        }
        printWriter.print(str);
        printWriter.println("Operations:");
        int size = arrayList.size();
        for (int i = 0; i < size; i++) {
            DF df = arrayList.get(i);
            int i2 = df.A00;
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
                    str2 = DiskLruCache.REMOVE;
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
                    str2 = C0Z.A01("cmd=", i2);
                    break;
            }
            printWriter.print(str);
            printWriter.print("  Op #");
            printWriter.print(i);
            printWriter.print(": ");
            printWriter.print(str2);
            printWriter.print(" ");
            printWriter.println(df.A05);
            if (z) {
                if (df.A01 != 0 || df.A02 != 0) {
                    printWriter.print(str);
                    printWriter.print("enterAnim=#");
                    AnonymousClass00.A0X(printWriter, df.A01);
                    printWriter.print(" exitAnim=#");
                    printWriter.println(Integer.toHexString(df.A02));
                }
                if (df.A03 != 0 || df.A04 != 0) {
                    printWriter.print(str);
                    printWriter.print("popEnterAnim=#");
                    AnonymousClass00.A0X(printWriter, df.A03);
                    printWriter.print(" popExitAnim=#");
                    printWriter.println(Integer.toHexString(df.A04));
                }
            }
        }
    }

    public final String toString() {
        StringBuilder sb = new StringBuilder(128);
        AnonymousClass00.A0Y(this, "BackStackEntry{", sb);
        int i = this.A00;
        if (i >= 0) {
            sb.append(" #");
            sb.append(i);
        }
        String str = this.A09;
        if (str != null) {
            sb.append(" ");
            sb.append(str);
        }
        return AnonymousClass00.A0G("}", sb);
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public LP(@androidx.annotation.NonNull kotlin.Kr r3) {
        /*
            r2 = this;
            X.L6 r1 = r3.A0I()
            X.LH<?> r0 = r3.A07
            if (r0 == 0) goto L17
            android.content.Context r0 = r0.A01
            java.lang.ClassLoader r0 = r0.getClassLoader()
        Le:
            r2.<init>(r1, r0)
            r0 = -1
            r2.A00 = r0
            r2.A01 = r3
            return
        L17:
            r0 = 0
            goto Le
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.LP.<init>(X.Kr):void");
    }

    @Override // kotlin.DG
    public final void A00(Fragment fragment, String str, @Nullable int i, int i2) {
        super.A00(fragment, str, i, i2);
        fragment.A0H = this.A01;
    }
}
