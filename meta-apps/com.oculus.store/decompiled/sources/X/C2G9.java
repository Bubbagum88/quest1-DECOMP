package X;

import android.view.KeyEvent;
import android.view.KeyboardShortcutGroup;
import android.view.Menu;
import android.view.View;
import android.view.Window;
import java.util.List;

/* renamed from: X.2G9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2G9 extends C2HU {
    public boolean A00;
    public boolean A01;
    public boolean A02;
    public final /* synthetic */ C2FA A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C2G9(Window.Callback callback, C2FA c2fa) {
        super(callback);
        this.A03 = c2fa;
    }

    public static void A00(C2FA c2fa) {
        C2G9 c2g9 = c2fa.A0E;
        Window.Callback callback = c2fa.A0A.getCallback();
        try {
            c2g9.A01 = true;
            callback.onContentChanged();
        } finally {
            c2g9.A01 = false;
        }
    }

    @Override // X.C2HU, android.view.Window.Callback
    public final boolean dispatchKeyEvent(KeyEvent keyEvent) {
        return this.A00 ? super.A00.dispatchKeyEvent(keyEvent) : this.A03.A0S(keyEvent) || super.dispatchKeyEvent(keyEvent);
    }

    @Override // X.C2HU, android.view.Window.Callback
    public final boolean dispatchKeyShortcutEvent(KeyEvent keyEvent) {
        C45902Il c45902Il;
        C45902Il c45902Il2;
        if (super.dispatchKeyShortcutEvent(keyEvent)) {
            return true;
        }
        C2FA c2fa = this.A03;
        keyEvent.getKeyCode();
        C2FA.A0D(c2fa);
        C45892Ih c45892Ih = c2fa.A0G;
        if (c45892Ih != null) {
            int keyCode = keyEvent.getKeyCode();
            if (!keyEvent.isSystem() && ((c45892Ih.A0D || C2FA.A0G(keyEvent, c45892Ih, c2fa)) && (c45902Il2 = c45892Ih.A0A) != null && c45902Il2.performShortcut(keyCode, keyEvent, 1))) {
                C45892Ih c45892Ih2 = c2fa.A0G;
                if (c45892Ih2 == null) {
                    return true;
                }
                c45892Ih2.A0B = true;
                return true;
            }
        }
        if (c2fa.A0G != null) {
            return false;
        }
        C45892Ih c45892IhA0M = c2fa.A0M(0);
        C2FA.A0G(keyEvent, c45892IhA0M, c2fa);
        int keyCode2 = keyEvent.getKeyCode();
        boolean zPerformShortcut = false;
        if (!keyEvent.isSystem() && ((c45892IhA0M.A0D || C2FA.A0G(keyEvent, c45892IhA0M, c2fa)) && (c45902Il = c45892IhA0M.A0A) != null)) {
            zPerformShortcut = c45902Il.performShortcut(keyCode2, keyEvent, 1);
        }
        c45892IhA0M.A0D = false;
        return zPerformShortcut;
    }

    @Override // X.C2HU, android.view.Window.Callback
    public final void onContentChanged() {
        if (this.A01) {
            super.A00.onContentChanged();
        }
    }

    @Override // X.C2HU, android.view.Window.Callback
    public final boolean onCreatePanelMenu(int i, Menu menu) {
        if (i != 0 || (menu instanceof C45902Il)) {
            return super.onCreatePanelMenu(i, menu);
        }
        return false;
    }

    @Override // X.C2HU, android.view.Window.Callback
    public final boolean onMenuOpened(int i, Menu menu) {
        super.onMenuOpened(i, menu);
        C2FA c2fa = this.A03;
        if (i != 108) {
            return true;
        }
        C2FA.A0D(c2fa);
        return true;
    }

    @Override // X.C2HU, android.view.Window.Callback
    public final void onPanelClosed(int i, Menu menu) {
        if (this.A02) {
            super.A00.onPanelClosed(i, menu);
            return;
        }
        super.onPanelClosed(i, menu);
        C2FA c2fa = this.A03;
        if (i == 108) {
            C2FA.A0D(c2fa);
        } else if (i == 0) {
            C45892Ih c45892IhA0M = c2fa.A0M(i);
            if (c45892IhA0M.A0C) {
                C2FA.A0B(c45892IhA0M, c2fa, false);
            }
        }
    }

    @Override // X.C2HU, android.view.Window.Callback
    public final boolean onPreparePanel(int i, View view, Menu menu) {
        Menu menu2 = menu instanceof C45902Il ? menu : null;
        if (i == 0 && menu2 == null) {
            return false;
        }
        return super.onPreparePanel(i, view, menu);
    }

    @Override // X.C2HU, android.view.Window.Callback
    public final void onProvideKeyboardShortcuts(List<KeyboardShortcutGroup> list, Menu menu, int i) {
        C45902Il c45902Il = this.A03.A0M(0).A0A;
        if (c45902Il != null) {
            super.onProvideKeyboardShortcuts(list, c45902Il, i);
        } else {
            super.onProvideKeyboardShortcuts(list, menu, i);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:38:0x013b  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x014a  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x016c  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x0173  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x018e  */
    /* JADX WARN: Removed duplicated region for block: B:59:0x01ac  */
    /* JADX WARN: Type inference failed for: r2v0, types: [X.2IS, X.2OG] */
    @Override // X.C2HU, android.view.Window.Callback
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.view.ActionMode onWindowStartingActionMode(final android.view.ActionMode.Callback r13, int r14) {
        /*
            Method dump skipped, instructions count: 511
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2G9.onWindowStartingActionMode(android.view.ActionMode$Callback, int):android.view.ActionMode");
    }
}
