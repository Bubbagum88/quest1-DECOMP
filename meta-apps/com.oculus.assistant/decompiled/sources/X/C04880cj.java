package X;

import android.os.Bundle;
import android.os.Handler;
import com.facebook.assistant.messagebus.AssistantMessageBus$postMessage$1;
import com.facebook.common.time.RealtimeSinceBootClock;
import java.util.Collections;
import java.util.List;
import java.util.Map;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.coroutines.jvm.internal.KtSLambdaShape1S0301000;

/* renamed from: X.0cj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04880cj {
    public static C04880cj A06;
    public static final C0TG A07 = new C0TG();
    public final Handler A00;
    public final Map A01;
    public final Map A02;
    public final AtomicBoolean A03;
    public final Executor A04;
    public final C0TI A05;

    public final void A05(C0TV c0tv) {
        C02940Rv.A07(c0tv, 0);
        C04890ck c04890ck = new C04890ck();
        c04890ck.A03 = RealtimeSinceBootClock.A00.now();
        C0LX.A0I("AssistantMessageBus", AnonymousClass002.A02("Post Message: ", C0S9.A0f(c0tv)));
        C06470gh.A00(null, new AssistantMessageBus$postMessage$1(c0tv, this, c04890ck, null), this.A05, 3);
    }

    public static void A00(Bundle bundle, C04880cj c04880cj, String str, List list) {
        c04880cj.A05(new C0iG(bundle, str, list));
    }

    public static void A01(C04880cj c04880cj, C0jI c0jI) {
        c04880cj.A05(new C05170dN(c0jI));
    }

    public final void A02(InterfaceC04920co interfaceC04920co, Class cls) {
        C0S9.A1H("Subscribe: ", cls.getSimpleName(), "AssistantMessageBus");
        if (!(!C0H1.class.isAssignableFrom(cls))) {
            throw AnonymousClass000.A09("Only non-singleton message type are allowed.".toString());
        }
        if (interfaceC04920co != null) {
            C06470gh.A00(null, new KtSLambdaShape1S0301000(this, cls, interfaceC04920co, null, 0), this.A05, 3);
        }
    }

    public final void A03(InterfaceC04920co interfaceC04920co, Class cls) {
        C0S9.A1H("Subscribe Singleton: ", cls.getSimpleName(), "AssistantMessageBus");
        if (interfaceC04920co != null) {
            C06470gh.A00(null, new KtSLambdaShape1S0301000(this, cls, interfaceC04920co, null, 1), this.A05, 3);
        }
    }

    public final void A04(InterfaceC04920co interfaceC04920co, Class cls) {
        C0S9.A1H("Unsubscribe: ", cls.getSimpleName(), "AssistantMessageBus");
        if (interfaceC04920co != null) {
            C06470gh.A00(null, new KtSLambdaShape1S0301000(this, cls, interfaceC04920co, null, 2), this.A05, 3);
        }
    }

    public C04880cj() {
        Map synchronizedMap = Collections.synchronizedMap(AnonymousClass000.A0T());
        C02940Rv.A03(synchronizedMap);
        this.A02 = synchronizedMap;
        Map synchronizedMap2 = Collections.synchronizedMap(AnonymousClass000.A0T());
        C02940Rv.A03(synchronizedMap2);
        this.A01 = synchronizedMap2;
        this.A00 = C0S9.A0F();
        this.A03 = new AtomicBoolean();
        Executor executor = new Executor() { // from class: X.0cm
            @Override // java.util.concurrent.Executor
            public final void execute(Runnable runnable) {
                C04880cj.this.A00.post(runnable);
            }
        };
        this.A04 = executor;
        this.A05 = C06360gV.A01(new C07700kj(executor));
    }
}
