package X;

import com.facebook.assistant.sdk.rpc.Rpc;
import com.facebook.messenger.assistant.thrift.ServiceId;
import java.util.ArrayList;
import java.util.HashMap;
import kotlin.coroutines.jvm.internal.KtSLambdaShape1S0201000;

/* renamed from: X.0eY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05580eY {
    public final C06680hW A00;
    public final HashMap A01 = AnonymousClass000.A0T();
    public final C08660mu A02;

    public C05580eY(Rpc rpc) {
        this.A00 = new C06680hW(rpc);
        C08660mu c08660mu = new C08660mu(this);
        this.A02 = c08660mu;
        C02300Mu c02300Mu = rpc.A01;
        Object[] A1Y = C0S9.A1Y("ActionListener");
        ServiceId serviceId = new ServiceId();
        serviceId.A02("com.facebook.messenger.assistant.thrift.ServiceId", A1Y);
        C0hs c0hs = new C0hs(c02300Mu, serviceId);
        KtSLambdaShape1S0201000 ktSLambdaShape1S0201000 = new KtSLambdaShape1S0201000(c08660mu, (C0Gs) null, 1, 42);
        while (true) {
            ArrayList arrayList = c0hs.A02;
            if (arrayList.size() > 1) {
                arrayList.set(1, ktSLambdaShape1S0201000);
                C06470gh.A00(null, new KtSLambdaShape1S0201000(rpc, c0hs, (C0Gs) null, 4), rpc.A05, 3);
                return;
            }
            arrayList.add(null);
        }
    }
}
