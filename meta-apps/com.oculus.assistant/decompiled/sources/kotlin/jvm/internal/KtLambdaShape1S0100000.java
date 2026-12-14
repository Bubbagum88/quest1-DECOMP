package kotlin.jvm.internal;

import X.AnonymousClass097;
import X.C02940Rv;
import X.C04G;
import X.C06360gV;
import X.C07130iz;
import X.C07150jA;
import X.C07640kd;
import X.C07650ke;
import X.C07700kj;
import X.C09M;
import X.C0EC;
import X.C0j5;
import X.HandlerC05810f1;
import android.content.pm.PackageInfo;
import com.facebook.assistant.common.config.tts.AssistantTtsLocalContentProvider;
import com.oculus.assistant.service.AssistantUserEdService;

/* loaded from: classes2.dex */
public class KtLambdaShape1S0100000 extends C04G implements AnonymousClass097 {
    public Object A00;
    public final int A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtLambdaShape1S0100000(Object obj, int i) {
        super(0);
        this.A01 = i;
        this.A00 = obj;
    }

    @Override // X.AnonymousClass097
    public final /* bridge */ /* synthetic */ Object invoke() {
        switch (this.A01) {
            case 0:
                return new C07130iz(((AssistantTtsLocalContentProvider) this.A00).getContext());
            case 1:
                return ((C07650ke) this.A00).A00;
            case 2:
                C07650ke c07650ke = (C07650ke) this.A00;
                return new C07640kd(new C0j5(c07650ke.A01, c07650ke.A02, C09M.A00(new KtLambdaShape1S0100000(c07650ke, 1))));
            case 3:
                return C06360gV.A01(new C07700kj(((HandlerC05810f1) this.A00).A04));
            case 4:
                ((AssistantUserEdService) this.A00).stopSelf();
                return C0EC.A00;
            case 5:
                Object value = ((C07150jA) this.A00).A01.getValue();
                C02940Rv.A03(value);
                return String.valueOf(((PackageInfo) value).getLongVersionCode());
            default:
                Object value2 = ((C07150jA) this.A00).A01.getValue();
                C02940Rv.A03(value2);
                return ((PackageInfo) value2).versionName;
        }
    }
}
