package androidx.core.app;

import X.AbstractC46692Ma;
import X.C12060fs;
import X.C1JD;
import X.C1P3;
import X.C35141ln;
import X.EnumC35191ls;
import X.InterfaceC47592Qh;
import android.app.Activity;
import android.os.Bundle;
import android.view.KeyEvent;

/* loaded from: classes.dex */
public abstract class ComponentActivity extends Activity implements C1JD, InterfaceC47592Qh {
    public final C1P3 A01 = new C1P3(0);
    public final C35141ln A00 = new C35141ln(this);

    /* JADX WARN: Removed duplicated region for block: B:19:0x0032  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final boolean A09(java.lang.String[] r4) {
        /*
            r3 = 0
            if (r4 == 0) goto L10
            int r0 = r4.length
            if (r0 == 0) goto L10
            r1 = r4[r3]
            int r0 = r1.hashCode()
            r2 = 1
            switch(r0) {
                case -645125871: goto L37;
                case 100470631: goto L2a;
                case 472614934: goto L27;
                case 1159329357: goto L11;
                case 1455016274: goto L1e;
                default: goto L10;
            }
        L10:
            return r3
        L11:
            java.lang.String r0 = "--contentcapture"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L10
            int r1 = android.os.Build.VERSION.SDK_INT
            r0 = 29
            goto L43
        L1e:
            java.lang.String r0 = "--autofill"
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L45
            return r3
        L27:
            java.lang.String r0 = "--list-dumpables"
            goto L2c
        L2a:
            java.lang.String r0 = "--dump-dumpable"
        L2c:
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L10
            int r1 = android.os.Build.VERSION.SDK_INT
            r0 = 33
            goto L43
        L37:
            java.lang.String r0 = "--translation"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L10
            int r1 = android.os.Build.VERSION.SDK_INT
            r0 = 31
        L43:
            if (r1 < r0) goto L10
        L45:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.app.ComponentActivity.A09(java.lang.String[]):boolean");
    }

    @Override // X.C1JD
    public final C35141ln A7y() {
        return this.A00;
    }

    @Override // X.InterfaceC47592Qh
    public final boolean ANE(KeyEvent keyEvent) {
        C12060fs.A0P(keyEvent, 0);
        return super.dispatchKeyEvent(keyEvent);
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public boolean dispatchKeyEvent(KeyEvent keyEvent) {
        C12060fs.A0P(keyEvent, 0);
        C12060fs.A0L(getWindow().getDecorView());
        return ANE(keyEvent);
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public final boolean dispatchKeyShortcutEvent(KeyEvent keyEvent) {
        C12060fs.A0P(keyEvent, 0);
        C12060fs.A0L(getWindow().getDecorView());
        return super.dispatchKeyShortcutEvent(keyEvent);
    }

    @Override // android.app.Activity
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        AbstractC46692Ma.A00(this);
    }

    @Override // android.app.Activity
    public void onSaveInstanceState(Bundle bundle) {
        C12060fs.A0P(bundle, 0);
        C35141ln c35141ln = this.A00;
        EnumC35191ls enumC35191ls = EnumC35191ls.A02;
        C35141ln.A03("setCurrentState");
        C35141ln.A02(enumC35191ls, c35141ln);
        super.onSaveInstanceState(bundle);
    }
}
