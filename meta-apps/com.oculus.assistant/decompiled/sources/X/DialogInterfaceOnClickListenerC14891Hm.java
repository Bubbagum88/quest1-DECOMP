package X;

import android.content.DialogInterface;
import android.view.KeyEvent;
import android.view.View;
import android.view.Window;

/* renamed from: X.1Hm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class DialogInterfaceOnClickListenerC14891Hm implements C1J0, DialogInterface.OnClickListener, DialogInterface.OnDismissListener, DialogInterface.OnKeyListener {
    public DialogInterfaceC14851Hi A00;
    public C14861Hj A01;
    public C1H8 A02;

    @Override // X.C1J0
    public final void A4F(C1H8 c1h8, boolean z) {
        DialogInterfaceC14851Hi dialogInterfaceC14851Hi;
        if ((z || c1h8 == this.A02) && (dialogInterfaceC14851Hi = this.A00) != null) {
            dialogInterfaceC14851Hi.dismiss();
        }
    }

    @Override // X.C1J0
    public final boolean A4h(C1H8 c1h8) {
        return false;
    }

    @Override // android.content.DialogInterface.OnClickListener
    public final void onClick(DialogInterface dialogInterface, int i) {
        C1H8 c1h8 = this.A02;
        C14861Hj c14861Hj = this.A01;
        C1HI c1hi = c14861Hj.A03;
        if (c1hi == null) {
            c1hi = new C1HI(c14861Hj);
            c14861Hj.A03 = c1hi;
        }
        c1h8.A0K((C1H7) c1hi.getItem(i), null, 0);
    }

    @Override // android.content.DialogInterface.OnDismissListener
    public final void onDismiss(DialogInterface dialogInterface) {
        this.A01.A4F(this.A02, true);
    }

    @Override // android.content.DialogInterface.OnKeyListener
    public final boolean onKey(DialogInterface dialogInterface, int i, KeyEvent keyEvent) {
        Window window;
        View decorView;
        KeyEvent.DispatcherState keyDispatcherState;
        View decorView2;
        KeyEvent.DispatcherState keyDispatcherState2;
        if (i == 82 || i == 4) {
            if (keyEvent.getAction() == 0 && keyEvent.getRepeatCount() == 0) {
                Window window2 = this.A00.getWindow();
                if (window2 != null && (decorView2 = window2.getDecorView()) != null && (keyDispatcherState2 = decorView2.getKeyDispatcherState()) != null) {
                    keyDispatcherState2.startTracking(keyEvent, this);
                    return true;
                }
            } else if (keyEvent.getAction() == 1 && !keyEvent.isCanceled() && (window = this.A00.getWindow()) != null && (decorView = window.getDecorView()) != null && (keyDispatcherState = decorView.getKeyDispatcherState()) != null && keyDispatcherState.isTracking(keyEvent)) {
                this.A02.A0E(true);
                dialogInterface.dismiss();
                return true;
            }
        }
        return this.A02.performShortcut(i, keyEvent, 0);
    }

    public DialogInterfaceOnClickListenerC14891Hm(C1H8 c1h8) {
        this.A02 = c1h8;
    }
}
