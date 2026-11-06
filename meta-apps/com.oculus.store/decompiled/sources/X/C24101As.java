package X;

import X.InterfaceC24341Bs;
import org.json.JSONObject;

/* renamed from: X.1As, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C24101As<TriggerType, QPType extends InterfaceC24341Bs<TriggerType>, TExtensions> implements C1B6<TriggerType, QPType, TExtensions> {
    /* JADX WARN: Incorrect types in method signature: (TQPType;LX/12b<TTriggerType;TQPType;TTExtensions;>;)LX/1B8; */
    @Override // X.C1B6
    public final C1B8 A22(C223012b c223012b, InterfaceC24341Bs interfaceC24341Bs) {
        String str;
        Long lA0I;
        String str2;
        Long lA0I2;
        C12060fs.A0P(interfaceC24341Bs, 0);
        C12060fs.A0P(c223012b, 1);
        JSONObject jSONObject = ((C24141Ax) interfaceC24341Bs).A00.A00.A00;
        Object objOpt = jSONObject.opt("start");
        long jOptLong = ((!(objOpt instanceof String) || (str2 = (String) objOpt) == null || (lA0I2 = AbstractC12570h5.A0I(str2)) == null) ? jSONObject.optLong("start") : lA0I2.longValue()) * 1000;
        Object objOpt2 = jSONObject.opt("end");
        long jOptLong2 = ((!(objOpt2 instanceof String) || (str = (String) objOpt2) == null || (lA0I = AbstractC12570h5.A0I(str)) == null) ? jSONObject.optLong("end") : lA0I.longValue()) * 1000;
        long j = c223012b.A01;
        boolean z = (jOptLong == 0 || j > jOptLong) && (jOptLong2 == 0 || j < jOptLong2);
        C24381Bw c24381Bw = new C24381Bw();
        return z ? C1B7.A01(c24381Bw) : C1B7.A02(c24381Bw, "outside_of_enabled_time");
    }

    @Override // X.C1B6
    public final String AOG() {
        return "client_enabled_time";
    }
}
