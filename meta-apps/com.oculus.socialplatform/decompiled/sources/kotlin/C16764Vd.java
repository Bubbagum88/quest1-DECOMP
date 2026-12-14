package kotlin;

import android.view.Menu;
import android.view.MenuItem;
import android.view.View;
import android.view.Window;
import androidx.annotation.NonNull;
import androidx.appcompat.app.ActionBar;
import androidx.appcompat.widget.Toolbar;
import java.util.ArrayList;

/* renamed from: X.4Vd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C16764Vd extends C4VL {
    public boolean A00;
    public Window.Callback A01;
    public C4XA A02;
    public boolean A04;
    public boolean A05;
    public final C4XW A07;
    public ArrayList<ActionBar.OnMenuVisibilityListener> A03 = AnonymousClass001.A0m();
    public final Runnable A06 = new Runnable() { // from class: X.4Wc
        public static final String __redex_internal_original_name = "ToolbarActionBar$1";

        @Override // java.lang.Runnable
        public final void run() {
            C4UZ c4uz;
            C16764Vd c16764Vd = C16764Vd.this;
            Menu A00 = C16764Vd.A00(c16764Vd);
            if (A00 instanceof C4UZ) {
                c4uz = (C4UZ) A00;
                if (c4uz != null) {
                    c4uz.A07();
                }
            } else {
                c4uz = null;
            }
            try {
                A00.clear();
                Window.Callback callback = c16764Vd.A01;
                if (!callback.onCreatePanelMenu(0, A00) || !callback.onPreparePanel(0, null, A00)) {
                    A00.clear();
                }
            } finally {
                if (c4uz != null) {
                    c4uz.A06();
                }
            }
        }
    };

    public static Menu A00(final C16764Vd c16764Vd) {
        if (!c16764Vd.A05) {
            C4XA c4xa = c16764Vd.A02;
            ((C4Va) c4xa).A09.setMenuCallbacks(new C4XD() { // from class: X.4We
                public boolean A00;

                @Override // kotlin.C4XD
                public final void A5w(@NonNull C4UZ c4uz, boolean z) {
                    if (this.A00) {
                        return;
                    }
                    this.A00 = true;
                    C16764Vd c16764Vd2 = C16764Vd.this;
                    c16764Vd2.A02.A2I();
                    Window.Callback callback = c16764Vd2.A01;
                    if (callback != null) {
                        callback.onPanelClosed(108, c4uz);
                    }
                    this.A00 = false;
                }

                @Override // kotlin.C4XD
                public final boolean A6X(@NonNull C4UZ c4uz) {
                    Window.Callback callback = C16764Vd.this.A01;
                    if (callback == null) {
                        return false;
                    }
                    callback.onMenuOpened(108, c4uz);
                    return true;
                }
            }, new C4Uj() { // from class: X.4Vz
                @Override // kotlin.C4Uj
                public final boolean A6M(@NonNull MenuItem menuItem, @NonNull C4UZ c4uz) {
                    return false;
                }

                /* JADX WARN: Code restructure failed: missing block: B:10:0x001d, code lost:
                
                    if (r1 == false) goto L12;
                 */
                @Override // kotlin.C4Uj
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final void A6N(@androidx.annotation.NonNull kotlin.C4UZ r5) {
                    /*
                        r4 = this;
                        X.4Vd r0 = kotlin.C16764Vd.this
                        android.view.Window$Callback r3 = r0.A01
                        if (r3 == 0) goto L27
                        X.4XA r0 = r0.A02
                        X.4Va r0 = (kotlin.C4Va) r0
                        androidx.appcompat.widget.Toolbar r0 = r0.A09
                        androidx.appcompat.widget.ActionMenuView r0 = r0.A09
                        if (r0 == 0) goto L1f
                        X.4VT r0 = r0.A04
                        if (r0 == 0) goto L1f
                        X.4WP r0 = r0.A07
                        if (r0 == 0) goto L1f
                        boolean r1 = r0.A04()
                        r0 = 1
                        if (r1 != 0) goto L20
                    L1f:
                        r0 = 0
                    L20:
                        r2 = 108(0x6c, float:1.51E-43)
                        if (r0 == 0) goto L28
                        r3.onPanelClosed(r2, r5)
                    L27:
                        return
                    L28:
                        r1 = 0
                        r0 = 0
                        boolean r0 = r3.onPreparePanel(r1, r0, r5)
                        if (r0 == 0) goto L27
                        r3.onMenuOpened(r2, r5)
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: kotlin.C16924Vz.A6N(X.4UZ):void");
                }
            });
            c16764Vd.A05 = true;
        }
        return ((C4Va) c16764Vd.A02).A09.getMenu();
    }

    public C16764Vd(final Window.Callback callback, Toolbar toolbar, CharSequence charSequence) {
        C4XM c4xm = new C4XM(this);
        this.A07 = c4xm;
        C4Va c4Va = new C4Va(toolbar, false);
        this.A02 = c4Va;
        C4VE c4ve = new C4VE(callback) { // from class: X.4WE
            @Override // kotlin.C4VE, android.view.Window.Callback
            public final View onCreatePanelView(int i) {
                return i == 0 ? new View(((C4Va) this.A02).A09.getContext()) : super.onCreatePanelView(i);
            }

            @Override // kotlin.C4VE, android.view.Window.Callback
            public final boolean onPreparePanel(int i, View view, Menu menu) {
                boolean onPreparePanel = super.onPreparePanel(i, view, menu);
                if (onPreparePanel) {
                    C16764Vd c16764Vd = this;
                    if (!c16764Vd.A00) {
                        ((C4Va) c16764Vd.A02).A0D = true;
                        c16764Vd.A00 = true;
                    }
                }
                return onPreparePanel;
            }
        };
        this.A01 = c4ve;
        c4Va.A07 = c4ve;
        toolbar.A0C = c4xm;
        c4Va.setWindowTitle(charSequence);
    }
}
