package X;

import android.content.ActivityNotFoundException;
import android.content.Intent;
import android.net.Uri;
import android.os.Bundle;
import com.facebook.proxygen.TraceFieldType;
import com.oculus.assistant.panel.AssistantPanelManager;

/* renamed from: X.0Wk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03550Wk {
    public static String A00;
    public static final C03540Wj A01;
    public static final C03550Wk A02;
    public static final String A03;

    /* JADX WARN: Type inference failed for: r0v2, types: [X.0Wj] */
    static {
        C03550Wk c03550Wk = new C03550Wk();
        A02 = c03550Wk;
        String A0f = C0S9.A0f(c03550Wk);
        C02940Rv.A09(A0f, "null cannot be cast to non-null type kotlin.String");
        A03 = A0f;
        A01 = new InterfaceC03010Td() { // from class: X.0Wj
            @Override // X.InterfaceC03010Td
            public final void A4C(String str) {
                String str2 = C03550Wk.A00;
                if (str2 != null) {
                    C03550Wk.A00(str2);
                }
            }
        };
    }

    public static final void A00(String str) {
        Bundle A0C = C0S9.A0C();
        A0C.putString(TraceFieldType.Uri, str);
        EnumC04110ao enumC04110ao = EnumC04110ao.DEFAULT_BROWSER;
        Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
        intent.setPackage("com.oculus.vrshell");
        intent.putExtra("intent_data", Uri.parse(enumC04110ao.path()));
        intent.putExtras(A0C);
        try {
            C0LX.A0D(str, A03, "Opening browser with url %s");
            C0Hx.A00().sendBroadcast(intent);
        } catch (ActivityNotFoundException e) {
            C0LX.A0M(A03, AnonymousClass002.A02("Could not find activity to handle url: ", str), e);
            C0S9.A0x(C09740po.A00, AnonymousClass002.A02("Could not find activity to handle url: ", str));
        }
        AssistantPanelManager.A03();
    }
}
