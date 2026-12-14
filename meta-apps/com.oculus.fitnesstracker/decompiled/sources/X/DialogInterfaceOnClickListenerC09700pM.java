package X;

import android.content.DialogInterface;
import android.view.KeyEvent;
import android.view.View;
import android.view.Window;

/* renamed from: X.0pM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class DialogInterfaceOnClickListenerC09700pM implements InterfaceC10450qb, DialogInterface.OnClickListener, DialogInterface.OnDismissListener, DialogInterface.OnKeyListener {
    public DialogInterfaceC09740pQ A00;
    public C09710pN A01;
    public C09460on A02;

    @Override // X.InterfaceC10450qb
    public final void A5L(C09460on c09460on, boolean z) {
        DialogInterfaceC09740pQ dialogInterfaceC09740pQ;
        if ((z || c09460on == this.A02) && (dialogInterfaceC09740pQ = this.A00) != null) {
            dialogInterfaceC09740pQ.dismiss();
        }
    }

    @Override // X.InterfaceC10450qb
    public final boolean A5o(C09460on c09460on) {
        return false;
    }

    @Override // android.content.DialogInterface.OnClickListener
    public final void onClick(DialogInterface dialogInterface, int i) {
        C09460on c09460on = this.A02;
        C09710pN c09710pN = this.A01;
        C0p2 c0p2 = c09710pN.A03;
        if (c0p2 == null) {
            c0p2 = new C0p2(c09710pN);
            c09710pN.A03 = c0p2;
        }
        c09460on.A0J((C09380of) c0p2.getItem(i), null, 0);
    }

    @Override // android.content.DialogInterface.OnDismissListener
    public final void onDismiss(DialogInterface dialogInterface) {
        this.A01.A5L(this.A02, true);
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
                this.A02.A0D(true);
                dialogInterface.dismiss();
                return true;
            }
        }
        return this.A02.performShortcut(i, keyEvent, 0);
    }

    public DialogInterfaceOnClickListenerC09700pM(C09460on c09460on) {
        this.A02 = c09460on;
    }
}
