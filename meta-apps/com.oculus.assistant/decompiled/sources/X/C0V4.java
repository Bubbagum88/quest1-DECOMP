package X;

import android.content.SharedPreferences;
import com.oculus.assistant.panel.AssistantPanelManager;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0V4, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0V4 {
    public static final List A02;
    public final C0V5 A00;
    public final List A01;

    static {
        List singletonList = Collections.singletonList("WakeWordIntro");
        C02940Rv.A03(singletonList);
        A02 = singletonList;
    }

    public C0V4() {
        ArrayList A0R = AnonymousClass000.A0R();
        SharedPreferences sharedPreferences = C05420dw.A00.A00;
        if (sharedPreferences.getBoolean("enable_assistant_wakeword", false)) {
            A0R.add(new C0V3(this));
        }
        if (sharedPreferences.getBoolean("enable_voice_selection", false)) {
            A0R.add(new C0V0(this));
        }
        this.A01 = A0R;
        C0V5 c0v5 = new C0V5(A0R);
        this.A00 = c0v5;
        ArrayList A0R2 = AnonymousClass000.A0R();
        List list = c0v5.A02;
        Iterator it = list.iterator();
        while (it.hasNext()) {
            C0VQ A022 = ((AbstractC03280Ve) it.next()).A02();
            if (A022 != null) {
                A0R2.add(A022);
            }
        }
        Iterator it2 = A0R2.iterator();
        while (it2.hasNext()) {
            C0VQ.A01((C0VQ) it2.next());
        }
        if (c0v5.A00 != -1) {
            throw C0S9.A0R("Mini Nux has already started");
        }
        c0v5.A00 = 0;
        if (list.size() > 0) {
            c0v5.A01 = (AbstractC03280Ve) list.get(c0v5.A00);
        } else {
            c0v5.A01 = null;
            c0v5.A00 = -1;
        }
    }

    public final void A00() {
        C0Z7 A00 = AssistantPanelManager.A00();
        if (A00 == null || !A00.A01()) {
            return;
        }
        if (A00 instanceof C0ZK ? C0bF.A04() : !A00.A02) {
            return;
        }
        AssistantPanelManager.A02();
        AssistantPanelManager.A04();
        AbstractC03280Ve abstractC03280Ve = this.A00.A01;
        if (abstractC03280Ve != null) {
            C0VQ A022 = abstractC03280Ve.A02();
            if (A022 != null) {
                AssistantPanelManager.A0A.A0B(A022, true);
            }
            abstractC03280Ve.A06();
        }
        C09740po.A00.logNuxEvent("show_voice_intro_dialog");
    }
}
