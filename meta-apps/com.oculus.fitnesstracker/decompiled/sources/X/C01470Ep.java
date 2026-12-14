package X;

import android.app.Activity;
import android.content.Context;
import android.os.Handler;
import android.view.View;
import android.view.Window;
import androidx.activity.ComponentActivity;
import androidx.fragment.app.FragmentActivity;

/* renamed from: X.0Ep, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01470Ep extends C0B4 implements C0CS, InterfaceC03680Td, C01V, C0BG {
    public final Activity A00;
    public final Context A01;
    public final Handler A02;
    public final C01460En A03;
    public final /* synthetic */ FragmentActivity A04;

    public C01470Ep(FragmentActivity fragmentActivity) {
        this.A04 = fragmentActivity;
        Handler handler = new Handler();
        this.A03 = new C01460En(0);
        this.A00 = fragmentActivity;
        this.A01 = fragmentActivity;
        this.A02 = handler;
    }

    @Override // X.C0B4
    public final View A00(int i) {
        return this.A04.findViewById(i);
    }

    @Override // X.C0B4
    public final boolean A01() {
        Window window = this.A04.getWindow();
        return (window == null || window.peekDecorView() == null) ? false : true;
    }

    @Override // X.C01V
    public final C03690Tf A2c() {
        return ((ComponentActivity) this.A04).A03;
    }

    @Override // X.InterfaceC03680Td
    public final C01M A3P() {
        return ((ComponentActivity) this.A04).A04;
    }

    @Override // X.C0CA
    public final C0C8 getLifecycle() {
        return this.A04.A04;
    }

    @Override // X.C0CS
    public final C0CR getViewModelStore() {
        return this.A04.getViewModelStore();
    }
}
