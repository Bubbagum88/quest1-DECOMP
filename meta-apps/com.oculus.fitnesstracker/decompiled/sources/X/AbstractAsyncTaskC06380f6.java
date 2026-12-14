package X;

import android.os.AsyncTask;

/* renamed from: X.0f6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractAsyncTaskC06380f6 extends AsyncTask {
    public final InterfaceC06420fH A00;

    public abstract void A02(Object... objArr);

    @Deprecated
    public AbstractAsyncTaskC06380f6(C06650ft c06650ft) {
        InterfaceC06420fH interfaceC06420fH = c06650ft.A01;
        if (interfaceC06420fH == null) {
            interfaceC06420fH = new C0QO(c06650ft);
            c06650ft.A01 = interfaceC06420fH;
        }
        this.A00 = interfaceC06420fH;
    }

    @Override // android.os.AsyncTask
    public final /* bridge */ /* synthetic */ Object doInBackground(Object[] objArr) {
        try {
            A02(objArr);
            return null;
        } catch (RuntimeException e) {
            this.A00.A4D(e);
            return null;
        }
    }
}
