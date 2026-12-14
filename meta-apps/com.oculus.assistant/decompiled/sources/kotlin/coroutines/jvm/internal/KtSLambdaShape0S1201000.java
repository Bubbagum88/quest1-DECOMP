package kotlin.coroutines.jvm.internal;

import X.AnonymousClass002;
import X.AnonymousClass027;
import X.C02940Rv;
import X.C04330bD;
import X.C05440dz;
import X.C05500eH;
import X.C05520eJ;
import X.C05650ef;
import X.C05940fP;
import X.C06020ff;
import X.C06470gh;
import X.C06680hW;
import X.C07400jv;
import X.C08Z;
import X.C09740po;
import X.C0AW;
import X.C0EC;
import X.C0Gs;
import X.C0JW;
import X.C0LX;
import X.C0S9;
import X.C0SA;
import X.C0UC;
import X.C0h9;
import com.facebook.assistant.sdk.AssistantClient;
import com.facebook.assistant.sdk.apis.smartcomms.impl.SmartRepliesApi;
import com.facebook.auth.viewercontext.ViewerContext;
import com.facebook.hyperthrift.HyperThriftBase;
import com.oculus.assistant.service.AssistantService;
import java.util.ArrayList;
import kotlin.jvm.internal.KtLambdaShape0S0300000;

/* loaded from: classes2.dex */
public class KtSLambdaShape0S1201000 extends AnonymousClass027 implements C08Z {
    public int A00;
    public Object A01;
    public Object A02;
    public String A03;
    public final int A04;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtSLambdaShape0S1201000(Object obj, Object obj2, String str, C0Gs c0Gs, int i) {
        super(2, c0Gs);
        this.A04 = i;
        this.A02 = obj;
        this.A03 = str;
        this.A01 = obj2;
    }

    @Override // X.C09C
    public final C0Gs create(Object obj, C0Gs c0Gs) {
        String str;
        Object obj2;
        Object obj3;
        int i;
        if (this.A04 != 0) {
            obj2 = this.A02;
            str = this.A03;
            obj3 = this.A01;
            i = 1;
        } else {
            str = this.A03;
            obj2 = this.A02;
            obj3 = this.A01;
            i = 0;
        }
        return new KtSLambdaShape0S1201000(obj2, obj3, str, c0Gs, i);
    }

    @Override // X.C08Z
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        return ((KtSLambdaShape0S1201000) create(obj, (C0Gs) obj2)).invokeSuspend(C0EC.A00);
    }

    @Override // X.C09C
    public final Object invokeSuspend(Object obj) {
        String str;
        ViewerContext A00;
        String str2;
        if (this.A04 != 0) {
            C0JW c0jw = C0JW.COROUTINE_SUSPENDED;
            if (this.A00 != 0) {
                C0AW.A00(obj);
            } else {
                C0AW.A00(obj);
                C0LX.A0F(".bindSmartComms", "onBind: smartcomms wait for auth");
                C0h9 c0h9 = new C0h9(((AssistantService) this.A02).A1E.A05);
                this.A00 = 1;
                obj = C06020ff.A00(this, c0h9);
                if (obj == c0jw) {
                    return c0jw;
                }
            }
            C04330bD c04330bD = (C04330bD) obj;
            if (c04330bD == null || (A00 = c04330bD.A00()) == null || (str2 = A00.mUserId) == null || str2.length() == 0) {
                C0S9.A0x(C09740po.A00, "not_logged_in");
                str = "Can't bind smartcomms. User not logged in.";
            } else {
                C0LX.A0F(".bindSmartComms", "onBind: smartcomms got auth");
                C0S9.A0s(C0SA.A07(), "smart_comms_used", true);
                AssistantService assistantService = (AssistantService) this.A02;
                assistantService.A0S = AssistantService.StartReason.SMART_COMMS;
                C0LX.A0F(".bindSmartComms", "Using Assistant SDK Client.");
                C05440dz A0Q = assistantService.A0Q(null, c04330bD, null, this.A03);
                if (A0Q == null) {
                    C0S9.A0x(C09740po.A00, "assistantSdkClient is null");
                    str = "Assistant SDK Client is null";
                } else {
                    C07400jv c07400jv = new C07400jv();
                    C05520eJ c05520eJ = new C05520eJ(new KtLambdaShape0S0300000(this.A01, A0Q, c07400jv, 1), 3);
                    c05520eJ.A01(C0UC.A00);
                    AssistantClient assistantClient = A0Q.A00;
                    C02940Rv.A07(assistantClient, 0);
                    SmartRepliesApi.init(assistantClient.A04);
                    C06470gh.A00(null, new KtSLambdaShape1S0201000(c07400jv, c05520eJ, (C0Gs) null, 7), assistantService.A1K, 3);
                }
            }
            C0LX.A0G(".bindSmartComms", str);
        } else {
            C0JW c0jw2 = C0JW.COROUTINE_SUSPENDED;
            try {
                if (this.A00 != 0) {
                    C0AW.A00(obj);
                } else {
                    C0AW.A00(obj);
                    String str3 = this.A03;
                    C0LX.A0D(str3, "AppRegistry", "provideCustomInput: clientContractId=%s");
                    C05940fP c05940fP = (C05940fP) this.A02;
                    C06680hW c06680hW = c05940fP.A00;
                    String str4 = c05940fP.A01;
                    byte[] bArr = (byte[]) this.A01;
                    this.A00 = 1;
                    C05500eH c05500eH = new C05500eH(c06680hW.A01.A01, 5);
                    c05500eH.A00(str4, 1);
                    c05500eH.A00(str3, 2);
                    if (bArr != null) {
                        C05650ef c05650ef = c05500eH.A01;
                        int position = c05650ef.A00.position();
                        c05500eH.A04.A0j(bArr);
                        ArrayList arrayList = c05500eH.A05;
                        Object valueOf = Integer.valueOf(c05650ef.A00.position() - position);
                        if (valueOf == null) {
                            valueOf = HyperThriftBase.A02;
                        }
                        C0S9.A1E(3, valueOf, arrayList);
                    }
                    Object A01 = c06680hW.A00.A01(c05500eH, this);
                    if (A01 != c0jw2) {
                        A01 = C0EC.A00;
                    }
                    if (A01 == c0jw2) {
                        return c0jw2;
                    }
                }
            } catch (Exception e) {
                C0LX.A0N("AppRegistry", AnonymousClass002.A08("failed to provied custom intput for ", this.A03, ", app ", ((C05940fP) this.A02).A01), e);
            }
        }
        return C0EC.A00;
    }
}
