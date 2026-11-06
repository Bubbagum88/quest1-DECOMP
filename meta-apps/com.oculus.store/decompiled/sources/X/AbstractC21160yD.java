package X;

import android.os.ConditionVariable;
import android.os.Trace;

/* renamed from: X.0yD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC21160yD {
    public static final ConditionVariable A00 = new ConditionVariable(true);

    public static final void A00() {
        ConditionVariable conditionVariable = A00;
        if (conditionVariable.block(-1L)) {
            conditionVariable.hashCode();
            return;
        }
        C18D.A01("InitStatus", AbstractC10410d4.A0K("Blocking Service (", ")", conditionVariable.hashCode()));
        AbstractC21150yC.A00("ServiceWaitForInit");
        try {
            conditionVariable.block();
        } finally {
            Trace.endSection();
            C18D.A01("InitStatus", AbstractC10410d4.A0K("Unblocked Service (", ")", conditionVariable.hashCode()));
        }
    }
}
