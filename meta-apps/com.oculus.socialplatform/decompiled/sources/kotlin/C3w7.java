package kotlin;

import android.view.View;
import android.view.ViewStub;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* renamed from: X.3w7, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C3w7 {
    public View A00;
    public ViewStub.OnInflateListener A01;
    public ViewStub A02;
    public C3xa A03;
    public C3xa A04;
    public ViewStub.OnInflateListener A05;

    public final void A00(@Nullable ViewStub.OnInflateListener onInflateListener) {
        if (this.A02 != null) {
            this.A01 = onInflateListener;
        }
    }

    public C3w7(@NonNull ViewStub viewStub) {
        ViewStub.OnInflateListener onInflateListener = new ViewStub.OnInflateListener() { // from class: X.3w8
            @Override // android.view.ViewStub.OnInflateListener
            public final void onInflate(ViewStub viewStub2, View view) {
                C3w7 c3w7 = C3w7.this;
                c3w7.A00 = view;
                c3w7.A04 = C3xZ.A00.getDataBinder((InterfaceC01260Cc) null, view, viewStub2.getLayoutResource());
                c3w7.A02 = null;
                ViewStub.OnInflateListener onInflateListener2 = c3w7.A01;
                if (onInflateListener2 != null) {
                    onInflateListener2.onInflate(viewStub2, view);
                    c3w7.A01 = null;
                }
                c3w7.A03.invalidateAll();
                c3w7.A03.executeBindings();
            }
        };
        this.A05 = onInflateListener;
        this.A02 = viewStub;
        viewStub.setOnInflateListener(onInflateListener);
    }
}
