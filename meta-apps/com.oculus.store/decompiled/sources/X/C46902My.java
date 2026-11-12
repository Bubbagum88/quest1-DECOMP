package X;

/* renamed from: X.2My, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C46902My implements InterfaceC25241Hs, C2O1 {
    public final int $t;
    public final int A00;
    public final String A01;

    public C46902My(int i, String str, int i2) {
        this.$t = i2;
        this.A00 = i;
        this.A01 = str;
    }

    @Override // X.C2O1
    public final Object ABE(Object obj) {
        InterfaceC33441ih interfaceC33441ihAIm;
        try {
            switch (this.$t) {
                case 0:
                    String str = this.A01;
                    int i = this.A00;
                    InterfaceC34541ko interfaceC34541ko = (InterfaceC34541ko) obj;
                    C12060fs.A0P(interfaceC34541ko, 3);
                    InterfaceC33441ih interfaceC33441ihAIm2 = interfaceC34541ko.AIm("SELECT * FROM SystemIdInfo WHERE work_spec_id=? AND generation=?");
                    try {
                        interfaceC33441ihAIm2.A2D(1, str);
                        interfaceC33441ihAIm2.A2B(2, i);
                        return interfaceC33441ihAIm2.ANC() ? new C33821jM(interfaceC33441ihAIm2.AA4(AbstractC33891jW.A00(interfaceC33441ihAIm2, "work_spec_id")), (int) interfaceC33441ihAIm2.getLong(AbstractC33891jW.A00(interfaceC33441ihAIm2, "generation")), (int) interfaceC33441ihAIm2.getLong(AbstractC33891jW.A00(interfaceC33441ihAIm2, "system_id"))) : null;
                    } finally {
                        interfaceC33441ihAIm2.close();
                    }
                case 1:
                    int i2 = this.A00;
                    String str2 = this.A01;
                    InterfaceC34541ko interfaceC34541ko2 = (InterfaceC34541ko) obj;
                    C12060fs.A0P(interfaceC34541ko2, 3);
                    interfaceC33441ihAIm = interfaceC34541ko2.AIm("UPDATE workspec SET stop_reason=? WHERE id=?");
                    interfaceC33441ihAIm.A2B(1, i2);
                    interfaceC33441ihAIm.A2D(2, str2);
                    break;
                default:
                    String str3 = this.A01;
                    int i3 = this.A00;
                    InterfaceC34541ko interfaceC34541ko3 = (InterfaceC34541ko) obj;
                    C12060fs.A0P(interfaceC34541ko3, 3);
                    interfaceC33441ihAIm = interfaceC34541ko3.AIm("UPDATE workspec SET next_schedule_time_override=9223372036854775807 WHERE (id=? AND next_schedule_time_override_generation=?)");
                    interfaceC33441ihAIm.A2D(1, str3);
                    interfaceC33441ihAIm.A2B(2, i3);
                    break;
            }
            interfaceC33441ihAIm.ANC();
            interfaceC33441ihAIm.close();
            return C2RN.A00;
        } catch (Throwable th) {
            interfaceC33441ihAIm.close();
            throw th;
        }
    }
}
