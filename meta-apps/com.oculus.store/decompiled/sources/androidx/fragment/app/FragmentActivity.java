package androidx.fragment.app;

import X.AbstractC10410d4;
import X.AnonymousClass001;
import X.C2I1;
import X.C2KR;
import X.C2KS;
import X.C2MP;
import X.C2O7;
import X.C2RS;
import X.C30551dR;
import X.C35141ln;
import X.C45682Hi;
import X.C45822Hz;
import X.C52502fx;
import X.EnumC35161lp;
import X.EnumC35191ls;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.util.AttributeSet;
import android.view.MenuItem;
import android.view.View;
import androidx.activity.ComponentActivity;
import java.io.FileDescriptor;
import java.io.IOException;
import java.io.PrintWriter;

/* loaded from: classes.dex */
public class FragmentActivity extends ComponentActivity {
    public boolean A00;
    public boolean A01;
    public final C2O7 A03 = new C2O7(new C45822Hz(this));
    public final C35141ln A04 = new C35141ln(this);
    public boolean A02 = true;

    public FragmentActivity() {
        this.A06.A00.A03(new C30551dR(this, 2), "android:support:lifecycle");
        A1q(new C52502fx((Object) this, 1));
        this.A07.add(new C52502fx((Object) this, 2));
        C2RS c2rs = new C2RS() { // from class: X.2Ku
            @Override // X.C2RS
            public final void ADn() throws IOException {
                C45822Hz<?> c45822Hz = this.A00.A03.A00;
                c45822Hz.A03.A0Y(null, c45822Hz, c45822Hz);
            }
        };
        C2MP c2mp = this.A05;
        if (c2mp.A01 != null) {
            c2rs.ADn();
        }
        c2mp.A00.add(c2rs);
    }

    public static boolean A08(C2KS c2ks, EnumC35191ls enumC35191ls) {
        boolean zA08 = false;
        for (C2KR c2kr : c2ks.A0V.A03()) {
            if (c2kr != null) {
                if (c2kr.A0E != null) {
                    zA08 |= A08(c2kr.A0F, enumC35191ls);
                }
                C2I1 c2i1 = c2kr.A0H;
                if (c2i1 != null) {
                    c2i1.A00();
                    if (c2i1.A00.A01.compareTo(EnumC35191ls.A06) >= 0) {
                        C35141ln c35141ln = c2kr.A0H.A00;
                        C35141ln.A03("setCurrentState");
                        C35141ln.A02(enumC35191ls, c35141ln);
                        zA08 = true;
                    }
                }
                if (c2kr.A0J.A01.compareTo(EnumC35191ls.A06) >= 0) {
                    C35141ln c35141ln2 = c2kr.A0J;
                    C35141ln.A03("setCurrentState");
                    C35141ln.A02(enumC35191ls, c35141ln2);
                    zA08 = true;
                }
            }
        }
        return zA08;
    }

    @Override // android.app.Activity
    public final void dump(String str, FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
        super.dump(str, fileDescriptor, printWriter, strArr);
        if (!androidx.core.app.ComponentActivity.A09(strArr)) {
            printWriter.print(str);
            printWriter.print("Local FragmentActivity ");
            AnonymousClass001.A17(printWriter, System.identityHashCode(this));
            printWriter.println(" State:");
            String strA0G = AbstractC10410d4.A0G(str, "  ");
            printWriter.print(strA0G);
            printWriter.print("mCreated=");
            printWriter.print(this.A00);
            printWriter.print(" mResumed=");
            printWriter.print(this.A01);
            printWriter.print(" mStopped=");
            printWriter.print(this.A02);
            if (getApplication() != null) {
                C45682Hi.A00(AAW()).A02(printWriter, strA0G);
            }
            this.A03.A00.A03.A0c(str, fileDescriptor, printWriter, strArr);
        }
    }

    @Override // androidx.activity.ComponentActivity, android.app.Activity
    public void onActivityResult(int i, int i2, Intent intent) {
        this.A03.A00.A03.A0S();
        super.onActivityResult(i, i2, intent);
    }

    @Override // androidx.activity.ComponentActivity, androidx.core.app.ComponentActivity, android.app.Activity
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        this.A04.A06(EnumC35161lp.ON_CREATE);
        C2KS c2ks = this.A03.A00.A03;
        c2ks.A0J = false;
        c2ks.A0K = false;
        c2ks.A07.A01 = false;
        C2KS.A0B(c2ks, 1);
    }

    @Override // android.app.Activity, android.view.LayoutInflater.Factory
    public final View onCreateView(String str, Context context, AttributeSet attributeSet) {
        View viewOnCreateView = this.A03.A00.A03.A0T.onCreateView(null, str, context, attributeSet);
        return viewOnCreateView == null ? super.onCreateView(str, context, attributeSet) : viewOnCreateView;
    }

    @Override // android.app.Activity
    public void onDestroy() {
        super.onDestroy();
        this.A03.A00.A03.A0Q();
        this.A04.A06(EnumC35161lp.ON_DESTROY);
    }

    @Override // androidx.activity.ComponentActivity, android.app.Activity, android.view.Window.Callback
    public boolean onMenuItemSelected(int i, MenuItem menuItem) {
        if (super.onMenuItemSelected(i, menuItem)) {
            return true;
        }
        if (i == 6) {
            return this.A03.A00.A03.A0g(menuItem);
        }
        return false;
    }

    @Override // android.app.Activity
    public void onPause() {
        super.onPause();
        this.A01 = false;
        C2KS.A0B(this.A03.A00.A03, 5);
        this.A04.A06(EnumC35161lp.ON_PAUSE);
    }

    @Override // android.app.Activity
    public void onPostResume() {
        super.onPostResume();
        this.A04.A06(EnumC35161lp.ON_RESUME);
        C2KS c2ks = this.A03.A00.A03;
        c2ks.A0J = false;
        c2ks.A0K = false;
        c2ks.A07.A01 = false;
        C2KS.A0B(c2ks, 7);
    }

    @Override // androidx.activity.ComponentActivity, android.app.Activity
    public void onRequestPermissionsResult(int i, String[] strArr, int[] iArr) {
        this.A03.A00.A03.A0S();
        super.onRequestPermissionsResult(i, strArr, iArr);
    }

    @Override // android.app.Activity
    public void onResume() {
        C2KS c2ks = this.A03.A00.A03;
        c2ks.A0S();
        super.onResume();
        this.A01 = true;
        c2ks.A0d(true);
    }

    @Override // android.app.Activity
    public void onStart() {
        C2KS c2ks = this.A03.A00.A03;
        c2ks.A0S();
        super.onStart();
        this.A02 = false;
        if (!this.A00) {
            this.A00 = true;
            c2ks.A0J = false;
            c2ks.A0K = false;
            c2ks.A07.A01 = false;
            C2KS.A0B(c2ks, 4);
        }
        c2ks.A0d(true);
        this.A04.A06(EnumC35161lp.ON_START);
        c2ks.A0J = false;
        c2ks.A0K = false;
        c2ks.A07.A01 = false;
        C2KS.A0B(c2ks, 5);
    }

    @Override // android.app.Activity
    public final void onStateNotSaved() {
        this.A03.A00.A03.A0S();
    }

    @Override // android.app.Activity
    public void onStop() {
        C2KS c2ks;
        super.onStop();
        this.A02 = true;
        do {
            c2ks = this.A03.A00.A03;
        } while (A08(c2ks, EnumC35191ls.A02));
        c2ks.A0K = true;
        c2ks.A07.A01 = true;
        C2KS.A0B(c2ks, 4);
        this.A04.A06(EnumC35161lp.ON_STOP);
    }

    @Override // android.app.Activity, android.view.LayoutInflater.Factory2
    public final View onCreateView(View view, String str, Context context, AttributeSet attributeSet) {
        View viewOnCreateView = this.A03.A00.A03.A0T.onCreateView(view, str, context, attributeSet);
        if (viewOnCreateView == null) {
            return super.onCreateView(view, str, context, attributeSet);
        }
        return viewOnCreateView;
    }
}
