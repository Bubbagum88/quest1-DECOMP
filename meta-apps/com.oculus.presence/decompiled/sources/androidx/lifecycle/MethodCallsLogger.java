package androidx.lifecycle;

import X.AnonymousClass001;
import java.util.Map;

/* loaded from: classes.dex */
public class MethodCallsLogger {
    public Map mCalledMethods = AnonymousClass001.A11();

    public boolean approveCall(String str, int i) {
        Number number = (Number) this.mCalledMethods.get(str);
        int intValue = number != null ? number.intValue() : 0;
        boolean z = (intValue & i) != 0;
        AnonymousClass001.A1P(str, this.mCalledMethods, i | intValue);
        return !z;
    }
}
