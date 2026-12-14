package kotlin.jvm.internal;

import X.AnonymousClass002;
import X.C02940Rv;
import X.C04G;
import X.C05440dz;
import X.C07340jj;
import X.C07410jw;
import X.C07440kA;
import X.C08Z;
import X.C0EC;
import X.C0LX;
import X.C0S9;
import X.HandlerC05810f1;
import X.InterfaceC010608g;
import android.os.Messenger;
import com.facebook.assistant.sdk.AssistantClient;

/* loaded from: classes2.dex */
public class KtLambdaShape0S0300000 extends C04G implements InterfaceC010608g {
    public Object A00;
    public Object A01;
    public Object A02;
    public final int A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtLambdaShape0S0300000(Object obj, Object obj2, Object obj3, int i) {
        super(1);
        this.A03 = i;
        this.A00 = obj;
        this.A01 = obj2;
        this.A02 = obj3;
    }

    @Override // X.InterfaceC010608g
    public final /* bridge */ /* synthetic */ Object A3d(Object obj) {
        if (this.A03 == 0) {
            ((C08Z) this.A00).invoke(100, C0S9.A0Q());
            ((InterfaceC010608g) this.A01).A3d(this.A02);
            return C0EC.A00;
        }
        C0LX.A0H(".bindSmartComms", "Models finished downloading in SDK, signaling to handler");
        HandlerC05810f1 handlerC05810f1 = (HandlerC05810f1) this.A00;
        C05440dz c05440dz = (C05440dz) this.A01;
        C02940Rv.A06(c05440dz);
        AssistantClient assistantClient = c05440dz.A00;
        C02940Rv.A07(assistantClient, 0);
        C0LX.A0H("SmartCommsHandler", "modelsReady");
        boolean compareAndSet = handlerC05810f1.A05.compareAndSet(false, true);
        C0LX.A0F("SmartCommsHandler", AnonymousClass002.A0B("ready is ", compareAndSet));
        if (!compareAndSet) {
            C0LX.A0J("SmartCommsHandler", "Rejecting this ProvideOacr instance. The hosting service should create a different instance of this handler instead");
        } else {
            handlerC05810f1.A02 = assistantClient;
            Messenger messenger = handlerC05810f1.A00;
            if (messenger == null) {
                C0LX.A0E(handlerC05810f1.A03 ? "true" : "false", "SmartCommsHandler", "modelsReady: No client to notify, destroyed:%s");
            } else {
                messenger.send(new C07340jj().A00());
            }
        }
        C07410jw c07410jw = (C07410jw) this.A02;
        C0EC c0ec = C0EC.A00;
        while (true) {
            Object A01 = C07410jw.A01(c07410jw.A0B(), c0ec, c07410jw);
            if (A01 == C07440kA.A02 || A01 == C07440kA.A04) {
                break;
            }
            if (A01 != C07440kA.A03) {
                c07410jw.A0F(A01);
                break;
            }
        }
        return c0ec;
    }
}
