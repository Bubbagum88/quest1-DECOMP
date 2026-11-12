package X;

import android.os.PersistableBundle;
import com.oculus.os.AnalyticsEvent;

/* renamed from: X.0tb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C18680tb implements InterfaceC18640tX {
    public final AnalyticsEvent A00;

    public C18680tb(String str) {
        this.A00 = new AnalyticsEvent((String) null, str, (PersistableBundle) null, (PersistableBundle) null, 1.0f);
    }

    public final AnalyticsEvent A00() {
        return this.A00;
    }

    @Override // X.InterfaceC18640tX
    public final PersistableBundle A78() {
        return this.A00.getExtras();
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Object;>(Ljava/lang/String;TT;)LX/0tX; */
    @Override // X.InterfaceC18640tX
    public final void ALh(Object obj, String str) {
        this.A00.setExtra(str, obj);
    }

    @Override // X.InterfaceC18640tX
    public final String getName() {
        return this.A00.getName();
    }
}
