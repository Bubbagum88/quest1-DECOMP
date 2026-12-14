package kotlin;

import android.content.DialogInterface;
import android.view.KeyEvent;
import android.view.View;
import android.view.Window;
import androidx.annotation.NonNull;

/* renamed from: X.4VH, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C4VH implements C4XD, DialogInterface.OnClickListener, DialogInterface.OnDismissListener, DialogInterface.OnKeyListener {
    public DialogInterfaceC16774Ve A00;
    public C16784Vf A01;
    public C4UZ A02;

    @Override // kotlin.C4XD
    public final void A5w(@NonNull C4UZ c4uz, boolean z) {
        DialogInterfaceC16774Ve dialogInterfaceC16774Ve;
        if ((z || c4uz == this.A02) && (dialogInterfaceC16774Ve = this.A00) != null) {
            dialogInterfaceC16774Ve.dismiss();
        }
    }

    @Override // kotlin.C4XD
    public final boolean A6X(@NonNull C4UZ c4uz) {
        return false;
    }

    @Override // android.content.DialogInterface.OnClickListener
    public final void onClick(DialogInterface dialogInterface, int i) {
        C4UZ c4uz = this.A02;
        C16784Vf c16784Vf = this.A01;
        C4W5 c4w5 = c16784Vf.A03;
        if (c4w5 == null) {
            c4w5 = new C4W5(c16784Vf);
            c16784Vf.A03 = c4w5;
        }
        c4uz.A0J((C4UY) c4w5.getItem(i), null, 0);
    }

    @Override // android.content.DialogInterface.OnDismissListener
    public final void onDismiss(DialogInterface dialogInterface) {
        this.A01.A5w(this.A02, true);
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

    public C4VH(C4UZ c4uz) {
        this.A02 = c4uz;
    }
}
