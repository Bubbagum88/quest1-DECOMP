package kotlin.jvm.internal;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass097;
import X.C02940Rv;
import X.C03260Vb;
import X.C03660Zz;
import X.C03720a5;
import X.C04130aq;
import X.C04G;
import X.C0EC;
import X.C0I5;
import X.C0LX;
import X.C0WN;
import X.C0Zo;
import X.C0Zr;
import android.util.Base64;
import com.facebook.assistant.oacr.OacrConstants;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class KtLambdaShape0S1200000 extends C04G implements AnonymousClass097 {
    public Object A00;
    public Object A01;
    public String A02;
    public final int A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtLambdaShape0S1200000(Object obj, Object obj2, String str, int i) {
        super(0);
        this.A03 = i;
        this.A02 = str;
        this.A01 = obj;
        this.A00 = obj2;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    @Override // X.AnonymousClass097
    public final /* bridge */ /* synthetic */ Object invoke() {
        if (this.A03 != 0) {
            String str = this.A02;
            byte[] decode = Base64.decode((byte[]) this.A00, 0);
            C02940Rv.A03(decode);
            JSONObject jSONObject = new JSONObject(new String(decode, C0I5.A05));
            C0Zr c0Zr = new C0Zr(str == null ? OacrConstants.AUTO_SPEECH_DOMAIN : str, AnonymousClass000.A0R());
            if (str != null) {
                switch (str.hashCode()) {
                    case -1127360537:
                        if (str.equals("df5599f2-55ed-413e-a491-9a41a163df77")) {
                            new C0Zo().A01(c0Zr, jSONObject);
                            break;
                        }
                        break;
                    case -149754233:
                        if (str.equals("2526169267679339")) {
                            new C04130aq().A01(c0Zr, jSONObject);
                            break;
                        }
                        break;
                    case 1158225114:
                        if (str.equals("50a0ed91-3978-41db-908d-e0f211a097bf")) {
                            new C03720a5().A01(c0Zr, jSONObject);
                            break;
                        }
                        break;
                    case 1959218612:
                        if (str.equals("cf5f9663-bf20-4e47-a145-63e7942669a5")) {
                            new C03660Zz().A01(c0Zr, jSONObject);
                            break;
                        }
                        break;
                }
                ((AnonymousClass097) this.A01).invoke();
            }
            C0LX.A0G("ConfirmationAttributionDialogHandler", AnonymousClass002.A02("Attempted confirmation via attribution for unsupported contract id ", str));
            ((AnonymousClass097) this.A01).invoke();
        } else {
            C0LX.A0F("AssistantNuxController", "Queued TTS Invoked");
            String str2 = this.A02;
            C0LX.A0D(str2, "AssistantNuxController", "TTS - %s");
            ((C03260Vb) this.A01).A08((C0WN) this.A00, str2);
        }
        return C0EC.A00;
    }
}
