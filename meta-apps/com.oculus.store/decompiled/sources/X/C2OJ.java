package X;

import com.meta.libraries.appmanager.aidl.IAppManager;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.2OJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2OJ implements InterfaceC25241Hs, C2O1 {
    public final int $t;
    public final long A00;
    public final String A01;

    public C2OJ(long j, String str, int i) {
        this.$t = i;
        this.A00 = j;
        this.A01 = str;
    }

    /* JADX WARN: Not initialized variable reg: 1, insn: 0x005e: INVOKE (r1 I:X.1ih) INTERFACE call: X.1ih.close():void A[MD:():void (m)], block:B:15:0x005e */
    @Override // X.C2O1
    public final Object ABE(Object obj) {
        InterfaceC33441ih interfaceC33441ihClose;
        try {
            switch (this.$t) {
                case 0:
                    long j = this.A00;
                    String str = this.A01;
                    InterfaceC34541ko interfaceC34541ko = (InterfaceC34541ko) obj;
                    C12060fs.A0P(interfaceC34541ko, 3);
                    InterfaceC33441ih interfaceC33441ihAIm = interfaceC34541ko.AIm("UPDATE workspec SET schedule_requested_at=? WHERE id=?");
                    interfaceC33441ihAIm.A2B(1, j);
                    interfaceC33441ihAIm.A2D(2, str);
                    interfaceC33441ihAIm.ANC();
                    int iA00 = AbstractC33761jG.A00(interfaceC34541ko);
                    interfaceC33441ihAIm.close();
                    return Integer.valueOf(iA00);
                case 1:
                    long j2 = this.A00;
                    String str2 = this.A01;
                    InterfaceC34541ko interfaceC34541ko2 = (InterfaceC34541ko) obj;
                    C12060fs.A0P(interfaceC34541ko2, 3);
                    InterfaceC33441ih interfaceC33441ihAIm2 = interfaceC34541ko2.AIm("UPDATE workspec SET last_enqueue_time=? WHERE id=?");
                    interfaceC33441ihAIm2.A2B(1, j2);
                    interfaceC33441ihAIm2.A2D(2, str2);
                    interfaceC33441ihAIm2.ANC();
                    interfaceC33441ihAIm2.close();
                    break;
                default:
                    String str3 = this.A01;
                    long j3 = this.A00;
                    IAppManager iAppManager = (IAppManager) obj;
                    ConcurrentHashMap concurrentHashMap = C1Uh.A02;
                    C12060fs.A0P(iAppManager, 2);
                    iAppManager.ANs(str3, j3);
                    break;
            }
            return C2RN.A00;
        } catch (Throwable th) {
            interfaceC33441ihClose.close();
            throw th;
        }
    }
}
