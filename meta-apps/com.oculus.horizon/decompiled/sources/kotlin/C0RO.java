package kotlin;

import android.content.SharedPreferences;
import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0RO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0RO {
    public C08290qA A00;
    public final InterfaceC02450Qd A01;

    public final synchronized C08290qA A00() {
        return this.A00;
    }

    public final synchronized boolean A01(C08290qA c08290qA) {
        boolean z;
        if (this.A00.equals(c08290qA)) {
            z = false;
        } else {
            C0Yw c0YwA0A = AnonymousClass000.A0A(this.A01, EnumC02530Qo.IDS);
            String str = (String) c08290qA.first;
            SharedPreferences.Editor editor = c0YwA0A.A00;
            editor.putString("/settings/mqtt/id/connection_key", str);
            editor.putString("/settings/mqtt/id/connection_secret", (String) c08290qA.second);
            editor.apply();
            this.A00 = c08290qA;
            z = true;
        }
        return z;
    }

    public C0RO(InterfaceC02450Qd interfaceC02450Qd) {
        this.A01 = interfaceC02450Qd;
        SharedPreferences sharedPreferences = ((C0Yu) interfaceC02450Qd.A2V(EnumC02530Qo.IDS)).A00;
        String string = sharedPreferences.getString("/settings/mqtt/id/connection_key", "");
        String string2 = sharedPreferences.getString("/settings/mqtt/id/connection_secret", "");
        this.A00 = (TextUtils.isEmpty(string) || TextUtils.isEmpty(string2)) ? C08290qA.A00 : new C08290qA(string, string2);
    }
}
