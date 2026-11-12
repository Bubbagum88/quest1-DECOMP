package com.oculus.store;

import X.C18750ti;
import X.C1VU;
import X.C31561fJ;
import X.InterfaceC17130qB;
import com.oculus.react.ReactActivity;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes.dex */
public class StoreActivity extends ReactActivity {
    public static final AtomicBoolean A01 = new AtomicBoolean(false);
    public InterfaceC17130qB A00;

    @Override // com.oculus.react.ReactActivity
    public final String A0B() {
        return "Store";
    }

    public boolean A0C() {
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:26:0x0073  */
    @Override // com.oculus.react.ReactActivity, androidx.fragment.app.FragmentActivity, androidx.activity.ComponentActivity, androidx.core.app.ComponentActivity, android.app.Activity
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onCreate(android.os.Bundle r14) {
        /*
            Method dump skipped, instructions count: 428
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.store.StoreActivity.onCreate(android.os.Bundle):void");
    }

    @Override // com.oculus.react.ReactActivity, androidx.appcompat.app.AppCompatActivity, androidx.fragment.app.FragmentActivity, android.app.Activity
    public final void onDestroy() {
        InterfaceC17130qB interfaceC17130qB = this.A00;
        if (interfaceC17130qB != null) {
            interfaceC17130qB.A2P(null);
        }
        this.A00 = null;
        super.onDestroy();
    }

    @Override // com.oculus.react.ReactActivity, androidx.fragment.app.FragmentActivity, android.app.Activity
    public final void onResume() {
        super.onResume();
        C31561fJ.A00(this, C1VU.A01, "resume", new C18750ti(C31561fJ.A00, 4));
    }
}
