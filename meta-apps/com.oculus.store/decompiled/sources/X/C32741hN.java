package X;

import android.text.TextUtils;
import android.util.Log;
import androidx.work.OperationKt;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.1hN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C32741hN {
    public static final String A08 = C31661fW.A00("WorkContinuationImpl");
    public boolean A00;
    public InterfaceC34791lE A01;
    public final C32831ha A02;
    public final Integer A03;
    public final String A04;
    public final List<String> A05;
    public final List<? extends AbstractC31621fR> A06;
    public final List<String> A07;

    public C32741hN(C32831ha c32831ha, Integer num, String str, List list) {
        this.A02 = c32831ha;
        this.A04 = str;
        this.A03 = num;
        this.A06 = list;
        this.A05 = new ArrayList(list.size());
        this.A07 = new ArrayList();
        for (int i = 0; i < list.size(); i++) {
            if (num == C1VU.A00 && ((AbstractC31621fR) list.get(i)).A00.A09 != Long.MAX_VALUE) {
                throw new IllegalArgumentException("Next Schedule Time Override must be used with ExistingPeriodicWorkPolicyUPDATE (preferably) or KEEP");
            }
            String string = ((AbstractC31621fR) list.get(i)).A02.toString();
            this.A05.add(string);
            this.A07.add(string);
        }
    }

    public final void A00() {
        String str;
        if (this.A00) {
            C31661fW.A01();
            Log.w(A08, AbstractC10410d4.A0O("Already enqueued work ids (", TextUtils.join(", ", this.A05), ")"));
            return;
        }
        C32831ha c32831ha = this.A02;
        InterfaceC32611hA interfaceC32611hA = c32831ha.A02.A05;
        switch (this.A03.intValue()) {
            case 1:
                str = "KEEP";
                break;
            case 2:
                str = "APPEND";
                break;
            case 3:
                str = "APPEND_OR_REPLACE";
                break;
            default:
                str = "REPLACE";
                break;
        }
        this.A01 = OperationKt.A00(interfaceC32611hA, AbstractC10410d4.A0G("EnqueueRunnable_", str), ((C33031hw) c32831ha.A06).A01, new C1X5(this, 16));
    }

    public C32741hN() {
    }
}
