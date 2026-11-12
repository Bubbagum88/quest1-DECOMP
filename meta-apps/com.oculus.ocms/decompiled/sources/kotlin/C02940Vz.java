package kotlin;

import android.util.Log;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.fragment.app.Fragment;
import com.squareup.okhttp.internal.DiskLruCache;
import java.io.PrintWriter;
import java.util.ArrayList;

/* renamed from: X.0Vz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02940Vz extends C0DE implements InterfaceC00800Cv, InterfaceC00760Cq {
    public int A00;
    public final AbstractC02780Vg A01;

    public final void A01(int i) {
        if (this.A0D) {
            if (AbstractC02780Vg.A0F(2)) {
                Log.v("FragmentManager", AnonymousClass000.A0R(" by ", AnonymousClass000.A0W(this, "Bump nesting in "), i));
            }
            ArrayList<C0DD> arrayList = this.A0A;
            int size = arrayList.size();
            for (int i2 = 0; i2 < size; i2++) {
                C0DD c0dd = arrayList.get(i2);
                Fragment fragment = c0dd.A05;
                if (fragment != null) {
                    fragment.A01 += i;
                    if (AbstractC02780Vg.A0F(2)) {
                        StringBuilder sbA0Y = AnonymousClass000.A0Y("Bump nesting of ");
                        sbA0Y.append(c0dd.A05);
                        sbA0Y.append(" to ");
                        sbA0Y.append(c0dd.A05.A01);
                        Log.v("FragmentManager", sbA0Y.toString());
                    }
                }
            }
        }
    }

    public final void A02(PrintWriter printWriter, String str, boolean z) {
        String strA05;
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
                AnonymousClass000.A0p(printWriter, this.A06);
            }
            if (this.A02 != 0 || this.A03 != 0) {
                printWriter.print(str);
                printWriter.print("mEnterAnim=#");
                AnonymousClass000.A0p(printWriter, this.A02);
                printWriter.print(" mExitAnim=#");
                printWriter.println(Integer.toHexString(this.A03));
            }
            if (this.A04 != 0 || this.A05 != 0) {
                printWriter.print(str);
                printWriter.print("mPopEnterAnim=#");
                AnonymousClass000.A0p(printWriter, this.A04);
                printWriter.print(" mPopExitAnim=#");
                printWriter.println(Integer.toHexString(this.A05));
            }
            if (super.A01 != 0 || this.A08 != null) {
                printWriter.print(str);
                printWriter.print("mBreadCrumbTitleRes=#");
                AnonymousClass000.A0p(printWriter, super.A01);
                printWriter.print(" mBreadCrumbTitleText=");
                printWriter.println(this.A08);
            }
            if (super.A00 != 0 || this.A07 != null) {
                printWriter.print(str);
                printWriter.print("mBreadCrumbShortTitleRes=#");
                AnonymousClass000.A0p(printWriter, super.A00);
                printWriter.print(" mBreadCrumbShortTitleText=");
                printWriter.println(this.A07);
            }
        }
        ArrayList<C0DD> arrayList = this.A0A;
        if (arrayList.isEmpty()) {
            return;
        }
        printWriter.print(str);
        printWriter.println("Operations:");
        int size = arrayList.size();
        for (int i = 0; i < size; i++) {
            C0DD c0dd = arrayList.get(i);
            int i2 = c0dd.A00;
            switch (i2) {
                case 0:
                    strA05 = "NULL";
                    break;
                case 1:
                    strA05 = "ADD";
                    break;
                case 2:
                    strA05 = "REPLACE";
                    break;
                case 3:
                    strA05 = DiskLruCache.REMOVE;
                    break;
                case 4:
                    strA05 = "HIDE";
                    break;
                case 5:
                    strA05 = "SHOW";
                    break;
                case 6:
                    strA05 = "DETACH";
                    break;
                case 7:
                    strA05 = "ATTACH";
                    break;
                case 8:
                    strA05 = "SET_PRIMARY_NAV";
                    break;
                case 9:
                    strA05 = "UNSET_PRIMARY_NAV";
                    break;
                case 10:
                    strA05 = "OP_SET_MAX_LIFECYCLE";
                    break;
                default:
                    strA05 = AnonymousClass008.A05("cmd=", i2);
                    break;
            }
            printWriter.print(str);
            printWriter.print("  Op #");
            printWriter.print(i);
            printWriter.print(": ");
            printWriter.print(strA05);
            printWriter.print(" ");
            printWriter.println(c0dd.A05);
            if (z) {
                if (c0dd.A01 != 0 || c0dd.A02 != 0) {
                    printWriter.print(str);
                    printWriter.print("enterAnim=#");
                    AnonymousClass000.A0p(printWriter, c0dd.A01);
                    printWriter.print(" exitAnim=#");
                    printWriter.println(Integer.toHexString(c0dd.A02));
                }
                if (c0dd.A03 != 0 || c0dd.A04 != 0) {
                    printWriter.print(str);
                    printWriter.print("popEnterAnim=#");
                    AnonymousClass000.A0p(printWriter, c0dd.A03);
                    printWriter.print(" popExitAnim=#");
                    printWriter.println(Integer.toHexString(c0dd.A04));
                }
            }
        }
    }

    public final String toString() {
        StringBuilder sbA0V = AnonymousClass000.A0V(128);
        AnonymousClass000.A10(this, "BackStackEntry{", sbA0V);
        int i = this.A00;
        if (i >= 0) {
            sbA0V.append(" #");
            sbA0V.append(i);
        }
        String str = this.A09;
        if (str != null) {
            sbA0V.append(" ");
            sbA0V.append(str);
        }
        return AnonymousClass000.A0Q("}", sbA0V);
    }

    /* JADX WARN: Illegal instructions before constructor call */
    public C02940Vz(@NonNull AbstractC02780Vg abstractC02780Vg) {
        C0Vm c0VmA0L = abstractC02780Vg.A0L();
        AbstractC02860Vr<?> abstractC02860Vr = abstractC02780Vg.A07;
        super(c0VmA0L, abstractC02860Vr != null ? abstractC02860Vr.A01.getClassLoader() : null);
        this.A00 = -1;
        this.A01 = abstractC02780Vg;
    }

    @Override // kotlin.C0DE
    public final void A00(Fragment fragment, String str, @Nullable int i, int i2) {
        super.A00(fragment, str, i, i2);
        fragment.A0H = this.A01;
    }

    @Override // kotlin.InterfaceC00800Cv
    public final boolean A2V(@NonNull ArrayList<C02940Vz> arrayList, @NonNull ArrayList<Boolean> arrayList2) {
        if (AbstractC02780Vg.A0E()) {
            Log.v("FragmentManager", AnonymousClass000.A0P("Run: ", this));
        }
        arrayList.add(this);
        arrayList2.add(false);
        if (!this.A0D) {
            return true;
        }
        AbstractC02780Vg abstractC02780Vg = this.A01;
        ArrayList<C02940Vz> arrayListA0c = abstractC02780Vg.A0B;
        if (arrayListA0c == null) {
            arrayListA0c = AnonymousClass000.A0c();
            abstractC02780Vg.A0B = arrayListA0c;
        }
        arrayListA0c.add(this);
        return true;
    }
}
