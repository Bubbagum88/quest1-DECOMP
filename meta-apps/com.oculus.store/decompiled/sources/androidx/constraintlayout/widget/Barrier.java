package androidx.constraintlayout.widget;

import X.AbstractC48272Tc;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C51292dB;
import android.content.Context;

/* loaded from: classes.dex */
public final class Barrier extends AbstractC48272Tc {
    public int A00;
    public C51292dB A01;

    public Barrier(Context context) {
        super(context);
        this.A06 = new int[32];
        this.A05 = AnonymousClass000.A0w();
        super.A01 = context;
        C51292dB c51292dB = new C51292dB();
        this.A01 = c51292dB;
        this.A02 = c51292dB;
        A04();
        super.setVisibility(8);
    }

    public boolean getAllowsGoneWidget() {
        return this.A01.A02;
    }

    public int getMargin() {
        return this.A01.A01;
    }

    public int getType() {
        return this.A00;
    }

    public void setAllowsGoneWidget(boolean z) {
        this.A01.A02 = z;
    }

    public void setDpMargin(int i) {
        this.A01.A01 = (int) ((i * AnonymousClass002.A0Z(this).density) + 0.5f);
    }

    public void setMargin(int i) {
        this.A01.A01 = i;
    }

    public void setType(int i) {
        this.A00 = i;
    }
}
