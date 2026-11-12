package X;

import android.content.Context;
import androidx.appfunctions.AppFunctionUriGrant;

/* renamed from: X.2Lk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C46542Lk implements InterfaceC25241Hs, C2O1 {
    public final int $t;
    public final Object A00;
    public final String A01;

    public C46542Lk(Object obj, String str, int i) {
        this.$t = i;
        this.A00 = obj;
        this.A01 = str;
    }

    @Override // X.C2O1
    public final Object ABE(Object obj) {
        InterfaceC33441ih interfaceC33441ihAIm;
        switch (this.$t) {
            case 0:
                Context context = (Context) this.A00;
                String str = this.A01;
                AppFunctionUriGrant appFunctionUriGrant = (AppFunctionUriGrant) obj;
                C12060fs.A0P(appFunctionUriGrant, 2);
                context.grantUriPermission(str, appFunctionUriGrant.A01, appFunctionUriGrant.A00);
                break;
            case 1:
                C16220oH c16220oH = (C16220oH) this.A00;
                String str2 = this.A01;
                InterfaceC34541ko interfaceC34541ko = (InterfaceC34541ko) obj;
                C12060fs.A0P(interfaceC34541ko, 3);
                interfaceC33441ihAIm = interfaceC34541ko.AIm("UPDATE workspec SET output=? WHERE id=?");
                try {
                    C16220oH c16220oH2 = C16220oH.A01;
                    interfaceC33441ihAIm.A2A(1, AnonymousClass150.A01(c16220oH));
                    interfaceC33441ihAIm.A2D(2, str2);
                    interfaceC33441ihAIm.ANC();
                    break;
                } finally {
                }
            default:
                C1fF c1fF = (C1fF) this.A00;
                String str3 = this.A01;
                InterfaceC34541ko interfaceC34541ko2 = (InterfaceC34541ko) obj;
                C12060fs.A0P(interfaceC34541ko2, 3);
                interfaceC33441ihAIm = interfaceC34541ko2.AIm("UPDATE workspec SET state=? WHERE id=?");
                try {
                    interfaceC33441ihAIm.A2B(1, AbstractC31521fE.A00(c1fF));
                    interfaceC33441ihAIm.A2D(2, str3);
                    interfaceC33441ihAIm.ANC();
                    int iA00 = AbstractC33761jG.A00(interfaceC34541ko2);
                    interfaceC33441ihAIm.close();
                    return Integer.valueOf(iA00);
                } finally {
                }
        }
        return C2RN.A00;
    }
}
