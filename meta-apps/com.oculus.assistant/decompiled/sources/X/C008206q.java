package X;

import android.app.Activity;
import android.content.Context;
import android.os.Handler;
import android.view.View;
import android.view.Window;
import androidx.activity.ComponentActivity;
import androidx.fragment.app.FragmentActivity;

/* renamed from: X.06q, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C008206q extends C0AI implements InterfaceC01580Bk, InterfaceC011008l, C01L, C0AV {
    public final Activity A00;
    public final Context A01;
    public final Handler A02;
    public final C008106n A03;
    public final /* synthetic */ FragmentActivity A04;

    public C008206q(FragmentActivity fragmentActivity) {
        this.A04 = fragmentActivity;
        Handler handler = new Handler();
        this.A03 = new C008106n(0);
        this.A00 = fragmentActivity;
        this.A01 = fragmentActivity;
        this.A02 = handler;
    }

    @Override // X.C0AI
    public final View A00(int i) {
        return this.A04.findViewById(i);
    }

    @Override // X.C0AI
    public final boolean A01() {
        Window window = this.A04.getWindow();
        return (window == null || window.peekDecorView() == null) ? false : true;
    }

    @Override // X.C01L
    public final C0A2 A2E() {
        return ((ComponentActivity) this.A04).A02;
    }

    @Override // X.C0BO
    public final C0BM A2i() {
        return this.A04.A04;
    }

    @Override // X.InterfaceC011008l
    public final C01C A2r() {
        return ((ComponentActivity) this.A04).A03;
    }

    @Override // X.InterfaceC01580Bk
    public final C0Bj A3J() {
        return this.A04.A3J();
    }
}
