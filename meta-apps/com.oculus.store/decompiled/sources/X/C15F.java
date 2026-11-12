package X;

import android.content.Context;

/* renamed from: X.15F, reason: invalid class name */
/* loaded from: classes.dex */
public final class C15F implements InterfaceC25191Hl {
    public static C15F A06;
    public C015506x A00;
    public AbstractC05910Op A01;
    public boolean A02;
    public boolean A03;
    public final Context A04;
    public final C15H A05;

    public C15F(Context context) {
        this();
        this.A02 = false;
        this.A04 = context;
    }

    public static synchronized C15F A00(Context context) {
        C15F c15f;
        c15f = A06;
        if (c15f == null) {
            c15f = new C15F(context.getApplicationContext());
            A06 = c15f;
        }
        return c15f;
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostDestroy() {
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostPause() {
        this.A02 = true;
        synchronized (this) {
            for (C15L c15l : C15H.A00(this.A05)) {
                c15l.ADU();
            }
        }
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostResume() {
        this.A02 = false;
        synchronized (this) {
            for (C15L c15l : C15H.A00(this.A05)) {
                c15l.AEd();
            }
        }
    }

    public C15F() {
        this.A05 = new C15H();
    }
}
