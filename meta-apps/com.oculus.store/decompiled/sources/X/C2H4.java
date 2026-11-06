package X;

import android.app.Dialog;
import android.content.Context;
import android.os.Build;
import android.os.Bundle;
import android.view.View;
import android.view.ViewGroup;
import android.view.Window;
import android.window.OnBackInvokedDispatcher;
import com.oculus.store.R;

/* renamed from: X.2H4, reason: invalid class name */
/* loaded from: classes.dex */
public class C2H4 extends Dialog implements C1JD, C2Q6, C2Q7 {
    public C35141ln A00;
    public final C46322Kj A01;
    public final C2H5 A02;

    public C2H4(Context context, int i) {
        super(context, i);
        this.A02 = new C2H5(new C2HW(this, new C1X5(this, 12)));
        this.A01 = new C46322Kj(new Runnable() { // from class: X.2Oz
            public static final String __redex_internal_original_name = "ComponentDialog$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                C2H4.A02(this.A00);
            }
        });
    }

    public static final void A02(C2H4 c2h4) {
        super.onBackPressed();
    }

    public final void A03() {
        Window window = getWindow();
        C12060fs.A0O(window);
        View decorView = window.getDecorView();
        C12060fs.A0L(decorView);
        decorView.setTag(R.id.view_tree_lifecycle_owner, this);
        Window window2 = getWindow();
        C12060fs.A0O(window2);
        View decorView2 = window2.getDecorView();
        C12060fs.A0L(decorView2);
        decorView2.setTag(R.id.view_tree_on_back_pressed_dispatcher_owner, this);
        Window window3 = getWindow();
        C12060fs.A0O(window3);
        View decorView3 = window3.getDecorView();
        C12060fs.A0L(decorView3);
        decorView3.setTag(R.id.view_tree_saved_state_registry_owner, this);
    }

    @Override // X.C1JD
    public final C35141ln A7y() {
        C35141ln c35141ln = this.A00;
        if (c35141ln != null) {
            return c35141ln;
        }
        C35141ln c35141ln2 = new C35141ln(this);
        this.A00 = c35141ln2;
        return c35141ln2;
    }

    @Override // X.C2Q7
    public final C46322Kj A8X() {
        return this.A01;
    }

    @Override // X.C2Q6
    public final C2HD A9M() {
        return this.A02.A00;
    }

    @Override // android.app.Dialog
    public void addContentView(View view, ViewGroup.LayoutParams layoutParams) {
        C12060fs.A0P(view, 0);
        A03();
        super.addContentView(view, layoutParams);
    }

    @Override // android.app.Dialog
    public final void onBackPressed() {
        this.A01.A03();
    }

    @Override // android.app.Dialog
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        if (Build.VERSION.SDK_INT >= 33) {
            C46322Kj c46322Kj = this.A01;
            OnBackInvokedDispatcher onBackInvokedDispatcher = getOnBackInvokedDispatcher();
            C12060fs.A0L(onBackInvokedDispatcher);
            c46322Kj.A04(onBackInvokedDispatcher);
        }
        this.A02.A00(bundle);
        C35141ln c35141ln = this.A00;
        if (c35141ln == null) {
            c35141ln = new C35141ln(this);
            this.A00 = c35141ln;
        }
        c35141ln.A06(EnumC35161lp.ON_CREATE);
    }

    @Override // android.app.Dialog
    public final Bundle onSaveInstanceState() {
        Bundle bundleOnSaveInstanceState = super.onSaveInstanceState();
        C12060fs.A0L(bundleOnSaveInstanceState);
        this.A02.A01(bundleOnSaveInstanceState);
        return bundleOnSaveInstanceState;
    }

    @Override // android.app.Dialog
    public final void onStart() {
        super.onStart();
        C35141ln c35141ln = this.A00;
        if (c35141ln == null) {
            c35141ln = new C35141ln(this);
            this.A00 = c35141ln;
        }
        c35141ln.A06(EnumC35161lp.ON_RESUME);
    }

    @Override // android.app.Dialog
    public void onStop() {
        C35141ln c35141ln = this.A00;
        if (c35141ln == null) {
            c35141ln = new C35141ln(this);
            this.A00 = c35141ln;
        }
        c35141ln.A06(EnumC35161lp.ON_DESTROY);
        this.A00 = null;
        super.onStop();
    }

    @Override // android.app.Dialog
    public void setContentView(View view, ViewGroup.LayoutParams layoutParams) {
        C12060fs.A0P(view, 0);
        A03();
        super.setContentView(view, layoutParams);
    }

    @Override // android.app.Dialog
    public void setContentView(int i) {
        A03();
        super.setContentView(i);
    }

    @Override // android.app.Dialog
    public void setContentView(View view) {
        C12060fs.A0P(view, 0);
        A03();
        super.setContentView(view);
    }
}
