package X;

import android.app.Service;
import android.content.Intent;
import android.os.IBinder;

/* renamed from: X.1iJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractServiceC33211iJ extends Service implements C1JD {
    public final C33791jJ A00 = new C33791jJ(this);

    @Override // X.C1JD
    public final C35141ln A7y() {
        return this.A00.A01;
    }

    @Override // android.app.Service
    public final IBinder onBind(Intent intent) {
        C33791jJ.A00(EnumC35161lp.ON_START, this.A00);
        return null;
    }

    @Override // android.app.Service
    public void onCreate() {
        C33791jJ.A00(EnumC35161lp.ON_CREATE, this.A00);
        super.onCreate();
    }

    @Override // android.app.Service
    public void onDestroy() {
        C33791jJ c33791jJ = this.A00;
        C33791jJ.A00(EnumC35161lp.ON_STOP, c33791jJ);
        C33791jJ.A00(EnumC35161lp.ON_DESTROY, c33791jJ);
        super.onDestroy();
    }

    @Override // android.app.Service
    public final void onStart(Intent intent, int i) {
        C33791jJ.A00(EnumC35161lp.ON_START, this.A00);
        super.onStart(intent, i);
    }
}
