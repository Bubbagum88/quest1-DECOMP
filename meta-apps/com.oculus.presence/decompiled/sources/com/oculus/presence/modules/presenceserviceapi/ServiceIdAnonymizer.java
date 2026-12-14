package com.oculus.presence.modules.presenceserviceapi;

import X.AnonymousClass001;
import com.oculus.presence.IIdAnonymizer;
import java.util.Map;

/* loaded from: classes2.dex */
public class ServiceIdAnonymizer extends IIdAnonymizer.Stub {
    public Map mValues = AnonymousClass001.A11();

    @Override // com.oculus.presence.IIdAnonymizer
    public final int A24(String str) {
        int intValue;
        synchronized (this.mValues) {
            Integer num = (Integer) this.mValues.get(str);
            if (num == null) {
                num = Integer.valueOf(this.mValues.size() + 1);
                this.mValues.put(str, num);
            }
            intValue = num.intValue();
        }
        return intValue;
    }
}
