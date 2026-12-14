package X;

import com.oculus.assistant.panel.AssistantPanelManager;
import java.util.List;

/* renamed from: X.0V5, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0V5 {
    public int A00 = -1;
    public AbstractC03280Ve A01;
    public final List A02;

    public final void A00() {
        int i = this.A00;
        List list = this.A02;
        if (i == list.size() - 1) {
            AssistantPanelManager.A04();
            this.A01 = null;
            this.A00 = -1;
        }
        AbstractC03280Ve abstractC03280Ve = this.A01;
        if (abstractC03280Ve != null) {
            abstractC03280Ve.A02();
        }
        AssistantPanelManager.A04();
        int i2 = this.A00 + 1;
        this.A00 = i2;
        AbstractC03280Ve abstractC03280Ve2 = (AbstractC03280Ve) list.get(i2);
        this.A01 = abstractC03280Ve2;
        if (abstractC03280Ve2 != null) {
            C0VQ A02 = abstractC03280Ve2.A02();
            if (A02 != null) {
                AssistantPanelManager.A0A.A0B(A02, true);
            }
            abstractC03280Ve2.A06();
        }
    }

    public C0V5(List list) {
        this.A02 = list;
    }
}
